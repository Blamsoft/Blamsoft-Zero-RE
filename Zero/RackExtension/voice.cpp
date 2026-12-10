#include <math.h>
#include <stdlib.h>
#include "JukeboxTypes.h"
#include "properties.h"
#include "outputs.h"
#include "complex.h"
#include "dsp.h"
#include "operator.h"
#include "envelope.h"
#include "vcf.h"
#include "routing.h"
#include "debug.h"
#include "voice.h"

// code.google.com/p/fastapprox/source/browse/trunk/fastapprox
static inline float fastpow2(float p) {
	float offset = (p < 0) ? 1.0f : 0.0f;
	float clipp = (p < -126) ? -126.0f : p;
	int w = (int)clipp;
	float z = clipp - w + offset;
	union { unsigned int i; float f; } v = { (unsigned int) ( (1 << 23) * (clipp + 121.2740575f + 27.7280233f / (4.84252568f - z) - 1.49012907f * z) ) };
	return v.f;
}

#define midi_to_freq(midi_num) (properties->master_tune_value*fastpow2((midi_num-69.0f)/12.0f))

voice_t::voice_t(data_t const *const properties_init, outputs_t *const outputs_init, operator_t **operators_init, routing_t *const routing_init, int my_num_init) :
	properties(properties_init), outputs(outputs_init), operators(operators_init), routing(routing_init), my_num(my_num_init), held(false), cv_env(false), midi_num(-1), velocity(127), midi_num_glide(-1), glide(0.0) {
	filter1_envelope = new envelope_t(properties_init, routing_init, MODE_FILT1, 0, 0);
	filter2_envelope = new envelope_t(properties_init, routing_init, MODE_FILT2, 0, 0);
	amp_envelope = new envelope_t(properties_init, routing_init, MODE_AMP, 0, 0);
	vcf1 = new vcf_t();
	vcf2 = new vcf_t();
	reset_waveform();
	filter1_frequency_value_prev = 0.0;
	filter2_frequency_value_prev = 0.0;
	cutoff_note_1_total_prev = -1.0f;
	cutoff_note_2_total_prev = -1.0f;
	glide_value_prev = -1.0f;
	float4x32 zeros = {0.0f, 0.0f, 0.0f, 0.0f};
	f2_out = zeros;
	for (int u = 0; u < UNISON_VOICES_MAX; u++) {
		for (int i = 0; i < 4; i++) {
			op1_out[u][i] = 0.0;
			op2_out[u][i] = 0.0;
			op3_out[u][i] = 0.0;
			op4_out[u][i] = 0.0;
			op5_out[u][i] = 0.0;
			op6_out[u][i] = 0.0;
			op1_out_cf[u][i] = 0.0;
			op2_out_cf[u][i] = 0.0;
			op3_out_cf[u][i] = 0.0;
			op4_out_cf[u][i] = 0.0;
			op5_out_cf[u][i] = 0.0;
			op6_out_cf[u][i] = 0.0;
			op1234_x[u][i] = (float)rand()/RAND_MAX;
			op56_x[u][i] = (float)rand()/RAND_MAX;
		}
		op1234_x_cf[u] = zeros;
		op56_x_cf[u] = zeros;
		detuning[u] = 0.0f;
		spread[u] = 0.0f;
	}
	random = 0.0f;
	f2_gain = f2_gain_filtered = 0.0f;
	f2_total = f2_total_filtered = 0.0f;
	f2_f1_gain_filtered = 0.0;
	filter1_resonance_value = 0.0;
	filter2_resonance_value = 0.0;
	update_counter = 0;
	pan_filtered = 1.0f;
	vol_mult_filtered = 0.0f;
	float4x32 ones = {1.0f, 1.0f, 1.0f, 1.0f};
    solo_out_1_4_filtered = ones;
    solo_out_5_f2_filtered = ones;
    solo_filter_in_1_4_filtered = ones;
    solo_filter_in_5_6_filtered = ones;
	filter_params_filtered = ones;
	filter1_frequency_value_total_filtered = 0.0;
	filter2_frequency_value_total_filtered = 0.0;
	crossfade_counter = INTERNAL_SAMPLE_RATE;
}

void voice_t::reset_waveform(void) {
	if (is_on) {
		for (int u = 0; u < properties->unison_voices_value; u++) {
			op1234_x_cf[u][0] = op1234_x[u][0];
			for (int i = 0; i < 4; i++) {
				op1_out_cf[u][i] = op1_out[u][i];
			}
			op1234_x_cf[u][1] = op1234_x[u][1];
			for (int i = 0; i < 4; i++) {
				op2_out_cf[u][i] = op2_out[u][i];
			}
			op1234_x_cf[u][2] = op1234_x[u][2];
			for (int i = 0; i < 4; i++) {
				op3_out_cf[u][i] = op3_out[u][i];
			}
			op1234_x_cf[u][3] = op1234_x[u][3];
			for (int i = 0; i < 4; i++) {
				op4_out_cf[u][i] = op4_out[u][i];
			}
			op56_x_cf[u][0] = op56_x[u][0];
			for (int i = 0; i < 4; i++) {
				op5_out_cf[u][i] = op5_out[u][i];
			}
			op56_x_cf[u][1] = op56_x[u][1];
			for (int i = 0; i < 4; i++) {
				op6_out_cf[u][i] = op6_out[u][i];
			}
		}
		crossfade_counter = 0;
	}
	for (int u = 0; u < properties->unison_voices_value; u++) {
		// Operator 1
		if (properties->op1_reset != 1.0f) {
			op1234_x[u][0] = properties->op1_reset;
		}
		else if (properties->op1_reset == 1.0f && op1_reset_prev != 1.0f) {
			op1234_x[u][0] = (float)rand()/RAND_MAX;
		}
		// Operator 2
		if (properties->op2_reset != 1.0f) {
			op1234_x[u][1] = properties->op2_reset;
		}
		else if (properties->op2_reset == 1.0f && op2_reset_prev != 1.0f) {
			op1234_x[u][1] = (float)rand()/RAND_MAX;
		}
		// Operator 3
		if (properties->op3_reset != 1.0f) {
			op1234_x[u][2] = properties->op3_reset;
		}
		else if (properties->op3_reset == 1.0f && op3_reset_prev != 1.0f) {
			op1234_x[u][2] = (float)rand()/RAND_MAX;
		}
		// Operator 4
		if (properties->op4_reset != 1.0f) {
			op1234_x[u][3] = properties->op4_reset;
		}
		else if (properties->op4_reset == 1.0f && op4_reset_prev != 1.0f) {
			op1234_x[u][3] = (float)rand()/RAND_MAX;
		}
		// Operator 5
		if (properties->op5_reset != 1.0f) {
			op56_x[u][0] = properties->op5_reset;
		}
		else if (properties->op5_reset == 1.0f && op5_reset_prev != 1.0f) {
			op56_x[u][0] = (float)rand()/RAND_MAX;
		}
		// Operator 6
		if (properties->op6_reset != 1.0f) {
			op56_x[u][1] = properties->op6_reset;
		}
		else if (properties->op6_reset == 1.0f && op6_reset_prev != 1.0f) {
			op56_x[u][1] = (float)rand()/RAND_MAX;
		}
	}
	op1_reset_prev = properties->op1_reset;
	op2_reset_prev = properties->op2_reset;
	op3_reset_prev = properties->op3_reset;
	op4_reset_prev = properties->op4_reset;
	op5_reset_prev = properties->op5_reset;
	op6_reset_prev = properties->op6_reset;
}

void voice_t::reset_counters(void) {
	for (int i = 0; i < NUM_OPERATORS; i++) {
		for (int u = 0; u < UNISON_VOICES_MAX; u++) {
			operators[i]->reset_counter(UNISON_VOICES_MAX*my_num+u);
		}
	}
	update_counter = 0;
}

void voice_t::reset_notes(void) {
	midi_num = -1;
	midi_num_glide = -1;
}

void voice_t::reset_volume(void) {
	vol_mult_filtered = 0.0;
}


void voice_t::reset_envelopes(void) {
	filter1_envelope->reset();
	filter2_envelope->reset();
	amp_envelope->reset();
	for (int i = 0; i < NUM_OPERATORS; i++) {
		operators[i]->reset_envelopes(my_num);
	}
}

TJBox_Float32 voice_t::tick(TJBox_Float32 *samples) {
	if (amp_envelope->phase == 4 && !held && vol_mult_filtered < 2e-8) {
		vol_mult_filtered = 0.0f;
		samples[0] = 0.0;
		samples[1] = 0.0;
		if (is_on) {
			reset_envelopes();
		}
		is_on = false;
		return -1.0f;
	}

	if (update_counter == 0) {
		update_counter = VOICE_UPDATE_DIVIDER;
		update_counter--;

		// oops, no breaks!!!
		switch (properties->unison_voices_value) {
			case 1:
				detuning[0] = 0.0f;
				break;
			case 2:
				detuning[0] = +1.0f;
				detuning[1] = -1.0f;
			case 3:
				detuning[0] = 0.0f;
				detuning[1] = +1.0f;
				detuning[2] = -1.0f;
			case 4:
				detuning[0] = +1.0f/3.0f;
				detuning[1] = -1.0f/3.0f;
				detuning[2] = +1.0f;
				detuning[3] = -1.0f;
			case 5:
				detuning[0] = 0.0f;
				detuning[1] = +1.0f/2.0f;
				detuning[2] = -1.0f/2.0f;
				detuning[3] = +1.0f;
				detuning[4] = -1.0f;
			case 6:
				detuning[0] = +0.2f;
				detuning[1] = -0.2f;
				detuning[2] = +0.6f;
				detuning[3] = -0.6f;
				detuning[4] = +1.0f;
				detuning[5] = -1.0f;
		}

		switch (properties->unison_voices_value) {
			case 1:
				spread[0] = 0.0f;
				break;
			case 2:
				spread[0] = +1.0f;
				spread[1] = -1.0f;
				break;
			case 3:
				spread[0] = 0.0f;
				spread[1] = +1.0f;
				spread[2] = -1.0f;
				break;
			case 4:
				spread[0] = +1.0f/3.0f;
				spread[1] = -1.0f/3.0f;
				spread[2] = +1.0f;
				spread[3] = -1.0f;
				break;
			case 5:
				spread[0] = 0.0f;
				spread[1] = +1.0f/2.0f;
				spread[2] = -1.0f/2.0f;
				spread[3] = +1.0f;
				spread[4] = -1.0f;
				break;
			case 6:
				spread[0] = +0.2f;
				spread[1] = -0.2f;
				spread[2] = +0.6f;
				spread[3] = -0.6f;
				spread[4] = +1.0f;
				spread[5] = -1.0f;
				break;
		}

		amp_env_tick = amp_envelope->tick(held, VOICE_UPDATE_DIVIDER, 1, velocity, random, &midi_num_glide, my_num);
		routing->set_amp_env(my_num, amp_env_tick);
		TJBox_Float32 amp_env_sample = 0.5f*(1.0f + amp_env_tick);
		vol_mult = amp_env_sample*amp_env_sample*amp_env_sample;
		vol_mult /= 1.0f + 0.25f*properties->unison_voices;

		// volume modulation
		TJBox_Float32 vol_mod = routing->destination_volume_value(velocity, random, &midi_num_glide, my_num);
		vol_mod *= vol_mod*vol_mod;
		vol_mult *= vol_mod;

		TJBox_Float32 filter1_env_tick = filter1_envelope->tick(held, VOICE_UPDATE_DIVIDER, 1, velocity, random, &midi_num_glide, my_num);
		routing->set_filter1_env(my_num, filter1_env_tick);
		filter1_env_sample = 0.5f*(1.0f + filter1_env_tick);
		TJBox_Float32 filter2_env_tick = filter2_envelope->tick(held, VOICE_UPDATE_DIVIDER, 1, velocity, random, &midi_num_glide, my_num);
		routing->set_filter2_env(my_num, filter2_env_tick);
		filter2_env_sample = 0.5f*(1.0f + filter2_env_tick);
		if (cv_env) {
			outputs->cv_out_filter1_env = filter1_env_tick;
			outputs->cv_out_filter2_env = filter2_env_tick;
			outputs->cv_out_amp_env = amp_env_tick;
		}

		// glide
		if (properties->glide_value != glide_value_prev) {
			glide = VOICE_UPDATE_DIVIDER*0.05f*expf(-0.5f*properties->glide_value);
			glide_value_prev = properties->glide_value;
		}
		if (midi_num_glide == -1) {
			midi_num_glide = (TJBox_Float32)midi_num;
		}
		TJBox_Float32 diff = my_fabs(midi_num - midi_num_glide);
		TJBox_Float32 incr;
		if (diff < glide || properties->glide_value == 0.0) {
			incr = diff;
		}
		else {
			incr = glide;
		}
		if (midi_num_glide < midi_num) {
			midi_num_glide += incr;
		}
		else {
			midi_num_glide -= incr;
		}

		// unison modulation
		unison_detune_value = properties->unison_detune_filtered + routing->destination_unison_detune_value(velocity, random, &midi_num_glide, my_num);
		if (unison_detune_value < 0) {
			unison_detune_value = 0;
		}

		unison_spread_value = routing->destination_unison_spread_value(velocity, random, &midi_num_glide, my_num);
		if (unison_spread_value < 0.0f || properties->unison_voices_value == 1) {
			unison_spread_value = 0.0f;
		}
		else if (unison_spread_value > 1.0f) {
			unison_spread_value = 1.0f;
		}

		// routing modulation
		TJBox_Float32 cutoff_modulation = 127*0.5f*routing->destination_cutoff_value(velocity, random, &midi_num_glide, my_num);
		if (properties->cv_in_cutoff_connected) {
			cutoff_modulation += 127*0.5f*properties->cv_in_cutoff_filtered;
		}
		TJBox_Float32 resonance_modulation = 10*routing->destination_resonance_value(velocity, random, &midi_num_glide, my_num);
		if (properties->cv_in_resonance_connected) {
			resonance_modulation += 10*properties->cv_in_resonance_filtered;
		}

		// filter 1 frequency
		if (properties->filter1_frequency_value != filter1_frequency_value_prev) {
			cutoff_note_1 = 69.0f + 12.0f*log10f(properties->filter1_frequency_value/properties->master_tune_value)/0.30102999566398119521373889472449f;
			filter1_frequency_value_prev = properties->filter1_frequency_value;
		}
		TJBox_Float32 filter1_envelope_amount_value = properties->filter1_envelope_amount_value;
		if (my_fabs(filter1_envelope_amount_value) > KNOB_AT_ZERO) {
			filter1_envelope_amount_value *= routing->destination_filter1_env_amt_value(velocity, random, &midi_num_glide, my_num);
		}
		TJBox_Float32 cutoff_note_1_total = cutoff_note_1 + filter1_env_sample*12*(7.0f/5.0f)*filter1_envelope_amount_value;
		cutoff_note_1_total += 127*0.5f*routing->destination_filter1_freq_value(velocity, random, &midi_num_glide, my_num);
		cutoff_note_1_total += cutoff_modulation;
		if (cutoff_note_1_total != cutoff_note_1_total_prev) {
			filter1_frequency_value_total = midi_to_freq(cutoff_note_1_total);
			cutoff_note_1_total_prev = cutoff_note_1_total;
		}
	
		// filter 2 frequency
		if (properties->filter2_frequency_value != filter2_frequency_value_prev) {
			cutoff_note_2 = 69.0f + 12.0f*log10f(properties->filter2_frequency_value/properties->master_tune_value)/0.30102999566398119521373889472449f;
			filter2_frequency_value_prev = properties->filter2_frequency_value;
		}
		TJBox_Float32 filter2_envelope_amount_value = properties->filter2_envelope_amount_value;
		if (my_fabs(filter2_envelope_amount_value) > KNOB_AT_ZERO) {
			filter2_envelope_amount_value *= routing->destination_filter2_env_amt_value(velocity, random, &midi_num_glide, my_num);
		}
		TJBox_Float32 cutoff_note_2_total = cutoff_note_2 + filter2_env_sample*12*(7.0f/5.0f)*filter2_envelope_amount_value;
		cutoff_note_2_total += 127*0.5f*routing->destination_filter2_freq_value(velocity, random, &midi_num_glide, my_num);
		cutoff_note_2_total += cutoff_modulation;
		if (cutoff_note_2_total != cutoff_note_2_total_prev) {
			filter2_frequency_value_total = midi_to_freq(cutoff_note_2_total);
			cutoff_note_2_total_prev = cutoff_note_2_total;
		}

		// filter 1 resonance
		filter1_resonance_value = properties->filter1_resonance_value;
		filter1_resonance_value += 10*routing->destination_filter1_res_value(velocity, random, &midi_num_glide, my_num);
		filter1_resonance_value += resonance_modulation;
		if (filter1_resonance_value > FILTER1_RESONANCE_MAX) {
			filter1_resonance_value = FILTER1_RESONANCE_MAX;
		}
		else if (filter1_resonance_value < 0) {
			filter1_resonance_value = 0;
		}

		// filter 2 resonance
		filter2_resonance_value = properties->filter2_resonance_value;
		filter2_resonance_value += 10*routing->destination_filter2_res_value(velocity, random, &midi_num_glide, my_num);
		filter2_resonance_value += resonance_modulation;
		if (filter2_resonance_value > FILTER2_RESONANCE_MAX) {
			filter2_resonance_value = FILTER2_RESONANCE_MAX;
		}
		else if (filter2_resonance_value < 0) {
			filter2_resonance_value = 0;
		}

		pan_f1 = 2.0f*properties->matrix_f1_Pan_filtered + routing->destination_filter1_pan_value(velocity, random, &midi_num_glide, my_num);
		pan_f2 = 2.0f*properties->matrix_f2_Pan_filtered + routing->destination_filter2_pan_value(velocity, random, &midi_num_glide, my_num);
		if (pan_f1 > 2.0f) {
			pan_f1 = 2.0f;
		}
		else if (pan_f1 < 0.0) {
			pan_f1 = 0.0;
		}
		if (pan_f2 > 2.0f) {
			pan_f2 = 2.0f;
		}
		else if (pan_f2 < 0.0) {
			pan_f2 = 0.0;
		}
		filter_params[PAN_F1] = pan_f1;
		filter_params[PAN_F2] = pan_f2;

		f1_vol_mult = routing->destination_filter1_vol_value(velocity, random, &midi_num_glide, my_num);
		f1_vol_mult *= f1_vol_mult*f1_vol_mult;
		filter_params[VOL_F1] = f1_vol_mult;

		f2_vol_mult = routing->destination_filter2_vol_value(velocity, random, &midi_num_glide, my_num);
		f2_vol_mult *= f2_vol_mult*f2_vol_mult;
		filter_params[VOL_F2] = f2_vol_mult;
	
		f1_dec = properties->filter1_decimation_filtered + routing->destination_filter1_dec_value(velocity, random, &midi_num_glide, my_num);
		if (f1_dec < 0.0) {
			f1_dec = 0.0;
		}

		f2_f1_gain = properties->filter2_filter1in_filtered + routing->destination_filter2_1_amt_value(velocity, random, &midi_num_glide, my_num);

		// pan modulation
		pan = 1.0f;
		pan += routing->destination_pan_value(velocity, random, &midi_num_glide, my_num);
		if (properties->cv_in_pan_connected) {
			pan += properties->cv_in_pan_filtered;
		}
		if (pan < 0.0) {
			pan = 0.0;
		}
		else if (pan > 2.0f) {
			pan = 2.0f;
		}

        // filter gain
		TJBox_Float32 f1_total = 0.2f*(my_fabs(properties->matrix_1_f1_value)*properties->op1_volume_filtered*properties->op1_volume_filtered*properties->op1_volume_filtered + my_fabs(properties->matrix_2_f1_value)*properties->op2_volume_filtered*properties->op2_volume_filtered*properties->op2_volume_filtered + my_fabs(properties->matrix_3_f1_value)*properties->op3_volume_filtered*properties->op3_volume_filtered*properties->op3_volume_filtered + my_fabs(properties->matrix_4_f1_value)*properties->op4_volume_filtered*properties->op4_volume_filtered*properties->op4_volume_filtered + my_fabs(properties->matrix_5_f1_value)*properties->op5_volume_filtered*properties->op5_volume_filtered*properties->op5_volume_filtered + my_fabs(properties->matrix_6_f1_value)*properties->op6_volume_filtered*properties->op6_volume_filtered*properties->op6_volume_filtered); 
		f2_total = 0.2f*(my_fabs(properties->matrix_1_f2_value)*properties->op1_volume_filtered*properties->op1_volume_filtered*properties->op1_volume_filtered + my_fabs(properties->matrix_2_f2_value)*properties->op2_volume_filtered*properties->op2_volume_filtered*properties->op2_volume_filtered + my_fabs(properties->matrix_3_f2_value)*properties->op3_volume_filtered*properties->op3_volume_filtered*properties->op3_volume_filtered + my_fabs(properties->matrix_4_f2_value)*properties->op4_volume_filtered*properties->op4_volume_filtered*properties->op4_volume_filtered + my_fabs(properties->matrix_5_f2_value)*properties->op5_volume_filtered*properties->op5_volume_filtered*properties->op5_volume_filtered + my_fabs(properties->matrix_6_f2_value)*properties->op6_volume_filtered*properties->op6_volume_filtered*properties->op6_volume_filtered); 
		f2_total += f1_total*properties->filter2_filter1in_filtered;
		TJBox_Float32 f2_sat = properties->filter2_saturation_filtered + properties->filter2_saturation_filtered*routing->destination_filter2_sat_value(velocity, random, &midi_num_glide, my_num);
		if (f2_sat < 0.0) {
			f2_sat = 0.0;
		}
		f2_gain = 1.0f + 50*f2_sat;
        
        // iir
        iir_new_vol = 0.008f/(properties->oversampling+1);
        iir_old_vol = 1.0f - iir_new_vol;
        iir_new = 0.01f/(properties->oversampling+1);
        iir_old = 1.0f - iir_new;
        float4x32 iir_new_vec_tmp = {iir_new, iir_new, iir_new, iir_new};
        iir_new_vec = iir_new_vec_tmp;
        float4x32 ones = {1.0f, 1.0f, 1.0f, 1.0f};
        iir_old_vec = ones - iir_new_vec;
        
        // solo
        solo_out_1_4 = ones;
        solo_out_5_f2 = ones;
        if (properties->op1_solo || properties->op2_solo || properties->op3_solo || properties->op4_solo || properties->op5_solo || properties->op6_solo || properties->f1_solo || properties->f2_solo) {
            solo_out_1_4[0] = (TJBox_Float32)properties->op1_solo;
            solo_out_1_4[1] = (TJBox_Float32)properties->op2_solo;
            solo_out_1_4[2] = (TJBox_Float32)properties->op3_solo;
            solo_out_1_4[3] = (TJBox_Float32)properties->op4_solo;
            solo_out_5_f2[0] = (TJBox_Float32)properties->op5_solo;
            solo_out_5_f2[1] = (TJBox_Float32)properties->op6_solo;
            solo_out_5_f2[2] = (TJBox_Float32)properties->f1_solo;
            solo_out_5_f2[3] = (TJBox_Float32)properties->f2_solo;
        }
        solo_filter_in_1_4 = ones;
        solo_filter_in_5_6 = ones;
        if (properties->op1_solo || properties->op2_solo || properties->op3_solo || properties->op4_solo || properties->op5_solo || properties->op6_solo) {
            solo_filter_in_1_4[0] = (TJBox_Float32)properties->op1_solo;
            solo_filter_in_1_4[1] = (TJBox_Float32)properties->op2_solo;
            solo_filter_in_1_4[2] = (TJBox_Float32)properties->op3_solo;
            solo_filter_in_1_4[3] = (TJBox_Float32)properties->op4_solo;
            solo_filter_in_5_6[0] = (TJBox_Float32)properties->op5_solo;
            solo_filter_in_5_6[1] = (TJBox_Float32)properties->op6_solo;
        }

		if (!is_on) {
			f2_gain_filtered = f2_gain;
			f2_total_filtered = f2_total;
			filter1_frequency_value_total_filtered = filter1_frequency_value_total;
			filter2_frequency_value_total_filtered = filter2_frequency_value_total;
			vcf1->reset();
			vcf2->reset();
            solo_out_1_4_filtered = solo_out_1_4;
            solo_out_5_f2_filtered  = solo_out_5_f2;
            solo_filter_in_1_4_filtered = solo_filter_in_1_4;
            solo_filter_in_5_6_filtered = solo_filter_in_5_6;
		}
	}
	else {
		update_counter--;
	}

	float4x32 f1_in = {0.0, 0.0, 0.0, 0.0};
	float4x32 f2_in = {0.0, 0.0, 0.0, 0.0};
	samples[0] = 0.0;
	samples[1] = 0.0;
    
    solo_out_1_4_filtered = iir_old_vec*solo_out_1_4_filtered + iir_new_vec*solo_out_1_4;
    solo_out_5_f2_filtered  = iir_old_vec*solo_out_5_f2_filtered + iir_new_vec*solo_out_5_f2;
    solo_filter_in_1_4_filtered = iir_old_vec*solo_filter_in_1_4_filtered + iir_new_vec*solo_filter_in_1_4;
    solo_filter_in_5_6_filtered = iir_old_vec*solo_filter_in_5_6_filtered + iir_new_vec*solo_filter_in_5_6;

	TJBox_Float32 mix_1 = properties->matrix_1_Out_filtered*properties->matrix_1_Out_filtered*properties->matrix_1_Out_filtered;
	TJBox_Float32 mix_2 = properties->matrix_2_Out_filtered*properties->matrix_2_Out_filtered*properties->matrix_2_Out_filtered;
	TJBox_Float32 mix_3 = properties->matrix_3_Out_filtered*properties->matrix_3_Out_filtered*properties->matrix_3_Out_filtered;
	TJBox_Float32 mix_4 = properties->matrix_4_Out_filtered*properties->matrix_4_Out_filtered*properties->matrix_4_Out_filtered;
	TJBox_Float32 mix_5 = properties->matrix_5_Out_filtered*properties->matrix_5_Out_filtered*properties->matrix_5_Out_filtered;
	TJBox_Float32 mix_6 = properties->matrix_6_Out_filtered*properties->matrix_6_Out_filtered*properties->matrix_6_Out_filtered;
	TJBox_Float32 pan_1 = properties->matrix_1_Pan_filtered;
	TJBox_Float32 pan_2 = properties->matrix_2_Pan_filtered;
	TJBox_Float32 pan_3 = properties->matrix_3_Pan_filtered;
	TJBox_Float32 pan_4 = properties->matrix_4_Pan_filtered;
	TJBox_Float32 pan_5 = properties->matrix_5_Pan_filtered;
	TJBox_Float32 pan_6 = properties->matrix_6_Pan_filtered;

	TJBox_Float32 op1_fm = 0.0f;
	TJBox_Float32 op2_fm = 0.0f;
	TJBox_Float32 op3_fm = 0.0f;
	TJBox_Float32 op4_fm = 0.0f;
	TJBox_Float32 op5_fm = 0.0f;
	TJBox_Float32 op6_fm = 0.0f;
	TJBox_Float32 op1_rm = 1.0f;
	TJBox_Float32 op2_rm = 1.0f;
	TJBox_Float32 op3_rm = 1.0f;
	TJBox_Float32 op4_rm = 1.0f;
	TJBox_Float32 op5_rm = 1.0f;
	TJBox_Float32 op6_rm = 1.0f;

	TJBox_Float32 matrix_1_1_rm_help = 1.0f;
	TJBox_Float32 matrix_2_1_rm_help = 1.0f;
	TJBox_Float32 matrix_3_1_rm_help = 1.0f;
	TJBox_Float32 matrix_4_1_rm_help = 1.0f;
	TJBox_Float32 matrix_5_1_rm_help = 1.0f;
	TJBox_Float32 matrix_6_1_rm_help = 1.0f;
	TJBox_Float32 matrix_1_2_rm_help = 1.0f;
	TJBox_Float32 matrix_2_2_rm_help = 1.0f;
	TJBox_Float32 matrix_3_2_rm_help = 1.0f;
	TJBox_Float32 matrix_4_2_rm_help = 1.0f;
	TJBox_Float32 matrix_5_2_rm_help = 1.0f;
	TJBox_Float32 matrix_6_2_rm_help = 1.0f;
	TJBox_Float32 matrix_1_3_rm_help = 1.0f;
	TJBox_Float32 matrix_2_3_rm_help = 1.0f;
	TJBox_Float32 matrix_3_3_rm_help = 1.0f;
	TJBox_Float32 matrix_4_3_rm_help = 1.0f;
	TJBox_Float32 matrix_5_3_rm_help = 1.0f;
	TJBox_Float32 matrix_6_3_rm_help = 1.0f;
	TJBox_Float32 matrix_1_4_rm_help = 1.0f;
	TJBox_Float32 matrix_2_4_rm_help = 1.0f;
	TJBox_Float32 matrix_3_4_rm_help = 1.0f;
	TJBox_Float32 matrix_4_4_rm_help = 1.0f;
	TJBox_Float32 matrix_5_4_rm_help = 1.0f;
	TJBox_Float32 matrix_6_4_rm_help = 1.0f;
	TJBox_Float32 matrix_1_5_rm_help = 1.0f;
	TJBox_Float32 matrix_2_5_rm_help = 1.0f;
	TJBox_Float32 matrix_3_5_rm_help = 1.0f;
	TJBox_Float32 matrix_4_5_rm_help = 1.0f;
	TJBox_Float32 matrix_5_5_rm_help = 1.0f;
	TJBox_Float32 matrix_6_5_rm_help = 1.0f;
	TJBox_Float32 matrix_1_6_rm_help = 1.0f;
	TJBox_Float32 matrix_2_6_rm_help = 1.0f;
	TJBox_Float32 matrix_3_6_rm_help = 1.0f;
	TJBox_Float32 matrix_4_6_rm_help = 1.0f;
	TJBox_Float32 matrix_5_6_rm_help = 1.0f;
	TJBox_Float32 matrix_6_6_rm_help = 1.0f;
	if (operators[0]->active && operators[0]->has_rm) {
		matrix_1_1_rm_help = 1.0f - 0.2f*op1_out[0][3]*my_fabs(properties->matrix_1_1_rm_value);
		matrix_2_1_rm_help = 1.0f - 0.2f*op2_out[0][3]*my_fabs(properties->matrix_2_1_rm_value);
		matrix_3_1_rm_help = 1.0f - 0.2f*op3_out[0][3]*my_fabs(properties->matrix_3_1_rm_value);
		matrix_4_1_rm_help = 1.0f - 0.2f*op4_out[0][3]*my_fabs(properties->matrix_4_1_rm_value);
		matrix_5_1_rm_help = 1.0f - 0.2f*op5_out[0][3]*my_fabs(properties->matrix_5_1_rm_value);
		matrix_6_1_rm_help = 1.0f - 0.2f*op6_out[0][3]*my_fabs(properties->matrix_6_1_rm_value);
	}
	if (operators[1]->active && operators[1]->has_rm) {
		matrix_1_2_rm_help = 1.0f - 0.2f*op1_out[0][3]*my_fabs(properties->matrix_1_2_rm_value);
		matrix_2_2_rm_help = 1.0f - 0.2f*op2_out[0][3]*my_fabs(properties->matrix_2_2_rm_value);
		matrix_3_2_rm_help = 1.0f - 0.2f*op3_out[0][3]*my_fabs(properties->matrix_3_2_rm_value);
		matrix_4_2_rm_help = 1.0f - 0.2f*op4_out[0][3]*my_fabs(properties->matrix_4_2_rm_value);
		matrix_5_2_rm_help = 1.0f - 0.2f*op5_out[0][3]*my_fabs(properties->matrix_5_2_rm_value);
		matrix_6_2_rm_help = 1.0f - 0.2f*op6_out[0][3]*my_fabs(properties->matrix_6_2_rm_value);
	}
	if (operators[2]->active && operators[2]->has_rm) {
		matrix_1_3_rm_help = 1.0f - 0.2f*op1_out[0][3]*my_fabs(properties->matrix_1_3_rm_value);
		matrix_2_3_rm_help = 1.0f - 0.2f*op2_out[0][3]*my_fabs(properties->matrix_2_3_rm_value);
		matrix_3_3_rm_help = 1.0f - 0.2f*op3_out[0][3]*my_fabs(properties->matrix_3_3_rm_value);
		matrix_4_3_rm_help = 1.0f - 0.2f*op4_out[0][3]*my_fabs(properties->matrix_4_3_rm_value);
		matrix_5_3_rm_help = 1.0f - 0.2f*op5_out[0][3]*my_fabs(properties->matrix_5_3_rm_value);
		matrix_6_3_rm_help = 1.0f - 0.2f*op6_out[0][3]*my_fabs(properties->matrix_6_3_rm_value);
	}
	if (operators[3]->active && operators[3]->has_rm) {
		matrix_1_4_rm_help = 1.0f - 0.2f*op1_out[0][3]*my_fabs(properties->matrix_1_4_rm_value);
		matrix_2_4_rm_help = 1.0f - 0.2f*op2_out[0][3]*my_fabs(properties->matrix_2_4_rm_value);
		matrix_3_4_rm_help = 1.0f - 0.2f*op3_out[0][3]*my_fabs(properties->matrix_3_4_rm_value);
		matrix_4_4_rm_help = 1.0f - 0.2f*op4_out[0][3]*my_fabs(properties->matrix_4_4_rm_value);
		matrix_5_4_rm_help = 1.0f - 0.2f*op5_out[0][3]*my_fabs(properties->matrix_5_4_rm_value);
		matrix_6_4_rm_help = 1.0f - 0.2f*op6_out[0][3]*my_fabs(properties->matrix_6_4_rm_value);
	}
	if (operators[4]->active && operators[4]->has_rm) {
		matrix_1_5_rm_help = 1.0f - 0.2f*op1_out[0][3]*my_fabs(properties->matrix_1_5_rm_value);
		matrix_2_5_rm_help = 1.0f - 0.2f*op2_out[0][3]*my_fabs(properties->matrix_2_5_rm_value);
		matrix_3_5_rm_help = 1.0f - 0.2f*op3_out[0][3]*my_fabs(properties->matrix_3_5_rm_value);
		matrix_4_5_rm_help = 1.0f - 0.2f*op4_out[0][3]*my_fabs(properties->matrix_4_5_rm_value);
		matrix_5_5_rm_help = 1.0f - 0.2f*op5_out[0][3]*my_fabs(properties->matrix_5_5_rm_value);
		matrix_6_5_rm_help = 1.0f - 0.2f*op6_out[0][3]*my_fabs(properties->matrix_6_5_rm_value);
	}
	if (operators[5]->active && operators[5]->has_rm) {
		matrix_1_6_rm_help = 1.0f - 0.2f*op1_out[0][3]*my_fabs(properties->matrix_1_6_rm_value);
		matrix_2_6_rm_help = 1.0f - 0.2f*op2_out[0][3]*my_fabs(properties->matrix_2_6_rm_value);
		matrix_3_6_rm_help = 1.0f - 0.2f*op3_out[0][3]*my_fabs(properties->matrix_3_6_rm_value);
		matrix_4_6_rm_help = 1.0f - 0.2f*op4_out[0][3]*my_fabs(properties->matrix_4_6_rm_value);
		matrix_5_6_rm_help = 1.0f - 0.2f*op5_out[0][3]*my_fabs(properties->matrix_5_6_rm_value);
		matrix_6_6_rm_help = 1.0f - 0.2f*op6_out[0][3]*my_fabs(properties->matrix_6_6_rm_value);
	}

	if (crossfade_counter < INTERNAL_SAMPLE_RATE) {
		TJBox_Float32 cross_fader = (TJBox_Float32)crossfade_counter/INTERNAL_SAMPLE_RATE;
		TJBox_Float32 one_minus_cross_fader = 1.0f - cross_fader;

		TJBox_Float32 op1_fm_cf = 0.0f;
		TJBox_Float32 op2_fm_cf = 0.0f;
		TJBox_Float32 op3_fm_cf = 0.0f;
		TJBox_Float32 op4_fm_cf = 0.0f;
		TJBox_Float32 op5_fm_cf = 0.0f;
		TJBox_Float32 op6_fm_cf = 0.0f;
		TJBox_Float32 op1_rm_cf = 1.0f;
		TJBox_Float32 op2_rm_cf = 1.0f;
		TJBox_Float32 op3_rm_cf = 1.0f;
		TJBox_Float32 op4_rm_cf = 1.0f;
		TJBox_Float32 op5_rm_cf = 1.0f;
		TJBox_Float32 op6_rm_cf = 1.0f;

		for (int u = 0; u < properties->unison_voices_value; u++) {
			TJBox_Float32 midi_num_unison = midi_num_glide + unison_detune_value*detuning[u];
			if (operators[0]->active) {
				if (operators[0]->has_fm) {
					op1_fm = 0.8f*(0.068f*properties->matrix_1_1_fm_value*op1_out[u][2] + properties->matrix_2_1_fm_value*op2_out[u][2] + properties->matrix_3_1_fm_value*op3_out[u][2] + properties->matrix_4_1_fm_value*op4_out[u][2] + properties->matrix_5_1_fm_value*op5_out[u][2] + properties->matrix_6_1_fm_value*op6_out[u][2]);
					op1_fm_cf = 0.8f*(0.068f*properties->matrix_1_1_fm_value*op1_out_cf[u][2] + properties->matrix_2_1_fm_value*op2_out_cf[u][2] + properties->matrix_3_1_fm_value*op3_out_cf[u][2] + properties->matrix_4_1_fm_value*op4_out_cf[u][2] + properties->matrix_5_1_fm_value*op5_out_cf[u][2] + properties->matrix_6_1_fm_value*op6_out_cf[u][2]);
				}
				if (operators[0]->has_rm) {
					op1_rm = (matrix_1_1_rm_help + 0.2f*properties->matrix_1_1_rm_value*op1_out[u][2]) * (matrix_2_1_rm_help + 0.2f*properties->matrix_2_1_rm_value*op2_out[u][2]) * (matrix_3_1_rm_help + 0.2f*properties->matrix_3_1_rm_value*op3_out[u][2]) * (matrix_4_1_rm_help + 0.2f*properties->matrix_4_1_rm_value*op4_out[u][2]) * (matrix_5_1_rm_help + 0.2f*properties->matrix_5_1_rm_value*op5_out[u][2]) * (matrix_6_1_rm_help + 0.2f*properties->matrix_6_1_rm_value*op6_out[u][2]);
					op1_rm_cf = (matrix_1_1_rm_help + 0.2f*properties->matrix_1_1_rm_value*op1_out_cf[u][2]) * (matrix_2_1_rm_help + 0.2f*properties->matrix_2_1_rm_value*op2_out_cf[u][2]) * (matrix_3_1_rm_help + 0.2f*properties->matrix_3_1_rm_value*op3_out_cf[u][2]) * (matrix_4_1_rm_help + 0.2f*properties->matrix_4_1_rm_value*op4_out_cf[u][2]) * (matrix_5_1_rm_help + 0.2f*properties->matrix_5_1_rm_value*op5_out_cf[u][2]) * (matrix_6_1_rm_help + 0.2f*properties->matrix_6_1_rm_value*op6_out_cf[u][2]);
				}
				operators[0]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 1, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[1]->active) {
				if (operators[1]->has_fm) {
					op2_fm = 0.8f*(properties->matrix_1_2_fm_value*op1_out[u][2] + 0.068f*properties->matrix_2_2_fm_value*op2_out[u][2] + properties->matrix_3_2_fm_value*op3_out[u][2] + properties->matrix_4_2_fm_value*op4_out[u][2] + properties->matrix_5_2_fm_value*op5_out[u][2] + properties->matrix_6_2_fm_value*op6_out[u][2]);
					op2_fm_cf = 0.8f*(properties->matrix_1_2_fm_value*op1_out_cf[u][2] + 0.068f*properties->matrix_2_2_fm_value*op2_out_cf[u][2] + properties->matrix_3_2_fm_value*op3_out_cf[u][2] + properties->matrix_4_2_fm_value*op4_out_cf[u][2] + properties->matrix_5_2_fm_value*op5_out_cf[u][2] + properties->matrix_6_2_fm_value*op6_out_cf[u][2]);
				}
				if (operators[1]->has_rm) {
					op2_rm = (matrix_1_2_rm_help + 0.2f*properties->matrix_1_2_rm_value*op1_out[u][2]) * (matrix_2_2_rm_help + 0.2f*properties->matrix_2_2_rm_value*op2_out[u][2]) * (matrix_3_2_rm_help + 0.2f*properties->matrix_3_2_rm_value*op3_out[u][2]) * (matrix_4_2_rm_help + 0.2f*properties->matrix_4_2_rm_value*op4_out[u][2]) * (matrix_5_2_rm_help + 0.2f*properties->matrix_5_2_rm_value*op5_out[u][2]) * (matrix_6_2_rm_help + 0.2f*properties->matrix_6_2_rm_value*op6_out[u][2]);
					op2_rm_cf = (matrix_1_2_rm_help + 0.2f*properties->matrix_1_2_rm_value*op1_out_cf[u][2]) * (matrix_2_2_rm_help + 0.2f*properties->matrix_2_2_rm_value*op2_out_cf[u][2]) * (matrix_3_2_rm_help + 0.2f*properties->matrix_3_2_rm_value*op3_out_cf[u][2]) * (matrix_4_2_rm_help + 0.2f*properties->matrix_4_2_rm_value*op4_out_cf[u][2]) * (matrix_5_2_rm_help + 0.2f*properties->matrix_5_2_rm_value*op5_out_cf[u][2]) * (matrix_6_2_rm_help + 0.2f*properties->matrix_6_2_rm_value*op6_out_cf[u][2]);
				}
				operators[1]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 2, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[2]->active) {
				if (operators[2]->has_fm) {
					op3_fm = 0.8f*(properties->matrix_1_3_fm_value*op1_out[u][2] + properties->matrix_2_3_fm_value*op2_out[u][2] + 0.068f*properties->matrix_3_3_fm_value*op3_out[u][2] + properties->matrix_4_3_fm_value*op4_out[u][2] + properties->matrix_5_3_fm_value*op5_out[u][2] + properties->matrix_6_3_fm_value*op6_out[u][2]);
					op3_fm_cf = 0.8f*(properties->matrix_1_3_fm_value*op1_out_cf[u][2] + properties->matrix_2_3_fm_value*op2_out_cf[u][2] + 0.068f*properties->matrix_3_3_fm_value*op3_out_cf[u][2] + properties->matrix_4_3_fm_value*op4_out_cf[u][2] + properties->matrix_5_3_fm_value*op5_out_cf[u][2] + properties->matrix_6_3_fm_value*op6_out_cf[u][2]);
				}
				if (operators[2]->has_rm) {
					op3_rm = (matrix_1_3_rm_help + 0.2f*properties->matrix_1_3_rm_value*op1_out[u][2]) * (matrix_2_3_rm_help + 0.2f*properties->matrix_2_3_rm_value*op2_out[u][2]) * (matrix_3_3_rm_help + 0.2f*properties->matrix_3_3_rm_value*op3_out[u][2]) * (matrix_4_3_rm_help + 0.2f*properties->matrix_4_3_rm_value*op4_out[u][2]) * (matrix_5_3_rm_help + 0.2f*properties->matrix_5_3_rm_value*op5_out[u][2]) * (matrix_6_3_rm_help + 0.2f*properties->matrix_6_3_rm_value*op6_out[u][2]);
					op3_rm_cf = (matrix_1_3_rm_help + 0.2f*properties->matrix_1_3_rm_value*op1_out_cf[u][2]) * (matrix_2_3_rm_help + 0.2f*properties->matrix_2_3_rm_value*op2_out_cf[u][2]) * (matrix_3_3_rm_help + 0.2f*properties->matrix_3_3_rm_value*op3_out_cf[u][2]) * (matrix_4_3_rm_help + 0.2f*properties->matrix_4_3_rm_value*op4_out_cf[u][2]) * (matrix_5_3_rm_help + 0.2f*properties->matrix_5_3_rm_value*op5_out_cf[u][2]) * (matrix_6_3_rm_help + 0.2f*properties->matrix_6_3_rm_value*op6_out_cf[u][2]);
				}
				operators[2]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 3, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[3]->active) {
				if (operators[3]->has_fm) {
					op4_fm = 0.8f*(properties->matrix_1_4_fm_value*op1_out[u][2] + properties->matrix_2_4_fm_value*op2_out[u][2] + properties->matrix_3_4_fm_value*op3_out[u][2] + 0.068f*properties->matrix_4_4_fm_value*op4_out[u][2] + properties->matrix_5_4_fm_value*op5_out[u][2] + properties->matrix_6_4_fm_value*op6_out[u][2]);
					op4_fm_cf = 0.8f*(properties->matrix_1_4_fm_value*op1_out_cf[u][2] + properties->matrix_2_4_fm_value*op2_out_cf[u][2] + properties->matrix_3_4_fm_value*op3_out_cf[u][2] + 0.068f*properties->matrix_4_4_fm_value*op4_out_cf[u][2] + properties->matrix_5_4_fm_value*op5_out_cf[u][2] + properties->matrix_6_4_fm_value*op6_out_cf[u][2]);
				}
				if (operators[3]->has_rm) {
					op4_rm = (matrix_1_4_rm_help + 0.2f*properties->matrix_1_4_rm_value*op1_out[u][2]) * (matrix_2_4_rm_help + 0.2f*properties->matrix_2_4_rm_value*op2_out[u][2]) * (matrix_3_4_rm_help + 0.2f*properties->matrix_3_4_rm_value*op3_out[u][2]) * (matrix_4_4_rm_help + 0.2f*properties->matrix_4_4_rm_value*op4_out[u][2]) * (matrix_5_4_rm_help + 0.2f*properties->matrix_5_4_rm_value*op5_out[u][2]) * (matrix_6_4_rm_help + 0.2f*properties->matrix_6_4_rm_value*op6_out[u][2]);
					op4_rm_cf = (matrix_1_4_rm_help + 0.2f*properties->matrix_1_4_rm_value*op1_out_cf[u][2]) * (matrix_2_4_rm_help + 0.2f*properties->matrix_2_4_rm_value*op2_out_cf[u][2]) * (matrix_3_4_rm_help + 0.2f*properties->matrix_3_4_rm_value*op3_out_cf[u][2]) * (matrix_4_4_rm_help + 0.2f*properties->matrix_4_4_rm_value*op4_out_cf[u][2]) * (matrix_5_4_rm_help + 0.2f*properties->matrix_5_4_rm_value*op5_out_cf[u][2]) * (matrix_6_4_rm_help + 0.2f*properties->matrix_6_4_rm_value*op6_out_cf[u][2]);
				}
				operators[3]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 4, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[4]->active) {
				if (operators[4]->has_fm) {
					op5_fm = 0.8f*(properties->matrix_1_5_fm_value*op1_out[u][2] + properties->matrix_2_5_fm_value*op2_out[u][2] + properties->matrix_3_5_fm_value*op3_out[u][2] + properties->matrix_4_5_fm_value*op4_out[u][2] + 0.068f*properties->matrix_5_5_fm_value*op5_out[u][2] + properties->matrix_6_5_fm_value*op6_out[u][2]);
					op5_fm_cf = 0.8f*(properties->matrix_1_5_fm_value*op1_out_cf[u][2] + properties->matrix_2_5_fm_value*op2_out_cf[u][2] + properties->matrix_3_5_fm_value*op3_out_cf[u][2] + properties->matrix_4_5_fm_value*op4_out_cf[u][2] + 0.068f*properties->matrix_5_5_fm_value*op5_out_cf[u][2] + properties->matrix_6_5_fm_value*op6_out_cf[u][2]);
				}
				if (operators[4]->has_rm) {
					op5_rm = (matrix_1_5_rm_help + 0.2f*properties->matrix_1_5_rm_value*op1_out[u][2]) * (matrix_2_5_rm_help + 0.2f*properties->matrix_2_5_rm_value*op2_out[u][2]) * (matrix_3_5_rm_help + 0.2f*properties->matrix_3_5_rm_value*op3_out[u][2]) * (matrix_4_5_rm_help + 0.2f*properties->matrix_4_5_rm_value*op4_out[u][2]) * (matrix_5_5_rm_help + 0.2f*properties->matrix_5_5_rm_value*op5_out[u][2]) * (matrix_6_5_rm_help + 0.2f*properties->matrix_6_5_rm_value*op6_out[u][2]);
					op5_rm_cf = (matrix_1_5_rm_help + 0.2f*properties->matrix_1_5_rm_value*op1_out_cf[u][2]) * (matrix_2_5_rm_help + 0.2f*properties->matrix_2_5_rm_value*op2_out_cf[u][2]) * (matrix_3_5_rm_help + 0.2f*properties->matrix_3_5_rm_value*op3_out_cf[u][2]) * (matrix_4_5_rm_help + 0.2f*properties->matrix_4_5_rm_value*op4_out_cf[u][2]) * (matrix_5_5_rm_help + 0.2f*properties->matrix_5_5_rm_value*op5_out_cf[u][2]) * (matrix_6_5_rm_help + 0.2f*properties->matrix_6_5_rm_value*op6_out_cf[u][2]);
				}
				operators[4]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 5, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[5]->active) {
				if (operators[5]->has_fm) {
					op6_fm = 0.8f*(properties->matrix_1_6_fm_value*op1_out[u][2] + properties->matrix_2_6_fm_value*op2_out[u][2] + properties->matrix_3_6_fm_value*op3_out[u][2] + properties->matrix_4_6_fm_value*op4_out[u][2] + properties->matrix_5_6_fm_value*op5_out[u][2] + 0.068f*properties->matrix_6_6_fm_value*op6_out[u][2]);
					op6_fm_cf = 0.8f*(properties->matrix_1_6_fm_value*op1_out_cf[u][2] + properties->matrix_2_6_fm_value*op2_out_cf[u][2] + properties->matrix_3_6_fm_value*op3_out_cf[u][2] + properties->matrix_4_6_fm_value*op4_out_cf[u][2] + properties->matrix_5_6_fm_value*op5_out_cf[u][2] + 0.068f*properties->matrix_6_6_fm_value*op6_out_cf[u][2]);
				}
				if (operators[5]->has_rm) {
					op6_rm = (matrix_1_6_rm_help + 0.2f*properties->matrix_1_6_rm_value*op1_out[u][2]) * (matrix_2_6_rm_help + 0.2f*properties->matrix_2_6_rm_value*op2_out[u][2]) * (matrix_3_6_rm_help + 0.2f*properties->matrix_3_6_rm_value*op3_out[u][2]) * (matrix_4_6_rm_help + 0.2f*properties->matrix_4_6_rm_value*op4_out[u][2]) * (matrix_5_6_rm_help + 0.2f*properties->matrix_5_6_rm_value*op5_out[u][2]) * (matrix_6_6_rm_help + 0.2f*properties->matrix_6_6_rm_value*op6_out[u][2]);
					op6_rm_cf = (matrix_1_6_rm_help + 0.2f*properties->matrix_1_6_rm_value*op1_out_cf[u][2]) * (matrix_2_6_rm_help + 0.2f*properties->matrix_2_6_rm_value*op2_out_cf[u][2]) * (matrix_3_6_rm_help + 0.2f*properties->matrix_3_6_rm_value*op3_out_cf[u][2]) * (matrix_4_6_rm_help + 0.2f*properties->matrix_4_6_rm_value*op4_out_cf[u][2]) * (matrix_5_6_rm_help + 0.2f*properties->matrix_5_6_rm_value*op5_out_cf[u][2]) * (matrix_6_6_rm_help + 0.2f*properties->matrix_6_6_rm_value*op6_out_cf[u][2]);
				}
				operators[5]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 6, velocity, random, &midi_num_glide, midi_num_unison);
			}
			float4x32 waveform1234 = {0.0, 0.0, 0.0, 0.0};
			float4x32 waveform56 = {0.0, 0.0, 0.0, 0.0};
			float4x32 waveform1234_cf = {0.0, 0.0, 0.0, 0.0};
			float4x32 waveform56_cf = {0.0, 0.0, 0.0, 0.0};
			TJBox_Float32 sr = (TJBox_Float32)INTERNAL_SAMPLE_RATE;
			float4x32 sr_vec = {sr, sr, sr, sr};
			if (operators[0]->active || operators[1]->active || operators[2]->active || operators[3]->active) {
				float4x32 op_fm_vec = {op1_fm, op2_fm, op3_fm, op4_fm};
				float4x32 op_rm_vec = {op1_rm, op2_rm, op3_rm, op4_rm};
				waveform1234 = waveform_tick1234(sr_vec, operators, my_num, UNISON_VOICES_MAX*my_num+u, op_fm_vec, op_rm_vec, &op1234_x[u]);
				float4x32 op_fm_vec_cf = {op1_fm_cf, op2_fm_cf, op3_fm_cf, op4_fm_cf};
				float4x32 op_rm_vec_cf = {op1_rm_cf, op2_rm_cf, op3_rm_cf, op4_rm_cf};
				waveform1234_cf = waveform_tick1234(sr_vec, operators, my_num, UNISON_VOICES_MAX*my_num+u, op_fm_vec_cf, op_rm_vec_cf, &op1234_x_cf[u]);
			}
			if (operators[4]->active || operators[5]->active) {
				float4x32 op_fm_vec = {op5_fm, op6_fm, 0.0, 0.0};
				float4x32 op_rm_vec = {op5_rm, op6_rm, 0.0, 0.0};
				waveform56 = waveform_tick56(sr_vec, operators, my_num, UNISON_VOICES_MAX*my_num+u, op_fm_vec, op_rm_vec, &op56_x[u]);
				float4x32 op_fm_vec_cf = {op5_fm_cf, op6_fm_cf, 0.0, 0.0};
				float4x32 op_rm_vec_cf = {op5_rm_cf, op6_rm_cf, 0.0, 0.0};
				waveform56_cf = waveform_tick56(sr_vec, operators, my_num, UNISON_VOICES_MAX*my_num+u, op_fm_vec_cf, op_rm_vec_cf, &op56_x_cf[u]);
			}
			if (operators[0]->active) {
				operators[0]->waveform_tick_post(op1_out[u], my_num, 1, waveform1234[0]);
				operators[0]->waveform_tick_post(op1_out_cf[u], my_num, 1, waveform1234_cf[0]);
				TJBox_Float32 op1_out_l = 2.0f*(1.0f - pan_1)*(cross_fader*op1_out[u][0] + one_minus_cross_fader*op1_out_cf[u][0]);
				TJBox_Float32 op1_out_r = 2.0f*pan_1*(cross_fader*op1_out[u][1] + one_minus_cross_fader*op1_out_cf[u][1]);
				if (unison_spread_value > 0.0f) {
					op1_out_l *= 1.0f - unison_spread_value*spread[u];
					op1_out_r *= 1.0f + unison_spread_value*spread[u];
					op1_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op1_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_1_4_filtered[0]*mix_1*op1_out_l;
				samples[1] += solo_out_1_4_filtered[0]*mix_1*op1_out_r;
				f1_in[0] += solo_filter_in_1_4_filtered[0]*0.2f*properties->matrix_1_f1_value*op1_out_l;
				f2_in[0] += solo_filter_in_1_4_filtered[0]*0.2f*properties->matrix_1_f2_value*op1_out_l;
				f1_in[1] += solo_filter_in_1_4_filtered[0]*0.2f*properties->matrix_1_f1_value*op1_out_r;
				f2_in[1] += solo_filter_in_1_4_filtered[0]*0.2f*properties->matrix_1_f2_value*op1_out_r;
			}
			if (operators[1]->active) {
				operators[1]->waveform_tick_post(op2_out[u], my_num, 2, waveform1234[1]);
				operators[1]->waveform_tick_post(op2_out_cf[u], my_num, 2, waveform1234_cf[1]);
				TJBox_Float32 op2_out_l = 2.0f*(1.0f - pan_2)*(cross_fader*op2_out[u][0] + one_minus_cross_fader*op2_out_cf[u][0]);
				TJBox_Float32 op2_out_r = 2.0f*pan_2*(cross_fader*op2_out[u][1] + one_minus_cross_fader*op2_out_cf[u][1]);
				if (unison_spread_value > 0.0f) {
					op2_out_l *= 1.0f - unison_spread_value*spread[u];
					op2_out_r *= 1.0f + unison_spread_value*spread[u];
					op2_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op2_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_1_4_filtered[1]*mix_2*op2_out_l;
				samples[1] += solo_out_1_4_filtered[1]*mix_2*op2_out_r;
				f1_in[0] += solo_filter_in_1_4_filtered[1]*0.2f*properties->matrix_2_f1_value*op2_out_l;
				f2_in[0] += solo_filter_in_1_4_filtered[1]*0.2f*properties->matrix_2_f2_value*op2_out_l;
				f1_in[1] += solo_filter_in_1_4_filtered[1]*0.2f*properties->matrix_2_f1_value*op2_out_r;
				f2_in[1] += solo_filter_in_1_4_filtered[1]*0.2f*properties->matrix_2_f2_value*op2_out_r;
			}
			if (operators[2]->active) {
				operators[2]->waveform_tick_post(op3_out[u], my_num, 3, waveform1234[2]);
				operators[2]->waveform_tick_post(op3_out_cf[u], my_num, 3, waveform1234_cf[2]);
				TJBox_Float32 op3_out_l = 2.0f*(1.0f - pan_3)*(cross_fader*op3_out[u][0] + one_minus_cross_fader*op3_out_cf[u][0]);
				TJBox_Float32 op3_out_r = 2.0f*pan_3*(cross_fader*op3_out[u][1] + one_minus_cross_fader*op3_out_cf[u][1]);
				if (unison_spread_value > 0.0f) {
					op3_out_l *= 1.0f - unison_spread_value*spread[u];
					op3_out_r *= 1.0f + unison_spread_value*spread[u];
					op3_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op3_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_1_4_filtered[2]*mix_3*op3_out_l;
				samples[1] += solo_out_1_4_filtered[2]*mix_3*op3_out_r;
				f1_in[0] += solo_filter_in_1_4_filtered[2]*0.2f*properties->matrix_3_f1_value*op3_out_l;
				f2_in[0] += solo_filter_in_1_4_filtered[2]*0.2f*properties->matrix_3_f2_value*op3_out_l;
				f1_in[1] += solo_filter_in_1_4_filtered[2]*0.2f*properties->matrix_3_f1_value*op3_out_r;
				f2_in[1] += solo_filter_in_1_4_filtered[2]*0.2f*properties->matrix_3_f2_value*op3_out_r;
			}
			if (operators[3]->active) {
				operators[3]->waveform_tick_post(op4_out[u], my_num, 4, waveform1234[3]);
				operators[3]->waveform_tick_post(op4_out_cf[u], my_num, 4, waveform1234_cf[3]);
				TJBox_Float32 op4_out_l = 2.0f*(1.0f - pan_4)*(cross_fader*op4_out[u][0] + one_minus_cross_fader*op4_out_cf[u][0]);
				TJBox_Float32 op4_out_r = 2.0f*pan_4*(cross_fader*op4_out[u][1] + one_minus_cross_fader*op4_out_cf[u][1]);
				if (unison_spread_value > 0.0f) {
					op4_out_l *= 1.0f - unison_spread_value*spread[u];
					op4_out_r *= 1.0f + unison_spread_value*spread[u];
					op4_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op4_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_1_4_filtered[3]*mix_4*op4_out_l;
				samples[1] += solo_out_1_4_filtered[3]*mix_4*op4_out_r;
				f1_in[0] += solo_filter_in_1_4_filtered[3]*0.2f*properties->matrix_4_f1_value*op4_out_l;
				f2_in[0] += solo_filter_in_1_4_filtered[3]*0.2f*properties->matrix_4_f2_value*op4_out_l;
				f1_in[1] += solo_filter_in_1_4_filtered[3]*0.2f*properties->matrix_4_f1_value*op4_out_r;
				f2_in[1] += solo_filter_in_1_4_filtered[3]*0.2f*properties->matrix_4_f2_value*op4_out_r;
			}
			if (operators[4]->active) {
				operators[4]->waveform_tick_post(op5_out[u], my_num, 5, waveform56[0]);
				operators[4]->waveform_tick_post(op5_out_cf[u], my_num, 5, waveform56_cf[0]);
				TJBox_Float32 op5_out_l = 2.0f*(1.0f - pan_5)*(cross_fader*op5_out[u][0] + one_minus_cross_fader*op5_out_cf[u][0]);
				TJBox_Float32 op5_out_r = 2.0f*pan_5*(cross_fader*op5_out[u][1] + one_minus_cross_fader*op5_out_cf[u][1]);
				if (unison_spread_value > 0.0f) {
					op5_out_l *= 1.0f - unison_spread_value*spread[u];
					op5_out_r *= 1.0f + unison_spread_value*spread[u];
					op5_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op5_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_5_f2_filtered[0]*mix_5*op5_out_l;
				samples[1] += solo_out_5_f2_filtered[0]*mix_5*op5_out_r;
				f1_in[0] += solo_filter_in_5_6_filtered[0]*0.2f*properties->matrix_5_f1_value*op5_out_l;
				f2_in[0] += solo_filter_in_5_6_filtered[0]*0.2f*properties->matrix_5_f2_value*op5_out_l;
				f1_in[1] += solo_filter_in_5_6_filtered[0]*0.2f*properties->matrix_5_f1_value*op5_out_r;
				f2_in[1] += solo_filter_in_5_6_filtered[0]*0.2f*properties->matrix_5_f2_value*op5_out_r;
			}
			if (operators[5]->active) {
				operators[5]->waveform_tick_post(op6_out[u], my_num, 6, waveform56[1]);
				operators[5]->waveform_tick_post(op6_out_cf[u], my_num, 6, waveform56_cf[1]);
				TJBox_Float32 op6_out_l = 2.0f*(1.0f - pan_6)*(cross_fader*op6_out[u][0] + one_minus_cross_fader*op6_out_cf[u][0]);
				TJBox_Float32 op6_out_r = 2.0f*pan_6*(cross_fader*op6_out[u][1] + one_minus_cross_fader*op6_out_cf[u][1]);
				if (unison_spread_value > 0.0f) {
					op6_out_l *= 1.0f - unison_spread_value*spread[u];
					op6_out_r *= 1.0f + unison_spread_value*spread[u];
					op6_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op6_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_5_f2_filtered[1]*mix_6*op6_out_l;
				samples[1] += solo_out_5_f2_filtered[1]*mix_6*op6_out_r;
				f1_in[0] += solo_filter_in_5_6_filtered[1]*0.2f*properties->matrix_6_f1_value*op6_out_l;
				f2_in[0] += solo_filter_in_5_6_filtered[1]*0.2f*properties->matrix_6_f2_value*op6_out_l;
				f1_in[1] += solo_filter_in_5_6_filtered[1]*0.2f*properties->matrix_6_f1_value*op6_out_r;
				f2_in[1] += solo_filter_in_5_6_filtered[1]*0.2f*properties->matrix_6_f2_value*op6_out_r;
			}
		}

		crossfade_counter += 100;
    }
	else {
		for (int u = 0; u < properties->unison_voices_value; u++) {
			TJBox_Float32 midi_num_unison = midi_num_glide + unison_detune_value*detuning[u];
			if (operators[0]->active) {
				if (operators[0]->has_fm) {
					op1_fm = 0.8f*(0.068f*properties->matrix_1_1_fm_value*op1_out[u][2] + properties->matrix_2_1_fm_value*op2_out[u][2] + properties->matrix_3_1_fm_value*op3_out[u][2] + properties->matrix_4_1_fm_value*op4_out[u][2] + properties->matrix_5_1_fm_value*op5_out[u][2] + properties->matrix_6_1_fm_value*op6_out[u][2]);
				}
				if (operators[0]->has_rm) {
					op1_rm = (matrix_1_1_rm_help + 0.2f*properties->matrix_1_1_rm_value*op1_out[u][2]) * (matrix_2_1_rm_help + 0.2f*properties->matrix_2_1_rm_value*op2_out[u][2]) * (matrix_3_1_rm_help + 0.2f*properties->matrix_3_1_rm_value*op3_out[u][2]) * (matrix_4_1_rm_help + 0.2f*properties->matrix_4_1_rm_value*op4_out[u][2]) * (matrix_5_1_rm_help + 0.2f*properties->matrix_5_1_rm_value*op5_out[u][2]) * (matrix_6_1_rm_help + 0.2f*properties->matrix_6_1_rm_value*op6_out[u][2]);
				}
				operators[0]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 1, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[1]->active) {
				if (operators[1]->has_fm) {
					op2_fm = 0.8f*(properties->matrix_1_2_fm_value*op1_out[u][2] + 0.068f*properties->matrix_2_2_fm_value*op2_out[u][2] + properties->matrix_3_2_fm_value*op3_out[u][2] + properties->matrix_4_2_fm_value*op4_out[u][2] + properties->matrix_5_2_fm_value*op5_out[u][2] + properties->matrix_6_2_fm_value*op6_out[u][2]);
				}
				if (operators[1]->has_rm) {
					op2_rm = (matrix_1_2_rm_help + 0.2f*properties->matrix_1_2_rm_value*op1_out[u][2]) * (matrix_2_2_rm_help + 0.2f*properties->matrix_2_2_rm_value*op2_out[u][2]) * (matrix_3_2_rm_help + 0.2f*properties->matrix_3_2_rm_value*op3_out[u][2]) * (matrix_4_2_rm_help + 0.2f*properties->matrix_4_2_rm_value*op4_out[u][2]) * (matrix_5_2_rm_help + 0.2f*properties->matrix_5_2_rm_value*op5_out[u][2]) * (matrix_6_2_rm_help + 0.2f*properties->matrix_6_2_rm_value*op6_out[u][2]);
				}
				operators[1]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 2, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[2]->active) {
				if (operators[2]->has_fm) {
					op3_fm = 0.8f*(properties->matrix_1_3_fm_value*op1_out[u][2] + properties->matrix_2_3_fm_value*op2_out[u][2] + 0.068f*properties->matrix_3_3_fm_value*op3_out[u][2] + properties->matrix_4_3_fm_value*op4_out[u][2] + properties->matrix_5_3_fm_value*op5_out[u][2] + properties->matrix_6_3_fm_value*op6_out[u][2]);
				}
				if (operators[2]->has_rm) {
					op3_rm = (matrix_1_3_rm_help + 0.2f*properties->matrix_1_3_rm_value*op1_out[u][2]) * (matrix_2_3_rm_help + 0.2f*properties->matrix_2_3_rm_value*op2_out[u][2]) * (matrix_3_3_rm_help + 0.2f*properties->matrix_3_3_rm_value*op3_out[u][2]) * (matrix_4_3_rm_help + 0.2f*properties->matrix_4_3_rm_value*op4_out[u][2]) * (matrix_5_3_rm_help + 0.2f*properties->matrix_5_3_rm_value*op5_out[u][2]) * (matrix_6_3_rm_help + 0.2f*properties->matrix_6_3_rm_value*op6_out[u][2]);
				}
				operators[2]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 3, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[3]->active) {
				if (operators[3]->has_fm) {
					op4_fm = 0.8f*(properties->matrix_1_4_fm_value*op1_out[u][2] + properties->matrix_2_4_fm_value*op2_out[u][2] + properties->matrix_3_4_fm_value*op3_out[u][2] + 0.068f*properties->matrix_4_4_fm_value*op4_out[u][2] + properties->matrix_5_4_fm_value*op5_out[u][2] + properties->matrix_6_4_fm_value*op6_out[u][2]);
				}
				if (operators[3]->has_rm) {
					op4_rm = (matrix_1_4_rm_help + 0.2f*properties->matrix_1_4_rm_value*op1_out[u][2]) * (matrix_2_4_rm_help + 0.2f*properties->matrix_2_4_rm_value*op2_out[u][2]) * (matrix_3_4_rm_help + 0.2f*properties->matrix_3_4_rm_value*op3_out[u][2]) * (matrix_4_4_rm_help + 0.2f*properties->matrix_4_4_rm_value*op4_out[u][2]) * (matrix_5_4_rm_help + 0.2f*properties->matrix_5_4_rm_value*op5_out[u][2]) * (matrix_6_4_rm_help + 0.2f*properties->matrix_6_4_rm_value*op6_out[u][2]);
				}
				operators[3]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 4, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[4]->active) {
				if (operators[4]->has_fm) {
					op5_fm = 0.8f*(properties->matrix_1_5_fm_value*op1_out[u][2] + properties->matrix_2_5_fm_value*op2_out[u][2] + properties->matrix_3_5_fm_value*op3_out[u][2] + properties->matrix_4_5_fm_value*op4_out[u][2] + 0.068f*properties->matrix_5_5_fm_value*op5_out[u][2] + properties->matrix_6_5_fm_value*op6_out[u][2]);
				}
				if (operators[4]->has_rm) {
					op5_rm = (matrix_1_5_rm_help + 0.2f*properties->matrix_1_5_rm_value*op1_out[u][2]) * (matrix_2_5_rm_help + 0.2f*properties->matrix_2_5_rm_value*op2_out[u][2]) * (matrix_3_5_rm_help + 0.2f*properties->matrix_3_5_rm_value*op3_out[u][2]) * (matrix_4_5_rm_help + 0.2f*properties->matrix_4_5_rm_value*op4_out[u][2]) * (matrix_5_5_rm_help + 0.2f*properties->matrix_5_5_rm_value*op5_out[u][2]) * (matrix_6_5_rm_help + 0.2f*properties->matrix_6_5_rm_value*op6_out[u][2]);
				}
				operators[4]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 5, velocity, random, &midi_num_glide, midi_num_unison);
			}
			if (operators[5]->active) {
				if (operators[5]->has_fm) {
					op6_fm = 0.8f*(properties->matrix_1_6_fm_value*op1_out[u][2] + properties->matrix_2_6_fm_value*op2_out[u][2] + properties->matrix_3_6_fm_value*op3_out[u][2] + properties->matrix_4_6_fm_value*op4_out[u][2] + properties->matrix_5_6_fm_value*op5_out[u][2] + 0.068f*properties->matrix_6_6_fm_value*op6_out[u][2]);
				}
				if (operators[5]->has_rm) {
					op6_rm = (matrix_1_6_rm_help + 0.2f*properties->matrix_1_6_rm_value*op1_out[u][2]) * (matrix_2_6_rm_help + 0.2f*properties->matrix_2_6_rm_value*op2_out[u][2]) * (matrix_3_6_rm_help + 0.2f*properties->matrix_3_6_rm_value*op3_out[u][2]) * (matrix_4_6_rm_help + 0.2f*properties->matrix_4_6_rm_value*op4_out[u][2]) * (matrix_5_6_rm_help + 0.2f*properties->matrix_5_6_rm_value*op5_out[u][2]) * (matrix_6_6_rm_help + 0.2f*properties->matrix_6_6_rm_value*op6_out[u][2]);
				}
				operators[5]->waveform_tick_pre(held, my_num, UNISON_VOICES_MAX*my_num+u, 6, velocity, random, &midi_num_glide, midi_num_unison);
			}
			float4x32 waveform1234 = {0.0, 0.0, 0.0, 0.0};
			float4x32 waveform56 = {0.0, 0.0, 0.0, 0.0};
			TJBox_Float32 sr = (TJBox_Float32)INTERNAL_SAMPLE_RATE;
			float4x32 sr_vec = {sr, sr, sr, sr};
			if (operators[0]->active || operators[1]->active || operators[2]->active || operators[3]->active) {
				float4x32 op_fm_vec = {op1_fm, op2_fm, op3_fm, op4_fm};
				float4x32 op_rm_vec = {op1_rm, op2_rm, op3_rm, op4_rm};
				waveform1234 = waveform_tick1234(sr_vec, operators, my_num, UNISON_VOICES_MAX*my_num+u, op_fm_vec, op_rm_vec, &op1234_x[u]);
			}
			if (operators[4]->active || operators[5]->active) {
				float4x32 op_fm_vec = {op5_fm, op6_fm, 0.0, 0.0};
				float4x32 op_rm_vec = {op5_rm, op6_rm, 0.0, 0.0};
				waveform56 = waveform_tick56(sr_vec, operators, my_num, UNISON_VOICES_MAX*my_num+u, op_fm_vec, op_rm_vec, &op56_x[u]);
			}
			if (operators[0]->active) {
				operators[0]->waveform_tick_post(op1_out[u], my_num, 1, waveform1234[0]);
				TJBox_Float32 op1_out_l = 2.0f*(1.0f - pan_1)*op1_out[u][0];
				TJBox_Float32 op1_out_r = 2.0f*pan_1*op1_out[u][1];
				if (unison_spread_value > 0.0f) {
					op1_out_l *= 1.0f - unison_spread_value*spread[u];
					op1_out_r *= 1.0f + unison_spread_value*spread[u];
					op1_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op1_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_1_4_filtered[0]*mix_1*op1_out_l;
				samples[1] += solo_out_1_4_filtered[0]*mix_1*op1_out_r;
				f1_in[0] += solo_filter_in_1_4_filtered[0]*0.2f*properties->matrix_1_f1_value*op1_out_l;
				f2_in[0] += solo_filter_in_1_4_filtered[0]*0.2f*properties->matrix_1_f2_value*op1_out_l;
				f1_in[1] += solo_filter_in_1_4_filtered[0]*0.2f*properties->matrix_1_f1_value*op1_out_r;
				f2_in[1] += solo_filter_in_1_4_filtered[0]*0.2f*properties->matrix_1_f2_value*op1_out_r;
			}
			if (operators[1]->active) {
				operators[1]->waveform_tick_post(op2_out[u], my_num, 2, waveform1234[1]);
				TJBox_Float32 op2_out_l = 2.0f*(1.0f - pan_2)*op2_out[u][0];
				TJBox_Float32 op2_out_r = 2.0f*pan_2*op2_out[u][1];
				if (unison_spread_value > 0.0f) {
					op2_out_l *= 1.0f - unison_spread_value*spread[u];
					op2_out_r *= 1.0f + unison_spread_value*spread[u];
					op2_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op2_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_1_4_filtered[1]*mix_2*op2_out_l;
				samples[1] += solo_out_1_4_filtered[1]*mix_2*op2_out_r;
				f1_in[0] += solo_filter_in_1_4_filtered[1]*0.2f*properties->matrix_2_f1_value*op2_out_l;
				f2_in[0] += solo_filter_in_1_4_filtered[1]*0.2f*properties->matrix_2_f2_value*op2_out_l;
				f1_in[1] += solo_filter_in_1_4_filtered[1]*0.2f*properties->matrix_2_f1_value*op2_out_r;
				f2_in[1] += solo_filter_in_1_4_filtered[1]*0.2f*properties->matrix_2_f2_value*op2_out_r;
			}
			if (operators[2]->active) {
				operators[2]->waveform_tick_post(op3_out[u], my_num, 3, waveform1234[2]);
				TJBox_Float32 op3_out_l = 2.0f*(1.0f - pan_3)*op3_out[u][0];
				TJBox_Float32 op3_out_r = 2.0f*pan_3*op3_out[u][1];
				if (unison_spread_value > 0.0f) {
					op3_out_l *= 1.0f - unison_spread_value*spread[u];
					op3_out_r *= 1.0f + unison_spread_value*spread[u];
					op3_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op3_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_1_4_filtered[2]*mix_3*op3_out_l;
				samples[1] += solo_out_1_4_filtered[2]*mix_3*op3_out_r;
				f1_in[0] += solo_filter_in_1_4_filtered[2]*0.2f*properties->matrix_3_f1_value*op3_out_l;
				f2_in[0] += solo_filter_in_1_4_filtered[2]*0.2f*properties->matrix_3_f2_value*op3_out_l;
				f1_in[1] += solo_filter_in_1_4_filtered[2]*0.2f*properties->matrix_3_f1_value*op3_out_r;
				f2_in[1] += solo_filter_in_1_4_filtered[2]*0.2f*properties->matrix_3_f2_value*op3_out_r;
			}
			if (operators[3]->active) {
				operators[3]->waveform_tick_post(op4_out[u], my_num, 4, waveform1234[3]);
				TJBox_Float32 op4_out_l = 2.0f*(1.0f - pan_4)*op4_out[u][0];
				TJBox_Float32 op4_out_r = 2.0f*pan_4*op4_out[u][1];
				if (unison_spread_value > 0.0f) {
					op4_out_l *= 1.0f - unison_spread_value*spread[u];
					op4_out_r *= 1.0f + unison_spread_value*spread[u];
					op4_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op4_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_1_4_filtered[3]*mix_4*op4_out_l;
				samples[1] += solo_out_1_4_filtered[3]*mix_4*op4_out_r;
				f1_in[0] += solo_filter_in_1_4_filtered[3]*0.2f*properties->matrix_4_f1_value*op4_out_l;
				f2_in[0] += solo_filter_in_1_4_filtered[3]*0.2f*properties->matrix_4_f2_value*op4_out_l;
				f1_in[1] += solo_filter_in_1_4_filtered[3]*0.2f*properties->matrix_4_f1_value*op4_out_r;
				f2_in[1] += solo_filter_in_1_4_filtered[3]*0.2f*properties->matrix_4_f2_value*op4_out_r;
			}
			if (operators[4]->active) {
				operators[4]->waveform_tick_post(op5_out[u], my_num, 5, waveform56[0]);
				TJBox_Float32 op5_out_l = 2.0f*(1.0f - pan_5)*op5_out[u][0];
				TJBox_Float32 op5_out_r = 2.0f*pan_5*op5_out[u][1];
				if (unison_spread_value > 0.0f) {
					op5_out_l *= 1.0f - unison_spread_value*spread[u];
					op5_out_r *= 1.0f + unison_spread_value*spread[u];
					op5_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op5_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_5_f2_filtered[0]*mix_5*op5_out_l;
				samples[1] += solo_out_5_f2_filtered[0]*mix_5*op5_out_r;
				f1_in[0] += solo_filter_in_5_6_filtered[0]*0.2f*properties->matrix_5_f1_value*op5_out_l;
				f2_in[0] += solo_filter_in_5_6_filtered[0]*0.2f*properties->matrix_5_f2_value*op5_out_l;
				f1_in[1] += solo_filter_in_5_6_filtered[0]*0.2f*properties->matrix_5_f1_value*op5_out_r;
				f2_in[1] += solo_filter_in_5_6_filtered[0]*0.2f*properties->matrix_5_f2_value*op5_out_r;
			}
			if (operators[5]->active) {
				operators[5]->waveform_tick_post(op6_out[u], my_num, 6, waveform56[1]);
				TJBox_Float32 op6_out_l = 2.0f*(1.0f - pan_6)*op6_out[u][0];
				TJBox_Float32 op6_out_r = 2.0f*pan_6*op6_out[u][1];
				if (unison_spread_value > 0.0f) {
					op6_out_l *= 1.0f - unison_spread_value*spread[u];
					op6_out_r *= 1.0f + unison_spread_value*spread[u];
					op6_out_l *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
					op6_out_r *= 1.0f - (0.31f - 0.015f*properties->unison_voices_value)*unison_spread_value;
				}
				samples[0] += solo_out_5_f2_filtered[1]*mix_6*op6_out_l;
				samples[1] += solo_out_5_f2_filtered[1]*mix_6*op6_out_r;
				f1_in[0] += solo_filter_in_5_6_filtered[1]*0.2f*properties->matrix_6_f1_value*op6_out_l;
				f2_in[0] += solo_filter_in_5_6_filtered[1]*0.2f*properties->matrix_6_f2_value*op6_out_l;
				f1_in[1] += solo_filter_in_5_6_filtered[1]*0.2f*properties->matrix_6_f1_value*op6_out_r;
				f2_in[1] += solo_filter_in_5_6_filtered[1]*0.2f*properties->matrix_6_f2_value*op6_out_r;
			}
		}
	}

	TJBox_Float32 mix_f1 = solo_out_5_f2_filtered[2]*properties->matrix_f1_Out_filtered*properties->matrix_f1_Out_filtered*properties->matrix_f1_Out_filtered;
	TJBox_Float32 mix_f2 = solo_out_5_f2_filtered[3]*properties->matrix_f2_Out_filtered*properties->matrix_f2_Out_filtered*properties->matrix_f2_Out_filtered;

	filter_params_filtered = iir_old_vec*filter_params_filtered + iir_new_vec*filter_params;

	float4x32 f1_out = {0.0, 0.0, 0.0, 0.0};
	if (properties->matrix_f1_Out_filtered > 0.0 || f2_f1_gain > 0.0) {
		filter1_frequency_value_total_filtered = iir_old*filter1_frequency_value_total_filtered + iir_new*filter1_frequency_value_total;
        if (filter1_frequency_value_total_filtered > 0.9f*INTERNAL_SAMPLE_RATE/2.0f) {
            filter1_frequency_value_total_filtered = 0.9f*INTERNAL_SAMPLE_RATE/2.0f;
        }
        else if (filter1_frequency_value_total_filtered < 0.0) {
            filter1_frequency_value_total_filtered = 0.0;
        }
		
		f1_out = vcf1->tick_simd(properties->legato, 1, INTERNAL_SAMPLE_RATE, properties->filter1_post_decimation, f1_dec, filter1_frequency_value_total_filtered, filter1_resonance_value, properties->filter1_mode, f1_in); 
		
		float4x32 filter_params_filtered_vol_f1_vec = {filter_params_filtered[VOL_F1], filter_params_filtered[VOL_F1], 0.0, 0.0};
		f1_out = f1_out*filter_params_filtered_vol_f1_vec;

		samples[0] += (2.0f - filter_params_filtered[PAN_F1])*mix_f1*f1_out[0];
		samples[1] += filter_params_filtered[PAN_F1]*mix_f1*f1_out[1];
	}

	float4x32 zeros = {0.0, 0.0, 0.0, 0.0};
	f2_out = zeros;
	if (properties->matrix_f2_Out_filtered > 0.0) {
		f2_gain_filtered = iir_old*f2_gain_filtered + iir_new*f2_gain;
		f2_total_filtered = iir_old*f2_total_filtered + iir_new*f2_total;
		TJBox_Float32 one_over_two_vt = 1.0f/(2*10);
		TJBox_Float32 f2_undo_filtered_comp = one_over_two_vt/tanhf(one_over_two_vt*f2_gain_filtered);
		TJBox_Float32 f2_gain_filtered_comp = f2_gain_filtered;
		if (f2_total > KNOB_AT_ZERO) {
			f2_gain_filtered_comp /= f2_total_filtered;
			f2_undo_filtered_comp *= f2_total_filtered;
		}
		f2_f1_gain_filtered = iir_old*f2_f1_gain_filtered + iir_new*f2_f1_gain;
		filter2_frequency_value_total_filtered = iir_old*filter2_frequency_value_total_filtered + iir_new*filter2_frequency_value_total;
        if (filter2_frequency_value_total_filtered > 0.9f*INTERNAL_SAMPLE_RATE/2.0f) {
            filter2_frequency_value_total_filtered = 0.9f*INTERNAL_SAMPLE_RATE/2.0f;
        }
        else if (filter2_frequency_value_total_filtered < 0.0) {
            filter2_frequency_value_total_filtered = 0.0;
        }
        
		float4x32 f2_f1_gain_filtered_vec = {f2_f1_gain_filtered, f2_f1_gain_filtered, 0.0, 0.0};
		f2_in = f2_in + f2_f1_gain_filtered_vec*f1_out;
		
		float4x32 f2_gain_filtered_vec = {f2_gain_filtered_comp, f2_gain_filtered_comp, 0.0, 0.0};
		f2_in = f2_in*f2_gain_filtered_vec;

		f2_out = vcf2->tick_simd(properties->legato, 2, INTERNAL_SAMPLE_RATE, 0, 0, filter2_frequency_value_total_filtered, filter2_resonance_value, properties->filter2_mode, f2_in);
		
		float4x32 filter_params_filtered_vol_f2_vec = {filter_params_filtered[VOL_F2], filter_params_filtered[VOL_F2], 0.0, 0.0};
		float4x32 f2_undo_filtered_vec = {f2_undo_filtered_comp, f2_undo_filtered_comp, 0.0, 0.0};
		f2_out = f2_out*f2_undo_filtered_vec*filter_params_filtered_vol_f2_vec;

		samples[0] += (2.0f - filter_params_filtered[PAN_F2])*mix_f2*f2_out[0];
		samples[1] += filter_params_filtered[PAN_F2]*mix_f2*f2_out[1];
	}
	
	vol_mult_filtered = iir_old_vol*vol_mult_filtered + iir_new_vol*vol_mult;
	samples[0] *= vol_mult_filtered;
	samples[1] *= vol_mult_filtered;

	pan_filtered = iir_old*pan_filtered + iir_new*pan;
	samples[0] *= (2.0f - pan_filtered);
	samples[1] *= pan_filtered;

	is_on = true;

	return amp_env_tick;
}
