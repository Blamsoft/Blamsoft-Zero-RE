#include <math.h>
#include <stdlib.h>
#include "Jukebox.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "complex.h"
#include "sine.h"
#include "dsp.h"
#include "lfo.h"
#include "envelope.h"
#include "routing.h"
#include "operator.h"
#include "packed.h"

// code.google.com/p/fastapprox/source/browse/trunk/fastapprox
static inline float fastpow2(float p) {
	float offset = (p < 0) ? 1.0f : 0.0f;
	float clipp = (p < -126) ? -126.0f : p;
	int w = (int)clipp;
	float z = clipp - w + offset;
	union { unsigned int i; float f; } v = { (unsigned int) ( (1 << 23) * (clipp + 121.2740575f + 27.7280233f / (4.84252568f - z) - 1.49012907f * z) ) };
	return v.f;
}

#define my_fabs(a) (((a) < 0) ? -(a) : (a)) 
#define midi_to_freq(midi_num) (properties->master_tune_value*fastpow2((midi_num-69.0f)/12.0f))

// --- Public ---
operator_t::operator_t(data_t const *const properties_init, outputs_t *const outputs_init, routing_t *const routing_init, int my_num) : 
	properties(properties_init), outputs(outputs_init), routing(routing_init), dc_offset(0.0), magnitude_total(0.0) {
	for (int i = 0; i < NUM_OSC_HARMONICS/4; i++) {
		float4x32 zeros = {0.0f, 0.0f, 0.0f, 0.0f};
		a_n[i].a = zeros;
		a_n[i].b = zeros;
		b_n[i].a = zeros;
		b_n[i].b = zeros;
		display_x[i] = zeros;
	}
	for (int i = 0; i < NUM_GUI_HARMONICS; i++) {
		magnitudes[i] = 0.0;
		phases[i] = 0.0;
	}
	for (int i = 0; i < NUM_VOICES; i++) {
		pan_envelopes[i] = new envelope_t(properties_init, routing_init, MODE_OP, my_num, PAN_ID);
		vol_envelopes[i] = new envelope_t(properties_init, routing_init, MODE_OP, my_num, VOL_ID);
		mod_envelopes[i] = new envelope_t(properties_init, routing_init, MODE_OP, my_num, MOD_ID);
		pitch_envelopes[i] = new envelope_t(properties_init, routing_init, MODE_OP, my_num, PITCH_ID);
		phase_envelopes[i] = new envelope_t(properties_init, routing_init, MODE_OP, my_num, PHASE_ID);
		float4x32 ones = {1.0f, 1.0f, 1.0f, 1.0f};
		mod_modulation[i] = ones;
		mod_modulation_filtered[i] = ones;
		phase_mod[i] = 0.0;
		phase_mod_filtered[i] = 0.0;
		vol_mult[i] = 0.0f;
		vol_mult_filtered[i] = 0.0f;
		pan[i] = 1.0f;
		pan_filtered[i] = 1.0f;
		midi_num_offset[i] = 0.0;
	}
	for (int i = 0; i < UNISON_VOICES_MAX_X_NUM_VOICES; i++) {
		freq_value[i] = 0.0f;
		midi_num_prev[i] = 0;
		master_tune_value_prev[i] = 440.0f;
		midi_num_index[i] = 0;
		midi_num_frac[i] = 0.0;
		update_counter[i] = 0;
	}
	oscillator = new sine_t();
	display_oscillator = new sine_t();
	lfo = new lfo_t(properties_init, my_num);
	lfo->routing = routing_init;
	noise = new noise_t();
}

void operator_t::update_bools(void) {
	op1_lfo_pan_amount_value_used = my_fabs(properties->op1_lfo_pan_amount_value) > KNOB_AT_ZERO;
	op2_lfo_pan_amount_value_used = my_fabs(properties->op2_lfo_pan_amount_value) > KNOB_AT_ZERO;
	op3_lfo_pan_amount_value_used = my_fabs(properties->op3_lfo_pan_amount_value) > KNOB_AT_ZERO;
	op4_lfo_pan_amount_value_used = my_fabs(properties->op4_lfo_pan_amount_value) > KNOB_AT_ZERO;
	op5_lfo_pan_amount_value_used = my_fabs(properties->op5_lfo_pan_amount_value) > KNOB_AT_ZERO;
	op6_lfo_pan_amount_value_used = my_fabs(properties->op6_lfo_pan_amount_value) > KNOB_AT_ZERO;

	op1_lfo_vol_amount_value_used = my_fabs(properties->op1_lfo_vol_amount_value) > KNOB_AT_ZERO;
	op2_lfo_vol_amount_value_used = my_fabs(properties->op2_lfo_vol_amount_value) > KNOB_AT_ZERO;
	op3_lfo_vol_amount_value_used = my_fabs(properties->op3_lfo_vol_amount_value) > KNOB_AT_ZERO;
	op4_lfo_vol_amount_value_used = my_fabs(properties->op4_lfo_vol_amount_value) > KNOB_AT_ZERO;
	op5_lfo_vol_amount_value_used = my_fabs(properties->op5_lfo_vol_amount_value) > KNOB_AT_ZERO;
	op6_lfo_vol_amount_value_used = my_fabs(properties->op6_lfo_vol_amount_value) > KNOB_AT_ZERO;

	op1_lfo_mod_amount_value_used = my_fabs(properties->op1_lfo_mod_amount_value) > KNOB_AT_ZERO;
	op2_lfo_mod_amount_value_used = my_fabs(properties->op2_lfo_mod_amount_value) > KNOB_AT_ZERO;
	op3_lfo_mod_amount_value_used = my_fabs(properties->op3_lfo_mod_amount_value) > KNOB_AT_ZERO;
	op4_lfo_mod_amount_value_used = my_fabs(properties->op4_lfo_mod_amount_value) > KNOB_AT_ZERO;
	op5_lfo_mod_amount_value_used = my_fabs(properties->op5_lfo_mod_amount_value) > KNOB_AT_ZERO;
	op6_lfo_mod_amount_value_used = my_fabs(properties->op6_lfo_mod_amount_value) > KNOB_AT_ZERO;

	op1_lfo_pitch_amount_value_used = my_fabs(properties->op1_lfo_pitch_amount_value) > KNOB_AT_ZERO;
	op2_lfo_pitch_amount_value_used = my_fabs(properties->op2_lfo_pitch_amount_value) > KNOB_AT_ZERO;
	op3_lfo_pitch_amount_value_used = my_fabs(properties->op3_lfo_pitch_amount_value) > KNOB_AT_ZERO;
	op4_lfo_pitch_amount_value_used = my_fabs(properties->op4_lfo_pitch_amount_value) > KNOB_AT_ZERO;
	op5_lfo_pitch_amount_value_used = my_fabs(properties->op5_lfo_pitch_amount_value) > KNOB_AT_ZERO;
	op6_lfo_pitch_amount_value_used = my_fabs(properties->op6_lfo_pitch_amount_value) > KNOB_AT_ZERO;

	op1_lfo_phase_amount_value_used = my_fabs(properties->op1_lfo_phase_amount_value) > KNOB_AT_ZERO;
	op2_lfo_phase_amount_value_used = my_fabs(properties->op2_lfo_phase_amount_value) > KNOB_AT_ZERO;
	op3_lfo_phase_amount_value_used = my_fabs(properties->op3_lfo_phase_amount_value) > KNOB_AT_ZERO;
	op4_lfo_phase_amount_value_used = my_fabs(properties->op4_lfo_phase_amount_value) > KNOB_AT_ZERO;
	op5_lfo_phase_amount_value_used = my_fabs(properties->op5_lfo_phase_amount_value) > KNOB_AT_ZERO;
	op6_lfo_phase_amount_value_used = my_fabs(properties->op6_lfo_phase_amount_value) > KNOB_AT_ZERO;

	op1_env_pan_amount_value_used = my_fabs(properties->op1_env_pan_amount_value) > KNOB_AT_ZERO;
	op2_env_pan_amount_value_used = my_fabs(properties->op2_env_pan_amount_value) > KNOB_AT_ZERO;
	op3_env_pan_amount_value_used = my_fabs(properties->op3_env_pan_amount_value) > KNOB_AT_ZERO;
	op4_env_pan_amount_value_used = my_fabs(properties->op4_env_pan_amount_value) > KNOB_AT_ZERO;
	op5_env_pan_amount_value_used = my_fabs(properties->op5_env_pan_amount_value) > KNOB_AT_ZERO;
	op6_env_pan_amount_value_used = my_fabs(properties->op6_env_pan_amount_value) > KNOB_AT_ZERO;

	op1_env_vol_amount_value_used = my_fabs(properties->op1_env_vol_amount_value) > KNOB_AT_ZERO;
	op2_env_vol_amount_value_used = my_fabs(properties->op2_env_vol_amount_value) > KNOB_AT_ZERO;
	op3_env_vol_amount_value_used = my_fabs(properties->op3_env_vol_amount_value) > KNOB_AT_ZERO;
	op4_env_vol_amount_value_used = my_fabs(properties->op4_env_vol_amount_value) > KNOB_AT_ZERO;
	op5_env_vol_amount_value_used = my_fabs(properties->op5_env_vol_amount_value) > KNOB_AT_ZERO;
	op6_env_vol_amount_value_used = my_fabs(properties->op6_env_vol_amount_value) > KNOB_AT_ZERO;

	op1_env_mod_amount_value_used = my_fabs(properties->op1_env_mod_amount_value) > KNOB_AT_ZERO;
	op2_env_mod_amount_value_used = my_fabs(properties->op2_env_mod_amount_value) > KNOB_AT_ZERO;
	op3_env_mod_amount_value_used = my_fabs(properties->op3_env_mod_amount_value) > KNOB_AT_ZERO;
	op4_env_mod_amount_value_used = my_fabs(properties->op4_env_mod_amount_value) > KNOB_AT_ZERO;
	op5_env_mod_amount_value_used = my_fabs(properties->op5_env_mod_amount_value) > KNOB_AT_ZERO;
	op6_env_mod_amount_value_used = my_fabs(properties->op6_env_mod_amount_value) > KNOB_AT_ZERO;

	op1_env_pitch_amount_value_used = my_fabs(properties->op1_env_pitch_amount_value) > KNOB_AT_ZERO;
	op2_env_pitch_amount_value_used = my_fabs(properties->op2_env_pitch_amount_value) > KNOB_AT_ZERO;
	op3_env_pitch_amount_value_used = my_fabs(properties->op3_env_pitch_amount_value) > KNOB_AT_ZERO;
	op4_env_pitch_amount_value_used = my_fabs(properties->op4_env_pitch_amount_value) > KNOB_AT_ZERO;
	op5_env_pitch_amount_value_used = my_fabs(properties->op5_env_pitch_amount_value) > KNOB_AT_ZERO;
	op6_env_pitch_amount_value_used = my_fabs(properties->op6_env_pitch_amount_value) > KNOB_AT_ZERO;

	op1_env_phase_amount_value_used = my_fabs(properties->op1_env_phase_amount_value) > KNOB_AT_ZERO;
	op2_env_phase_amount_value_used = my_fabs(properties->op2_env_phase_amount_value) > KNOB_AT_ZERO;
	op3_env_phase_amount_value_used = my_fabs(properties->op3_env_phase_amount_value) > KNOB_AT_ZERO;
	op4_env_phase_amount_value_used = my_fabs(properties->op4_env_phase_amount_value) > KNOB_AT_ZERO;
	op5_env_phase_amount_value_used = my_fabs(properties->op5_env_phase_amount_value) > KNOB_AT_ZERO;
	op6_env_phase_amount_value_used = my_fabs(properties->op6_env_phase_amount_value) > KNOB_AT_ZERO;
}

void operator_t::reset_envelopes(int voice) {
	pan_envelopes[voice]->reset();
	vol_envelopes[voice]->reset();
	mod_envelopes[voice]->reset();
	pitch_envelopes[voice]->reset();
	phase_envelopes[voice]->reset();
}

void operator_t::reset_counter(int unison_voice) {
	update_counter[unison_voice] = 0;
}

void operator_t::waveform_tick_pre(bool held, int voice, int unison_voice, int op, int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, TJBox_Float32 midi_num) {
	// modulation
	if (update_counter[unison_voice] == 0) {
		update_counter[unison_voice] = OP_UPDATE_DIVIDER;
		update_counter[unison_voice]--;

		if (unison_voice % UNISON_VOICES_MAX == 0) { // begin non-unison voice
			TJBox_Float32 pan_env_tick = 0.0;
			TJBox_Float32 vol_env_tick = 0.0;
			TJBox_Float32 mod_env_tick = 0.0;
			TJBox_Float32 pitch_env_tick = 0.0;
			TJBox_Float32 phase_env_tick = 0.0;
			switch(op) {
				case 1:			
					if (op1_env_pan_amount_value_used) {
						pan_env_tick = pan_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op1_env_vol_amount_value_used) {
						vol_env_tick = vol_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op1_env_mod_amount_value_used || routing->op1_mod_env_used) {
						mod_env_tick = mod_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
						routing->set_mod_env(voice, op-1, mod_env_tick);
					}
					if (op1_env_pitch_amount_value_used) {
						pitch_env_tick = pitch_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op1_env_phase_amount_value_used) {
						phase_env_tick = phase_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					break;
				case 2:			
					if (op2_env_pan_amount_value_used) {
						pan_env_tick = pan_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op2_env_vol_amount_value_used) {
						vol_env_tick = vol_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op2_env_mod_amount_value_used || routing->op2_mod_env_used) {
						mod_env_tick = mod_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
						routing->set_mod_env(voice, op-1, mod_env_tick);
					}
					if (op2_env_pitch_amount_value_used) {
						pitch_env_tick = pitch_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op2_env_phase_amount_value_used) {
						phase_env_tick = phase_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					break;
				case 3:			
					if (op3_env_pan_amount_value_used) {
						pan_env_tick = pan_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op3_env_vol_amount_value_used) {
						vol_env_tick = vol_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op3_env_mod_amount_value_used || routing->op3_mod_env_used) {
						mod_env_tick = mod_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
						routing->set_mod_env(voice, op-1, mod_env_tick);
					}
					if (op3_env_pitch_amount_value_used) {
						pitch_env_tick = pitch_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op3_env_phase_amount_value_used) {
						phase_env_tick = phase_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					break;
				case 4:			
					if (op4_env_pan_amount_value_used) {
						pan_env_tick = pan_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op4_env_vol_amount_value_used) {
						vol_env_tick = vol_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op4_env_mod_amount_value_used || routing->op4_mod_env_used) {
						mod_env_tick = mod_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
						routing->set_mod_env(voice, op-1, mod_env_tick);
					}
					if (op4_env_pitch_amount_value_used) {
						pitch_env_tick = pitch_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op4_env_phase_amount_value_used) {
						phase_env_tick = phase_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					break;
				case 5:			
					if (op5_env_pan_amount_value_used) {
						pan_env_tick = pan_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op5_env_vol_amount_value_used) {
						vol_env_tick = vol_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op5_env_mod_amount_value_used || routing->op5_mod_env_used) {
						mod_env_tick = mod_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
						routing->set_mod_env(voice, op-1, mod_env_tick);
					}
					if (op5_env_pitch_amount_value_used) {
						pitch_env_tick = pitch_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op5_env_phase_amount_value_used) {
						phase_env_tick = phase_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					break;
				case 6:			
					if (op6_env_pan_amount_value_used) {
						pan_env_tick = pan_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op6_env_vol_amount_value_used) {
						vol_env_tick = vol_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op6_env_mod_amount_value_used || routing->op6_mod_env_used) {
						mod_env_tick = mod_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
						routing->set_mod_env(voice, op-1, mod_env_tick);
					}
					if (op6_env_pitch_amount_value_used) {
						pitch_env_tick = pitch_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					if (op6_env_phase_amount_value_used) {
						phase_env_tick = phase_envelopes[voice]->tick(held, OP_UPDATE_DIVIDER, 1, velocity, random, note_number, voice);
					}
					break;
			}
			// pitch
			midi_num_offset[voice] = 0.0;
			TJBox_Float32 op1_lfo_pitch_amount_value_routing;
			TJBox_Float32 op2_lfo_pitch_amount_value_routing;
			TJBox_Float32 op3_lfo_pitch_amount_value_routing;
			TJBox_Float32 op4_lfo_pitch_amount_value_routing;
			TJBox_Float32 op5_lfo_pitch_amount_value_routing;
			TJBox_Float32 op6_lfo_pitch_amount_value_routing;
			TJBox_Float32 op1_env_pitch_amount_value_routing;
			TJBox_Float32 op2_env_pitch_amount_value_routing;
			TJBox_Float32 op3_env_pitch_amount_value_routing;
			TJBox_Float32 op4_env_pitch_amount_value_routing;
			TJBox_Float32 op5_env_pitch_amount_value_routing;
			TJBox_Float32 op6_env_pitch_amount_value_routing;
			switch(op) {
				case 1:
					midi_num_offset[voice] = properties->op1_coarse_semitones_value + properties->op1_freq_fine_value + 0.5f*routing->destination_fine_value(velocity, random, note_number, voice) + 0.5f*routing->destination_op1_fine_value(velocity, random, note_number, voice);
					if (op1_lfo_pitch_amount_value_used) {
						op1_lfo_pitch_amount_value_routing = 0.2f*properties->op1_lfo_pitch_amount_value*routing->destination_op1_lfo_pitch_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op1_lfo_pitch_amount_value_routing*lfo->waveform_sample();
					}
					if (op1_env_pitch_amount_value_used) {
						op1_env_pitch_amount_value_routing = 0.2f*properties->op1_env_pitch_amount_value*routing->destination_op1_pitch_env_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op1_env_pitch_amount_value_routing*pitch_env_tick;
					}
					if (properties->cv_in_op1_pitch_connected) {
						midi_num_offset[voice] += 80*0.5f*properties->cv_in_op1_pitch_filtered;
					}
					midi_num_offset[voice] += 80*0.5f*routing->destination_op1_pitch_value(velocity, random, note_number, voice);
					break;
				case 2:
					midi_num_offset[voice] = properties->op2_coarse_semitones_value + properties->op2_freq_fine_value + 0.5f*routing->destination_fine_value(velocity, random, note_number, voice) + 0.5f*routing->destination_op2_fine_value(velocity, random, note_number, voice);
					if (op2_lfo_pitch_amount_value_used) {
						op2_lfo_pitch_amount_value_routing = 0.2f*properties->op2_lfo_pitch_amount_value*routing->destination_op2_lfo_pitch_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op2_lfo_pitch_amount_value_routing*lfo->waveform_sample();
					}
					if (op2_env_pitch_amount_value_used) {
						op2_env_pitch_amount_value_routing = 0.2f*properties->op2_env_pitch_amount_value*routing->destination_op2_pitch_env_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op2_env_pitch_amount_value_routing*pitch_env_tick;
					}
					if (properties->cv_in_op2_pitch_connected) {
						midi_num_offset[voice] += 80*0.5f*properties->cv_in_op2_pitch_filtered;
					}
					midi_num_offset[voice] += 80*0.5f*routing->destination_op2_pitch_value(velocity, random, note_number, voice);
					break;
				case 3:
					midi_num_offset[voice] = properties->op3_coarse_semitones_value + properties->op3_freq_fine_value + 0.5f*routing->destination_fine_value(velocity, random, note_number, voice) + 0.5f*routing->destination_op3_fine_value(velocity, random, note_number, voice);
					if (op3_lfo_pitch_amount_value_used) {
						op3_lfo_pitch_amount_value_routing = 0.2f*properties->op3_lfo_pitch_amount_value*routing->destination_op3_lfo_pitch_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op3_lfo_pitch_amount_value_routing*lfo->waveform_sample();
					}
					if (op3_env_pitch_amount_value_used) {
						op3_env_pitch_amount_value_routing = 0.2f*properties->op3_env_pitch_amount_value*routing->destination_op3_pitch_env_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op3_env_pitch_amount_value_routing*pitch_env_tick;
					}
					if (properties->cv_in_op3_pitch_connected) {
						midi_num_offset[voice] += 80*0.5f*properties->cv_in_op3_pitch_filtered;
					}
					midi_num_offset[voice] += 80*0.5f*routing->destination_op3_pitch_value(velocity, random, note_number, voice);
					break;
				case 4:
					midi_num_offset[voice] = properties->op4_coarse_semitones_value + properties->op4_freq_fine_value + 0.5f*routing->destination_fine_value(velocity, random, note_number, voice) + 0.5f*routing->destination_op4_fine_value(velocity, random, note_number, voice);
					if (op4_lfo_pitch_amount_value_used) {
						op4_lfo_pitch_amount_value_routing = 0.2f*properties->op4_lfo_pitch_amount_value*routing->destination_op4_lfo_pitch_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op4_lfo_pitch_amount_value_routing*lfo->waveform_sample();
					}
					if (op4_env_pitch_amount_value_used) {
						op4_env_pitch_amount_value_routing = 0.2f*properties->op4_env_pitch_amount_value*routing->destination_op4_pitch_env_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op4_env_pitch_amount_value_routing*pitch_env_tick;
					}
					if (properties->cv_in_op4_pitch_connected) {
						midi_num_offset[voice] += 80*0.5f*properties->cv_in_op4_pitch_filtered;
					}
					midi_num_offset[voice] += 80*0.5f*routing->destination_op4_pitch_value(velocity, random, note_number, voice);
					break;
				case 5:
					midi_num_offset[voice] = properties->op5_coarse_semitones_value + properties->op5_freq_fine_value + 0.5f*routing->destination_fine_value(velocity, random, note_number, voice) + 0.5f*routing->destination_op5_fine_value(velocity, random, note_number, voice);
					if (op5_lfo_pitch_amount_value_used) {
						op5_lfo_pitch_amount_value_routing = 0.2f*properties->op5_lfo_pitch_amount_value*routing->destination_op5_lfo_pitch_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op5_lfo_pitch_amount_value_routing*lfo->waveform_sample();
					}
					if (op5_env_pitch_amount_value_used) {
						op5_env_pitch_amount_value_routing = 0.2f*properties->op5_env_pitch_amount_value*routing->destination_op5_pitch_env_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op5_env_pitch_amount_value_routing*pitch_env_tick;
					}
					if (properties->cv_in_op5_pitch_connected) {
						midi_num_offset[voice] += 80*0.5f*properties->cv_in_op5_pitch_filtered;
					}
					midi_num_offset[voice] += 80*0.5f*routing->destination_op5_pitch_value(velocity, random, note_number, voice);
					break;
				case 6:
					midi_num_offset[voice] = properties->op6_coarse_semitones_value + properties->op6_freq_fine_value + 0.5f*routing->destination_fine_value(velocity, random, note_number, voice) + 0.5f*routing->destination_op6_fine_value(velocity, random, note_number, voice);
					if (op6_lfo_pitch_amount_value_used) {
						op6_lfo_pitch_amount_value_routing = 0.2f*properties->op6_lfo_pitch_amount_value*routing->destination_op6_lfo_pitch_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op6_lfo_pitch_amount_value_routing*lfo->waveform_sample();
					}
					if (op6_env_pitch_amount_value_used) {
						op6_env_pitch_amount_value_routing = 0.2f*properties->op6_env_pitch_amount_value*routing->destination_op6_pitch_env_amount_value(velocity, random, note_number, voice);
						midi_num_offset[voice] += 40*op6_env_pitch_amount_value_routing*pitch_env_tick;
					}
					if (properties->cv_in_op6_pitch_connected) {
						midi_num_offset[voice] += 80*0.5f*properties->cv_in_op6_pitch_filtered;
					}
					midi_num_offset[voice] += 80*0.5f*routing->destination_op6_pitch_value(velocity, random, note_number, voice);
					break;
			}
			midi_num_offset[voice] += 40*routing->destination_pitch_value(velocity, random, note_number, voice);
			midi_num_offset[voice] += 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f)*properties->pitch_wheel_range;

			// mod amount
			TJBox_Float32 mod_mix = 0.0;
			// lfo
			mod_modulation[voice][LFO_MODULATION] = 1.0f;
			TJBox_Float32 op1_lfo_mod_amount_value_routing;
			TJBox_Float32 op2_lfo_mod_amount_value_routing;
			TJBox_Float32 op3_lfo_mod_amount_value_routing;
			TJBox_Float32 op4_lfo_mod_amount_value_routing;
			TJBox_Float32 op5_lfo_mod_amount_value_routing;
			TJBox_Float32 op6_lfo_mod_amount_value_routing;
			switch(op) {
				case 1:
					if (op1_lfo_mod_amount_value_used) {
						op1_lfo_mod_amount_value_routing = 0.2f*properties->op1_lfo_mod_amount_value*routing->destination_op1_lfo_mod_amount_value(velocity, random, note_number, voice);
						mod_mix = op1_lfo_mod_amount_value_routing;
						if (op1_lfo_mod_amount_value_routing > 0.0) {
							mod_modulation[voice][LFO_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + lfo->waveform_sample());
						}
						else {
							mod_modulation[voice][LFO_MODULATION] = (1.0f + mod_mix) - mod_mix*0.5f*(1.0f - lfo->waveform_sample());
						}
					}
					break;
				case 2:
					if (op2_lfo_mod_amount_value_used) {
						op2_lfo_mod_amount_value_routing = 0.2f*properties->op2_lfo_mod_amount_value*routing->destination_op2_lfo_mod_amount_value(velocity, random, note_number, voice);
						mod_mix = op2_lfo_mod_amount_value_routing;
						if (op2_lfo_mod_amount_value_routing > 0.0) {
							mod_modulation[voice][LFO_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + lfo->waveform_sample());
						}
						else {
							mod_modulation[voice][LFO_MODULATION] = (1.0f + mod_mix) - mod_mix*0.5f*(1.0f - lfo->waveform_sample());
						}
					}
					break;
				case 3:
					if (op3_lfo_mod_amount_value_used) {
						op3_lfo_mod_amount_value_routing = 0.2f*properties->op3_lfo_mod_amount_value*routing->destination_op3_lfo_mod_amount_value(velocity, random, note_number, voice);
						mod_mix = op3_lfo_mod_amount_value_routing;
						if (op3_lfo_mod_amount_value_routing > 0.0) {
							mod_modulation[voice][LFO_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + lfo->waveform_sample());
						}
						else {
							mod_modulation[voice][LFO_MODULATION] = (1.0f + mod_mix) - mod_mix*0.5f*(1.0f - lfo->waveform_sample());
						}
					}
					break;
				case 4:
					if (op4_lfo_mod_amount_value_used) {
						op4_lfo_mod_amount_value_routing = 0.2f*properties->op4_lfo_mod_amount_value*routing->destination_op4_lfo_mod_amount_value(velocity, random, note_number, voice);
						mod_mix = op4_lfo_mod_amount_value_routing;
						if (op4_lfo_mod_amount_value_routing > 0.0) {
							mod_modulation[voice][LFO_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + lfo->waveform_sample());
						}
						else {
							mod_modulation[voice][LFO_MODULATION] = (1.0f + mod_mix) - mod_mix*0.5f*(1.0f - lfo->waveform_sample());
						}
					}
					break;
				case 5:
					if (op5_lfo_mod_amount_value_used) {
						op5_lfo_mod_amount_value_routing = 0.2f*properties->op5_lfo_mod_amount_value*routing->destination_op5_lfo_mod_amount_value(velocity, random, note_number, voice);
						mod_mix = op5_lfo_mod_amount_value_routing;
						if (op5_lfo_mod_amount_value_routing > 0.0) {
							mod_modulation[voice][LFO_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + lfo->waveform_sample());
						}
						else {
							mod_modulation[voice][LFO_MODULATION] = (1.0f + mod_mix) - mod_mix*0.5f*(1.0f - lfo->waveform_sample());
						}
					}
					break;
				case 6:
					if (op6_lfo_mod_amount_value_used) {
						op6_lfo_mod_amount_value_routing = 0.2f*properties->op6_lfo_mod_amount_value*routing->destination_op6_lfo_mod_amount_value(velocity, random, note_number, voice);
						mod_mix = op6_lfo_mod_amount_value_routing;
						if (op6_lfo_mod_amount_value_routing > 0.0) {
							mod_modulation[voice][LFO_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + lfo->waveform_sample());
						}
						else {
							mod_modulation[voice][LFO_MODULATION] = (1.0f + mod_mix) - mod_mix*0.5f*(1.0f - lfo->waveform_sample());
						}
					}
					break;
			}
			// envelope
			mod_modulation[voice][ENV_MODULATION] = 1.0f;
			TJBox_Float32 op1_env_mod_amount_value_routing;
			TJBox_Float32 op2_env_mod_amount_value_routing;
			TJBox_Float32 op3_env_mod_amount_value_routing;
			TJBox_Float32 op4_env_mod_amount_value_routing;
			TJBox_Float32 op5_env_mod_amount_value_routing;
			TJBox_Float32 op6_env_mod_amount_value_routing;
			switch(op) {
				case 1:			
					if (op1_env_mod_amount_value_used) {
						op1_env_mod_amount_value_routing = 0.2f*properties->op1_env_mod_amount_value*routing->destination_op1_mod_env_amount_value(velocity, random, note_number, voice);
						mod_mix = op1_env_mod_amount_value_routing;
						if (properties->op1_env_mod_amount_filtered > 0.5) {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + mod_env_tick);
						}
						else {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f - mod_env_tick);
						}
					}
					break;
				case 2:
					if (op2_env_mod_amount_value_used) {
						op2_env_mod_amount_value_routing = 0.2f*properties->op2_env_mod_amount_value*routing->destination_op2_mod_env_amount_value(velocity, random, note_number, voice);
						mod_mix = op2_env_mod_amount_value_routing;
						if (properties->op2_env_mod_amount_filtered > 0.5) {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + mod_env_tick);
						}
						else {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f - mod_env_tick);
						}
					}
					break;
				case 3:
					if (op3_env_mod_amount_value_used) {
						op3_env_mod_amount_value_routing = 0.2f*properties->op3_env_mod_amount_value*routing->destination_op3_mod_env_amount_value(velocity, random, note_number, voice);
						mod_mix = op3_env_mod_amount_value_routing;
						if (properties->op3_env_mod_amount_filtered > 0.5) {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + mod_env_tick);
						}
						else {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f - mod_env_tick);
						}
					}
					break;
				case 4:
					if (op4_env_mod_amount_value_used) {
						op4_env_mod_amount_value_routing = 0.2f*properties->op4_env_mod_amount_value*routing->destination_op4_mod_env_amount_value(velocity, random, note_number, voice);
						mod_mix = op4_env_mod_amount_value_routing;
						if (properties->op4_env_mod_amount_filtered > 0.5) {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + mod_env_tick);
						}
						else {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f - mod_env_tick);
						}
					}
					break;
				case 5:
					if (op5_env_mod_amount_value_used) {
						op5_env_mod_amount_value_routing = 0.2f*properties->op5_env_mod_amount_value*routing->destination_op5_mod_env_amount_value(velocity, random, note_number, voice);
						mod_mix = op5_env_mod_amount_value_routing;
						if (properties->op5_env_mod_amount_filtered > 0.5) {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + mod_env_tick);
						}
						else {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f - mod_env_tick);
						}
					}
					break;
				case 6:
					if (op6_env_mod_amount_value_used) {
						op6_env_mod_amount_value_routing = 0.2f*properties->op6_env_mod_amount_value*routing->destination_op6_mod_env_amount_value(velocity, random, note_number, voice);
						mod_mix = op6_env_mod_amount_value_routing;
						if (properties->op6_env_mod_amount_filtered > 0.5) {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + mod_env_tick);
						}
						else {
							mod_modulation[voice][ENV_MODULATION] = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f - mod_env_tick);
						}
					}
					break;
			}
			// routing
			mod_modulation[voice][ROUTE_MODULATION] = 1.0f;
			switch(op) {
				case 1:
					mod_modulation[voice][ROUTE_MODULATION] = routing->destination_op1_mod_value(velocity, random, note_number, voice);
					break;
				case 2:
					mod_modulation[voice][ROUTE_MODULATION] = routing->destination_op2_mod_value(velocity, random, note_number, voice);
					break;
				case 3:
					mod_modulation[voice][ROUTE_MODULATION] = routing->destination_op3_mod_value(velocity, random, note_number, voice);
					break;
				case 4:
					mod_modulation[voice][ROUTE_MODULATION] = routing->destination_op4_mod_value(velocity, random, note_number, voice);
					break;
				case 5:
					mod_modulation[voice][ROUTE_MODULATION] = routing->destination_op5_mod_value(velocity, random, note_number, voice);
					break;
				case 6:
					mod_modulation[voice][ROUTE_MODULATION] = routing->destination_op6_mod_value(velocity, random, note_number, voice);
					break;
			}

			// cv
			mod_modulation[voice][CV_MODULATION] = 1.0f;
			switch(op) {
				case 1:
					if (properties->cv_in_op1_mod_connected) {
						mod_modulation[voice][CV_MODULATION] = 0.5f*(1.0f + properties->cv_in_op1_mod_filtered);
					}
					break;
				case 2:
					if (properties->cv_in_op2_mod_connected) {
						mod_modulation[voice][CV_MODULATION] = 0.5f*(1.0f + properties->cv_in_op2_mod_filtered);
					}
					break;
				case 3:
					if (properties->cv_in_op3_mod_connected) {
						mod_modulation[voice][CV_MODULATION] = 0.5f*(1.0f + properties->cv_in_op3_mod_filtered);
					}
					break;
				case 4:
					if (properties->cv_in_op4_mod_connected) {
						mod_modulation[voice][CV_MODULATION] = 0.5f*(1.0f + properties->cv_in_op4_mod_filtered);
					}
					break;
				case 5:
					if (properties->cv_in_op5_mod_connected) {
						mod_modulation[voice][CV_MODULATION] = 0.5f*(1.0f + properties->cv_in_op5_mod_filtered);
					}
					break;
				case 6:
					if (properties->cv_in_op6_mod_connected) {
						mod_modulation[voice][CV_MODULATION] = 0.5f*(1.0f + properties->cv_in_op6_mod_filtered);
					}
					break;
			}

			// phase
			phase_mod[voice] = 0.0;
			TJBox_Float32 op1_lfo_phase_amount_value_routing;
			TJBox_Float32 op2_lfo_phase_amount_value_routing;
			TJBox_Float32 op3_lfo_phase_amount_value_routing;
			TJBox_Float32 op4_lfo_phase_amount_value_routing;
			TJBox_Float32 op5_lfo_phase_amount_value_routing;
			TJBox_Float32 op6_lfo_phase_amount_value_routing;
			TJBox_Float32 op1_env_phase_amount_value_routing;
			TJBox_Float32 op2_env_phase_amount_value_routing;
			TJBox_Float32 op3_env_phase_amount_value_routing;
			TJBox_Float32 op4_env_phase_amount_value_routing;
			TJBox_Float32 op5_env_phase_amount_value_routing;
			TJBox_Float32 op6_env_phase_amount_value_routing;
			switch(op) {
				case 1:
					if (op1_lfo_phase_amount_value_used) {
						op1_lfo_phase_amount_value_routing = 0.2f*properties->op1_lfo_phase_amount_value*routing->destination_op1_lfo_phase_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op1_lfo_phase_amount_value_routing*lfo->waveform_sample();
					}
					if (op1_env_phase_amount_value_used) {
						op1_env_phase_amount_value_routing = 0.2f*properties->op1_env_phase_amount_value*routing->destination_op1_phase_env_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op1_env_phase_amount_value_routing*phase_env_tick;
					}
					if (properties->cv_in_op1_phase_connected) {
						phase_mod[voice] += 0.5f*properties->cv_in_op1_phase_filtered;
					}
					phase_mod[voice] += 0.5f*routing->destination_op1_phase_value(velocity, random, note_number, voice);
					break;
				case 2:
					if (op2_lfo_phase_amount_value_used) {
						op2_lfo_phase_amount_value_routing = 0.2f*properties->op2_lfo_phase_amount_value*routing->destination_op2_lfo_phase_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op2_lfo_phase_amount_value_routing*lfo->waveform_sample();
					}
					if (op2_env_phase_amount_value_used) {
						op2_env_phase_amount_value_routing = 0.2f*properties->op2_env_phase_amount_value*routing->destination_op2_phase_env_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op2_env_phase_amount_value_routing*phase_env_tick;
					}
					if (properties->cv_in_op2_phase_connected) {
						phase_mod[voice] += 0.5f*properties->cv_in_op2_phase_filtered;
					}
					phase_mod[voice] += 0.5f*routing->destination_op2_phase_value(velocity, random, note_number, voice);
					break;
				case 3:
					if (op3_lfo_phase_amount_value_used) {
						op3_lfo_phase_amount_value_routing = 0.2f*properties->op3_lfo_phase_amount_value*routing->destination_op3_lfo_phase_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op3_lfo_phase_amount_value_routing*lfo->waveform_sample();
					}
					if (op3_env_phase_amount_value_used) {
						op3_env_phase_amount_value_routing = 0.2f*properties->op3_env_phase_amount_value*routing->destination_op3_phase_env_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op3_env_phase_amount_value_routing*phase_env_tick;
					}
					if (properties->cv_in_op3_phase_connected) {
						phase_mod[voice] += 0.5f*properties->cv_in_op3_phase_filtered;
					}
					phase_mod[voice] += 0.5f*routing->destination_op3_phase_value(velocity, random, note_number, voice);
					break;
				case 4:
					if (op4_lfo_phase_amount_value_used) {
						op4_lfo_phase_amount_value_routing = 0.2f*properties->op4_lfo_phase_amount_value*routing->destination_op4_lfo_phase_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op4_lfo_phase_amount_value_routing*lfo->waveform_sample();
					}
					if (op4_env_phase_amount_value_used) {
						op4_env_phase_amount_value_routing = 0.2f*properties->op4_env_phase_amount_value*routing->destination_op4_phase_env_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op4_env_phase_amount_value_routing*phase_env_tick;
					}
					if (properties->cv_in_op4_phase_connected) {
						phase_mod[voice] += 0.5f*properties->cv_in_op4_phase_filtered;
					}
					phase_mod[voice] += 0.5f*routing->destination_op4_phase_value(velocity, random, note_number, voice);
					break;
				case 5:
					if (op5_lfo_phase_amount_value_used) {
						op5_lfo_phase_amount_value_routing = 0.2f*properties->op5_lfo_phase_amount_value*routing->destination_op5_lfo_phase_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op5_lfo_phase_amount_value_routing*lfo->waveform_sample();
					}
					if (op5_env_phase_amount_value_used) {
						op5_env_phase_amount_value_routing = 0.2f*properties->op5_env_phase_amount_value*routing->destination_op5_phase_env_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op5_env_phase_amount_value_routing*phase_env_tick;
					}
					if (properties->cv_in_op5_phase_connected) {
						phase_mod[voice] += 0.5f*properties->cv_in_op5_phase_filtered;
					}
					phase_mod[voice] += 0.5f*routing->destination_op5_phase_value(velocity, random, note_number, voice);
					break;
				case 6:
					if (op6_lfo_phase_amount_value_used) {
						op6_lfo_phase_amount_value_routing = 0.2f*properties->op6_lfo_phase_amount_value*routing->destination_op6_lfo_phase_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op6_lfo_phase_amount_value_routing*lfo->waveform_sample();
					}
					if (op6_env_phase_amount_value_used) {
						op6_env_phase_amount_value_routing = 0.2f*properties->op6_env_phase_amount_value*routing->destination_op6_phase_env_amount_value(velocity, random, note_number, voice);
						phase_mod[voice] += 0.5f*op6_env_phase_amount_value_routing*phase_env_tick;
					}
					if (properties->cv_in_op6_phase_connected) {
						phase_mod[voice] += 0.5f*properties->cv_in_op6_phase_filtered;
					}
					phase_mod[voice] += 0.5f*routing->destination_op6_phase_value(velocity, random, note_number, voice);
					break;
			}

			// volume
			TJBox_Float32 fade = 0.0;
			// lfo
			TJBox_Float32 vol_mult_lfo = 1.0f;
			TJBox_Float32 lfo_sample = 0.0;
			TJBox_Float32 op1_lfo_vol_amount_value_routing;
			TJBox_Float32 op2_lfo_vol_amount_value_routing;
			TJBox_Float32 op3_lfo_vol_amount_value_routing;
			TJBox_Float32 op4_lfo_vol_amount_value_routing;
			TJBox_Float32 op5_lfo_vol_amount_value_routing;
			TJBox_Float32 op6_lfo_vol_amount_value_routing;
			switch(op) {
				case 1:
					if (op1_lfo_vol_amount_value_used) {
						op1_lfo_vol_amount_value_routing = 0.2f*properties->op1_lfo_vol_amount_value*routing->destination_op1_lfo_vol_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op1_lfo_vol_amount_value_routing);
						lfo_sample = 0.5f + 0.5f*op1_lfo_vol_amount_value_routing*lfo->waveform_sample();
						vol_mult_lfo = (1.0f - fade) + fade*lfo_sample;
					}
					break;
				case 2:
					if (op2_lfo_vol_amount_value_used) {
						op2_lfo_vol_amount_value_routing = 0.2f*properties->op2_lfo_vol_amount_value*routing->destination_op2_lfo_vol_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op2_lfo_vol_amount_value_routing);
						lfo_sample = 0.5f + 0.5f*op2_lfo_vol_amount_value_routing*lfo->waveform_sample();
						vol_mult_lfo = (1.0f - fade) + fade*lfo_sample;
					}
					break;
				case 3:
					if (op3_lfo_vol_amount_value_used) {
						op3_lfo_vol_amount_value_routing = 0.2f*properties->op3_lfo_vol_amount_value*routing->destination_op3_lfo_vol_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op3_lfo_vol_amount_value_routing);
						lfo_sample = 0.5f + 0.5f*op3_lfo_vol_amount_value_routing*lfo->waveform_sample();
						vol_mult_lfo = (1.0f - fade) + fade*lfo_sample;
					}
					break;
				case 4:
					if (op4_lfo_vol_amount_value_used) {
						op4_lfo_vol_amount_value_routing = 0.2f*properties->op4_lfo_vol_amount_value*routing->destination_op4_lfo_vol_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op4_lfo_vol_amount_value_routing);
						lfo_sample = 0.5f + 0.5f*op4_lfo_vol_amount_value_routing*lfo->waveform_sample();
						vol_mult_lfo = (1.0f - fade) + fade*lfo_sample;
					}
					break;
				case 5:
					if (op5_lfo_vol_amount_value_used) {
						op5_lfo_vol_amount_value_routing = 0.2f*properties->op5_lfo_vol_amount_value*routing->destination_op5_lfo_vol_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op5_lfo_vol_amount_value_routing);
						lfo_sample = 0.5f + 0.5f*op5_lfo_vol_amount_value_routing*lfo->waveform_sample();
						vol_mult_lfo = (1.0f - fade) + fade*lfo_sample;
					}
					break;
				case 6:
					if (op6_lfo_vol_amount_value_used) {
						op6_lfo_vol_amount_value_routing = 0.2f*properties->op6_lfo_vol_amount_value*routing->destination_op6_lfo_vol_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op6_lfo_vol_amount_value_routing);
						lfo_sample = 0.5f + 0.5f*op6_lfo_vol_amount_value_routing*lfo->waveform_sample();
						vol_mult_lfo = (1.0f - fade) + fade*lfo_sample;
					}
					break;
			}

			// envelope
			TJBox_Float32 vol_mult_env = 1.0f;
			TJBox_Float32 env_sample = 0.0;
			TJBox_Float32 op1_env_vol_amount_value_routing;
			TJBox_Float32 op2_env_vol_amount_value_routing;
			TJBox_Float32 op3_env_vol_amount_value_routing;
			TJBox_Float32 op4_env_vol_amount_value_routing;
			TJBox_Float32 op5_env_vol_amount_value_routing;
			TJBox_Float32 op6_env_vol_amount_value_routing;
			switch(op) {
				case 1:
					if (op1_env_vol_amount_value_used) {
						op1_env_vol_amount_value_routing = 0.2f*properties->op1_env_vol_amount_value*routing->destination_op1_vol_env_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op1_env_vol_amount_value_routing);
						env_sample = 0.5f + (properties->op1_env_vol_amount_filtered-0.5f)*vol_env_tick;
						vol_mult_env = (1.0f - fade) + fade*env_sample;
					}
					break;
				case 2:
					if (op2_env_vol_amount_value_used) {
						op2_env_vol_amount_value_routing = 0.2f*properties->op2_env_vol_amount_value*routing->destination_op2_vol_env_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op2_env_vol_amount_value_routing);
						env_sample = 0.5f + (properties->op2_env_vol_amount_filtered-0.5f)*vol_env_tick;
						vol_mult_env = (1.0f - fade) + fade*env_sample;
					}
					break;
				case 3:
					if (op3_env_vol_amount_value_used) {
						op3_env_vol_amount_value_routing = 0.2f*properties->op3_env_vol_amount_value*routing->destination_op3_vol_env_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op3_env_vol_amount_value_routing);
						env_sample = 0.5f + (properties->op3_env_vol_amount_filtered-0.5f)*vol_env_tick;
						vol_mult_env = (1.0f - fade) + fade*env_sample;
					}
					break;
				case 4:
					if (op4_env_vol_amount_value_used) {
						op4_env_vol_amount_value_routing = 0.2f*properties->op4_env_vol_amount_value*routing->destination_op4_vol_env_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op4_env_vol_amount_value_routing);
						env_sample = 0.5f + (properties->op4_env_vol_amount_filtered-0.5f)*vol_env_tick;
						vol_mult_env = (1.0f - fade) + fade*env_sample;
					}
					break;
				case 5:
					if (op5_env_vol_amount_value_used) {
						op5_env_vol_amount_value_routing = 0.2f*properties->op5_env_vol_amount_value*routing->destination_op5_vol_env_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op5_env_vol_amount_value_routing);
						env_sample = 0.5f + (properties->op5_env_vol_amount_filtered-0.5f)*vol_env_tick;
						vol_mult_env = (1.0f - fade) + fade*env_sample;
					}
					break;
				case 6:
					if (op6_env_vol_amount_value_used) {
						op6_env_vol_amount_value_routing = 0.2f*properties->op6_env_vol_amount_value*routing->destination_op6_vol_env_amount_value(velocity, random, note_number, voice);
						fade = 2.0f*my_fabs(0.5f*op6_env_vol_amount_value_routing);
						env_sample = 0.5f + (properties->op6_env_vol_amount_filtered-0.5f)*vol_env_tick;
						vol_mult_env = (1.0f - fade) + fade*env_sample;
					}
					break;
			}

			// routing
			TJBox_Float32 vol_mult_routing = 1.0f;
			switch(op) {
				case 1:
					vol_mult_routing = routing->destination_op1_vol_value(velocity, random, note_number, voice);
					break;
				case 2:
					vol_mult_routing = routing->destination_op2_vol_value(velocity, random, note_number, voice);
					break;
				case 3:
					vol_mult_routing = routing->destination_op3_vol_value(velocity, random, note_number, voice);
					break;
				case 4:
					vol_mult_routing = routing->destination_op4_vol_value(velocity, random, note_number, voice);
					break;
				case 5:
					vol_mult_routing = routing->destination_op5_vol_value(velocity, random, note_number, voice);
					break;
				case 6:
					vol_mult_routing = routing->destination_op6_vol_value(velocity, random, note_number, voice);
					break;
			}

			// cv
			TJBox_Float32 vol_mult_cv = 1.0f;
			switch(op) {
				case 1:
					if (properties->cv_in_op1_vol_connected) {
						vol_mult_cv = 0.5f + 0.5f*properties->cv_in_op1_vol_filtered;
					}
					break;
				case 2:
					if (properties->cv_in_op2_vol_connected) {
						vol_mult_cv = 0.5f + 0.5f*properties->cv_in_op2_vol_filtered;
					}
					break;
				case 3:
					if (properties->cv_in_op3_vol_connected) {
						vol_mult_cv = 0.5f + 0.5f*properties->cv_in_op3_vol_filtered;
					}
					break;
				case 4:
					if (properties->cv_in_op4_vol_connected) {
						vol_mult_cv = 0.5f + 0.5f*properties->cv_in_op4_vol_filtered;
					}
					break;
				case 5:
					if (properties->cv_in_op5_vol_connected) {
						vol_mult_cv = 0.5f + 0.5f*properties->cv_in_op5_vol_filtered;
					}
					break;
				case 6:
					if (properties->cv_in_op6_vol_connected) {
						vol_mult_cv = 0.5f + 0.5f*properties->cv_in_op6_vol_filtered;
					}
					break;
			}

			// volume knob
			TJBox_Float32 vol_mult_knob = 1.0f;
			switch(op) {
				case 1:
					vol_mult_knob = properties->op1_volume_filtered;
					break;
				case 2:
					vol_mult_knob = properties->op2_volume_filtered;
					break;
				case 3:
					vol_mult_knob = properties->op3_volume_filtered;
					break;
				case 4:
					vol_mult_knob = properties->op4_volume_filtered;
					break;
				case 5:
					vol_mult_knob = properties->op5_volume_filtered;
					break;
				case 6:
					vol_mult_knob = properties->op6_volume_filtered;
					break;
			}

			vol_mult[voice] = vol_mult_lfo*vol_mult_env*vol_mult_routing*vol_mult_cv*vol_mult_knob;
			vol_mult[voice] *= vol_mult[voice]*vol_mult[voice];

			// pan
			pan[voice] = 1.0f;
			TJBox_Float32 op1_lfo_pan_amount_value_routing;
			TJBox_Float32 op2_lfo_pan_amount_value_routing;
			TJBox_Float32 op3_lfo_pan_amount_value_routing;
			TJBox_Float32 op4_lfo_pan_amount_value_routing;
			TJBox_Float32 op5_lfo_pan_amount_value_routing;
			TJBox_Float32 op6_lfo_pan_amount_value_routing;
			TJBox_Float32 op1_env_pan_amount_value_routing;
			TJBox_Float32 op2_env_pan_amount_value_routing;
			TJBox_Float32 op3_env_pan_amount_value_routing;
			TJBox_Float32 op4_env_pan_amount_value_routing;
			TJBox_Float32 op5_env_pan_amount_value_routing;
			TJBox_Float32 op6_env_pan_amount_value_routing;
			switch(op) {
				case 1:
					if (op1_lfo_pan_amount_value_used) {
						op1_lfo_pan_amount_value_routing = 0.2f*properties->op1_lfo_pan_amount_value*routing->destination_op1_lfo_pan_amount_value(velocity, random, note_number, voice);
						pan[voice] += op1_lfo_pan_amount_value_routing*lfo->waveform_sample();
					}
					if (op1_env_pan_amount_value_used) {
						op1_env_pan_amount_value_routing = 0.2f*properties->op1_env_pan_amount_value*routing->destination_op1_pan_env_amount_value(velocity, random, note_number, voice);
						pan[voice] += op1_env_pan_amount_value_routing*pan_env_tick;
					}
					if (properties->cv_in_op1_pan_connected) {
						pan[voice] += properties->cv_in_op1_pan_filtered;
					}
					pan[voice] += routing->destination_op1_pan_value(velocity, random, note_number, voice);
					break;
				case 2:
					if (op2_lfo_pan_amount_value_used) {
						op2_lfo_pan_amount_value_routing = 0.2f*properties->op2_lfo_pan_amount_value*routing->destination_op2_lfo_pan_amount_value(velocity, random, note_number, voice);
						pan[voice] += op2_lfo_pan_amount_value_routing*lfo->waveform_sample();
					}
					if (op2_env_pan_amount_value_used) {
						op2_env_pan_amount_value_routing = 0.2f*properties->op2_env_pan_amount_value*routing->destination_op2_pan_env_amount_value(velocity, random, note_number, voice);
						pan[voice] += op2_env_pan_amount_value_routing*pan_env_tick;
					}
					if (properties->cv_in_op2_pan_connected) {
						pan[voice] += properties->cv_in_op2_pan_filtered;
					}
					pan[voice] += routing->destination_op2_pan_value(velocity, random, note_number, voice);
					break;
				case 3:
					if (op3_lfo_pan_amount_value_used) {
						op3_lfo_pan_amount_value_routing = 0.2f*properties->op3_lfo_pan_amount_value*routing->destination_op3_lfo_pan_amount_value(velocity, random, note_number, voice);
						pan[voice] += op3_lfo_pan_amount_value_routing*lfo->waveform_sample();
					}
					if (op3_env_pan_amount_value_used) {
						op3_env_pan_amount_value_routing = 0.2f*properties->op3_env_pan_amount_value*routing->destination_op3_pan_env_amount_value(velocity, random, note_number, voice);
						pan[voice] += op3_env_pan_amount_value_routing*pan_env_tick;
					}
					if (properties->cv_in_op3_pan_connected) {
						pan[voice] += properties->cv_in_op3_pan_filtered;
					}
					pan[voice] += routing->destination_op3_pan_value(velocity, random, note_number, voice);
					break;
				case 4:
					if (op4_lfo_pan_amount_value_used) {
						op4_lfo_pan_amount_value_routing = 0.2f*properties->op4_lfo_pan_amount_value*routing->destination_op4_lfo_pan_amount_value(velocity, random, note_number, voice);
						pan[voice] += op4_lfo_pan_amount_value_routing*lfo->waveform_sample();
					}
					if (op4_env_pan_amount_value_used) {
						op4_env_pan_amount_value_routing = 0.2f*properties->op4_env_pan_amount_value*routing->destination_op4_pan_env_amount_value(velocity, random, note_number, voice);
						pan[voice] += op4_env_pan_amount_value_routing*pan_env_tick;
					}
					if (properties->cv_in_op4_pan_connected) {
						pan[voice] += properties->cv_in_op4_pan_filtered;
					}
					pan[voice] += routing->destination_op4_pan_value(velocity, random, note_number, voice);
					break;
				case 5:
					if (op5_lfo_pan_amount_value_used) {
						op5_lfo_pan_amount_value_routing = 0.2f*properties->op5_lfo_pan_amount_value*routing->destination_op5_lfo_pan_amount_value(velocity, random, note_number, voice);
						pan[voice] += op5_lfo_pan_amount_value_routing*lfo->waveform_sample();
					}
					if (op5_env_pan_amount_value_used) {
						op5_env_pan_amount_value_routing = 0.2f*properties->op5_env_pan_amount_value*routing->destination_op5_pan_env_amount_value(velocity, random, note_number, voice);
						pan[voice] += op5_env_pan_amount_value_routing*pan_env_tick;
					}
					if (properties->cv_in_op5_pan_connected) {
						pan[voice] += properties->cv_in_op5_pan_filtered;
					}
					pan[voice] += routing->destination_op5_pan_value(velocity, random, note_number, voice);
					break;
				case 6:
					if (op6_lfo_pan_amount_value_used) {
						op6_lfo_pan_amount_value_routing = 0.2f*properties->op6_lfo_pan_amount_value*routing->destination_op6_lfo_pan_amount_value(velocity, random, note_number, voice);
						pan[voice] += op6_lfo_pan_amount_value_routing*lfo->waveform_sample();
					}
					if (op6_env_pan_amount_value_used) {
						op6_env_pan_amount_value_routing = 0.2f*properties->op6_env_pan_amount_value*routing->destination_op6_pan_env_amount_value(velocity, random, note_number, voice);
						pan[voice] += op6_env_pan_amount_value_routing*pan_env_tick;
					}
					if (properties->cv_in_op6_pan_connected) {
						pan[voice] += properties->cv_in_op6_pan_filtered;
					}
					pan[voice] += routing->destination_op6_pan_value(velocity, random, note_number, voice);
					break;
			}
			if (pan[voice] < 0.0) {
				pan[voice] = 0.0;
			}
			else if (pan[voice] > 2.0f) {
				pan[voice] = 2.0f;
			}

			iir_new = 0.01f/(properties->oversampling+1);
			iir_old = 1.0f - iir_new;
			float4x32 iir_new_vec_tmp = {iir_new, iir_new, iir_new, iir_new};
			iir_new_vec = iir_new_vec_tmp;
			float4x32 ones = {1.0f, 1.0f, 1.0f, 1.0f};
			iir_old_vec = ones - iir_new_vec;
		} // end non-unison voice

		// begin needs unison voice
		TJBox_Float32 midi_num_diff = midi_num - 72;
		switch(op) {
			case 1:
				if (my_fabs(properties->op1_kb_tracking_value - 1.0f) > KNOB_AT_ZERO) {
					midi_num_diff *= properties->op1_kb_tracking_value;
				}
				break;
			case 2:
				if (my_fabs(properties->op2_kb_tracking_value - 1.0f) > KNOB_AT_ZERO) {
					midi_num_diff *= properties->op2_kb_tracking_value;
				}
				break;
			case 3:
				if (my_fabs(properties->op3_kb_tracking_value - 1.0f) > KNOB_AT_ZERO) {
					midi_num_diff *= properties->op3_kb_tracking_value;
				}
				break;
			case 4:
				if (my_fabs(properties->op4_kb_tracking_value - 1.0f) > KNOB_AT_ZERO) {
					midi_num_diff *= properties->op4_kb_tracking_value;
				}
				break;
			case 5:
				if (my_fabs(properties->op5_kb_tracking_value - 1.0f) > KNOB_AT_ZERO) {
					midi_num_diff *= properties->op5_kb_tracking_value;
				}
				break;
			case 6:
				if (my_fabs(properties->op6_kb_tracking_value - 1.0f) > KNOB_AT_ZERO) {
					midi_num_diff *= properties->op6_kb_tracking_value;
				}
				break;
		}
		midi_num = 72 + midi_num_diff;

		TJBox_Float32 midi_num_total = midi_num + midi_num_offset[voice];
		if (midi_num_total != midi_num_prev[unison_voice] || properties->master_tune_value != master_tune_value_prev[unison_voice]) {
			freq_value[unison_voice] = midi_to_freq(midi_num_total);
			midi_num_prev[unison_voice] = midi_num_total;
			master_tune_value_prev[unison_voice] = properties->master_tune_value;
		}

		// calculate table entry
		int midi_num_int = (int)midi_num_total;
		int midi_num_mod_four = midi_num_int % 4;
		midi_num_int -= midi_num_mod_four;
		if (midi_num_int < 16) {
			midi_num_int = 16;
		}
		if (midi_num_int > 120) {
			midi_num_int = 120;
		}
		midi_num_frac[unison_voice] = (midi_num_total - midi_num_int)/4.0f;
		if (midi_num_frac[unison_voice] < 0.0) {
			midi_num_frac[unison_voice] = 0.0;
		}
		if (midi_num_frac[unison_voice] > 1.0) {
			midi_num_frac[unison_voice] = 1.0;
		}
		midi_num_index[unison_voice] = (midi_num_int - 16)/4; // ??? Future quality improvement: don't divide by 4 for better quality -> midi_num_index[unison_voice] = midi_num_int - 16;

		// end needs unison voice
	}
	else {
		update_counter[unison_voice]--;
	}

	if (unison_voice % UNISON_VOICES_MAX == 0) {
		mod_modulation_filtered[voice] = iir_old_vec*mod_modulation_filtered[voice] + iir_new_vec*mod_modulation[voice];
		phase_mod_filtered[voice] = iir_old*phase_mod_filtered[voice] + iir_new*phase_mod[voice];
		vol_mult_filtered[voice] = iir_old*vol_mult_filtered[voice] + iir_new*vol_mult[voice];
		pan_filtered[voice] = iir_old*pan_filtered[voice] + iir_new*pan[voice];
	}
}

float4x32 waveform_tick1234(float4x32 system_sample_rate_vec, operator_t **operators, int voice, int unison_voice, float4x32 freq_mod, float4x32 ring_mod, float4x32 *x) {
	float4x32 lfo_modulation_vec = {operators[0]->mod_modulation_filtered[voice][LFO_MODULATION], operators[1]->mod_modulation_filtered[voice][LFO_MODULATION], operators[2]->mod_modulation_filtered[voice][LFO_MODULATION], operators[3]->mod_modulation_filtered[voice][LFO_MODULATION]};
	float4x32 env_modulation_vec = {operators[0]->mod_modulation_filtered[voice][ENV_MODULATION], operators[1]->mod_modulation_filtered[voice][ENV_MODULATION], operators[2]->mod_modulation_filtered[voice][ENV_MODULATION], operators[3]->mod_modulation_filtered[voice][ENV_MODULATION]};
	float4x32 route_modulation_vec = {operators[0]->mod_modulation_filtered[voice][ROUTE_MODULATION], operators[1]->mod_modulation_filtered[voice][ROUTE_MODULATION], operators[2]->mod_modulation_filtered[voice][ROUTE_MODULATION], operators[3]->mod_modulation_filtered[voice][ROUTE_MODULATION]};
	float4x32 cv_modulation_vec = {operators[0]->mod_modulation_filtered[voice][CV_MODULATION], operators[1]->mod_modulation_filtered[voice][CV_MODULATION], operators[2]->mod_modulation_filtered[voice][CV_MODULATION], operators[3]->mod_modulation_filtered[voice][CV_MODULATION]};

	freq_mod = freq_mod*lfo_modulation_vec;
	freq_mod = freq_mod*env_modulation_vec;
	freq_mod = freq_mod*route_modulation_vec;
	freq_mod = freq_mod*cv_modulation_vec;

	float4x32 onesf = {1.0f, 1.0f, 1.0f, 1.0f};

	ring_mod = (onesf - lfo_modulation_vec) + lfo_modulation_vec*ring_mod;
	ring_mod = (onesf - env_modulation_vec) + env_modulation_vec*ring_mod;
	ring_mod = (onesf - route_modulation_vec) + route_modulation_vec*ring_mod;
	ring_mod = (onesf - cv_modulation_vec) + cv_modulation_vec*ring_mod;

	float4x32 phase_mod_filtered_vec = {operators[0]->phase_mod_filtered[voice], operators[1]->phase_mod_filtered[voice], operators[2]->phase_mod_filtered[voice], operators[3]->phase_mod_filtered[voice]}; 
	float4x32 my_midi_num_frac_vec = {operators[0]->midi_num_frac[unison_voice], operators[1]->midi_num_frac[unison_voice], operators[2]->midi_num_frac[unison_voice], operators[3]->midi_num_frac[unison_voice]};
	int4x32 my_midi_num_index_vec = {operators[0]->midi_num_index[unison_voice], operators[1]->midi_num_index[unison_voice], operators[2]->midi_num_index[unison_voice], operators[3]->midi_num_index[unison_voice]};

	// waveform
	int4x32 onesi = {1, 1, 1, 1};
	float4x32 thirtytwos = {32.0f, 32.0f, 32.0f, 32.0f};
	float4x32 index_vec = *x + phase_mod_filtered_vec + freq_mod + thirtytwos;
	int4x32 index_int_vec = __builtin_convertvector(index_vec, int4x32);
	index_vec = index_vec - __builtin_convertvector(index_int_vec, float4x32);
	float4x32 wave_table_size_vec = {WAVETABLE_SIZE, WAVETABLE_SIZE, WAVETABLE_SIZE, WAVETABLE_SIZE};
	float4x32 w_vec = index_vec*wave_table_size_vec;
	int4x32 w_int_vec = __builtin_convertvector(w_vec, int4x32);
	float4x32 sample_frac = w_vec - __builtin_convertvector(w_int_vec, float4x32);
	int4x32 y_int_vec = w_int_vec + onesi;
	float4x32 one_minus_my_midi_num_frac_vec = onesf - my_midi_num_frac_vec;
	
	int4x32 wavetable_size_plus_one = {(WAVETABLE_SIZE+1), (WAVETABLE_SIZE+1), (WAVETABLE_SIZE+1), (WAVETABLE_SIZE+1)};
	int4x32 lookup_a = wavetable_size_plus_one*my_midi_num_index_vec + w_int_vec;
	int4x32 lookup_b = wavetable_size_plus_one*(my_midi_num_index_vec+onesi)+w_int_vec;
	int4x32 lookup_c = wavetable_size_plus_one*my_midi_num_index_vec + y_int_vec;
	int4x32 lookup_d = wavetable_size_plus_one*(my_midi_num_index_vec+onesi)+y_int_vec;
	float4x32 waveform_a = {operators[0]->wavetable[lookup_a[0]], operators[1]->wavetable[lookup_a[1]], operators[2]->wavetable[lookup_a[2]], operators[3]->wavetable[lookup_a[3]]};
	float4x32 waveform_b = {operators[0]->wavetable[lookup_b[0]], operators[1]->wavetable[lookup_b[1]], operators[2]->wavetable[lookup_b[2]], operators[3]->wavetable[lookup_b[3]]};
	float4x32 waveform_c = {operators[0]->wavetable[lookup_c[0]], operators[1]->wavetable[lookup_c[1]], operators[2]->wavetable[lookup_c[2]], operators[3]->wavetable[lookup_c[3]]};
	float4x32 waveform_d = {operators[0]->wavetable[lookup_d[0]], operators[1]->wavetable[lookup_c[1]], operators[2]->wavetable[lookup_d[2]], operators[3]->wavetable[lookup_d[3]]};
	float4x32 waveform_1 = one_minus_my_midi_num_frac_vec*waveform_a + my_midi_num_frac_vec*waveform_b;
	float4x32 waveform_2 = one_minus_my_midi_num_frac_vec*waveform_c + my_midi_num_frac_vec*waveform_d;
	float4x32 waveform = (onesf - sample_frac)*waveform_1 + sample_frac*waveform_2;

	float4x32 freq_vec = {operators[0]->freq_value[unison_voice], operators[1]->freq_value[unison_voice], operators[2]->freq_value[unison_voice], operators[3]->freq_value[unison_voice]};
	float4x32 incr_vec = freq_vec/system_sample_rate_vec;
	float4x32 x_vec = *x + incr_vec;
	int4x32 x_int_vec = __builtin_convertvector(x_vec, int4x32);
	x_vec = x_vec - __builtin_convertvector(x_int_vec, float4x32);
	*x = x_vec;

	// ring modulation
	waveform = waveform*ring_mod;

	for (int i = 0; i < 4; i++) {
		if (waveform[i] > 10) {
			waveform[i] = 10;
		}
		else if (waveform[i] < -10) {
			waveform[i] = -10;
		}
	}

	return waveform;
}

float4x32 waveform_tick56(float4x32 system_sample_rate_vec, operator_t **operators, int voice, int unison_voice, float4x32 freq_mod, float4x32 ring_mod, float4x32 *x) {
	float4x32 lfo_modulation_vec = {operators[4]->mod_modulation_filtered[voice][LFO_MODULATION], operators[5]->mod_modulation_filtered[voice][LFO_MODULATION]};
	float4x32 env_modulation_vec = {operators[4]->mod_modulation_filtered[voice][ENV_MODULATION], operators[5]->mod_modulation_filtered[voice][ENV_MODULATION]};
	float4x32 route_modulation_vec = {operators[4]->mod_modulation_filtered[voice][ROUTE_MODULATION], operators[5]->mod_modulation_filtered[voice][ROUTE_MODULATION]};
	float4x32 cv_modulation_vec = {operators[4]->mod_modulation_filtered[voice][CV_MODULATION], operators[5]->mod_modulation_filtered[voice][CV_MODULATION]};

	freq_mod = freq_mod*lfo_modulation_vec;
	freq_mod = freq_mod*env_modulation_vec;
	freq_mod = freq_mod*route_modulation_vec;
	freq_mod = freq_mod*cv_modulation_vec;

	float4x32 onesf = {1.0f, 1.0f, 1.0f, 1.0f};

	ring_mod = (onesf - lfo_modulation_vec) + lfo_modulation_vec*ring_mod;
	ring_mod = (onesf - env_modulation_vec) + env_modulation_vec*ring_mod;
	ring_mod = (onesf - route_modulation_vec) + route_modulation_vec*ring_mod;
	ring_mod = (onesf - cv_modulation_vec) + cv_modulation_vec*ring_mod;

	float4x32 phase_mod_filtered_vec = {operators[4]->phase_mod_filtered[voice], operators[5]->phase_mod_filtered[voice], 0.0, 0.0}; 
	float4x32 my_midi_num_frac_vec = {operators[4]->midi_num_frac[unison_voice], operators[5]->midi_num_frac[unison_voice], 0.0, 0.0};
	int4x32 my_midi_num_index_vec = {operators[4]->midi_num_index[unison_voice], operators[5]->midi_num_index[unison_voice], 0, 0};

	// waveform
	int4x32 onesi = {1, 1, 1, 1};
	float4x32 thirtytwos = {32.0f, 32.0f, 32.0f, 32.0f};
	float4x32 index_vec = *x + phase_mod_filtered_vec + freq_mod + thirtytwos;
	int4x32 index_int_vec = __builtin_convertvector(index_vec, int4x32);
	index_vec = index_vec - __builtin_convertvector(index_int_vec, float4x32);
	float4x32 wave_table_size_vec = {WAVETABLE_SIZE, WAVETABLE_SIZE, WAVETABLE_SIZE, WAVETABLE_SIZE};
	float4x32 w_vec = index_vec*wave_table_size_vec;
	int4x32 w_int_vec = __builtin_convertvector(w_vec, int4x32);
	float4x32 sample_frac = w_vec - __builtin_convertvector(w_int_vec, float4x32);
	int4x32 y_int_vec = w_int_vec + onesi;
	float4x32 one_minus_my_midi_num_frac_vec = onesf - my_midi_num_frac_vec;
	
	int4x32 wavetable_size_plus_one = {(WAVETABLE_SIZE+1), (WAVETABLE_SIZE+1), (WAVETABLE_SIZE+1), (WAVETABLE_SIZE+1)};
	int4x32 lookup_a = wavetable_size_plus_one*my_midi_num_index_vec + w_int_vec;
	int4x32 lookup_b = wavetable_size_plus_one*(my_midi_num_index_vec+onesi)+w_int_vec;
	int4x32 lookup_c = wavetable_size_plus_one*my_midi_num_index_vec + y_int_vec;
	int4x32 lookup_d = wavetable_size_plus_one*(my_midi_num_index_vec+onesi)+y_int_vec;
	float4x32 waveform_a = {operators[4]->wavetable[lookup_a[0]], operators[5]->wavetable[lookup_a[1]], 0.0, 0.0};
	float4x32 waveform_b = {operators[4]->wavetable[lookup_b[0]], operators[5]->wavetable[lookup_b[1]], 0.0, 0.0};
	float4x32 waveform_c = {operators[4]->wavetable[lookup_c[0]], operators[5]->wavetable[lookup_c[1]], 0.0, 0.0};
	float4x32 waveform_d = {operators[4]->wavetable[lookup_d[0]], operators[5]->wavetable[lookup_c[1]], 0.0, 0.0};
	float4x32 waveform_1 = one_minus_my_midi_num_frac_vec*waveform_a + my_midi_num_frac_vec*waveform_b;
	float4x32 waveform_2 = one_minus_my_midi_num_frac_vec*waveform_c + my_midi_num_frac_vec*waveform_d;
	float4x32 waveform = (onesf - sample_frac)*waveform_1 + sample_frac*waveform_2;

	float4x32 freq_vec = {operators[4]->freq_value[unison_voice], operators[5]->freq_value[unison_voice], 0.0, 0.0};
	float4x32 incr_vec = freq_vec/system_sample_rate_vec;
	float4x32 x_vec = *x + incr_vec;
	int4x32 x_int_vec = __builtin_convertvector(x_vec, int4x32);
	x_vec = x_vec - __builtin_convertvector(x_int_vec, float4x32);
	*x = x_vec;

	// ring modulation
	waveform = waveform*ring_mod;

	for (int i = 0; i < 2; i++) {
		if (waveform[i] > 10) {
			waveform[i] = 10;
		}
		else if (waveform[i] < -10) {
			waveform[i] = -10;
		}
	}

	return waveform;
}

void operator_t::waveform_tick_post(TJBox_Float32 *samples, int voice, int op, TJBox_Float32 waveform) {
	TJBox_Float32 waveform_no_dc = waveform - dc_offset;

	// noise mix
	switch(op) {
		case 1:
			if (properties->op1_noise_mix > 0) {
				TJBox_Float32 noise_sample = noise->tick();
				waveform = (1 - properties->op1_noise_mix)*waveform + properties->op1_noise_mix*noise_sample;
				waveform_no_dc = (1 - properties->op1_noise_mix)*waveform_no_dc + properties->op1_noise_mix*noise_sample;
			}
			break;
		case 2:
			if (properties->op2_noise_mix > 0) {
				TJBox_Float32 noise_sample = noise->tick();
				waveform = (1 - properties->op2_noise_mix)*waveform + properties->op2_noise_mix*noise_sample;
				waveform_no_dc = (1 - properties->op2_noise_mix)*waveform_no_dc + properties->op2_noise_mix*noise_sample;
			}
			break;
		case 3:
			if (properties->op3_noise_mix > 0) {
				TJBox_Float32 noise_sample = noise->tick();
				waveform = (1 - properties->op3_noise_mix)*waveform + properties->op3_noise_mix*noise_sample;
				waveform_no_dc = (1 - properties->op3_noise_mix)*waveform_no_dc + properties->op3_noise_mix*noise_sample;
			}
			break;
		case 4:
			if (properties->op4_noise_mix > 0) {
				TJBox_Float32 noise_sample = noise->tick();
				waveform = (1 - properties->op4_noise_mix)*waveform + properties->op4_noise_mix*noise_sample;
				waveform_no_dc = (1 - properties->op4_noise_mix)*waveform_no_dc + properties->op4_noise_mix*noise_sample;
			}
			break;
		case 5:
			if (properties->op5_noise_mix > 0) {
				TJBox_Float32 noise_sample = noise->tick();
				waveform = (1 - properties->op5_noise_mix)*waveform + properties->op5_noise_mix*noise_sample;
				waveform_no_dc = (1 - properties->op5_noise_mix)*waveform_no_dc + properties->op5_noise_mix*noise_sample;
			}
			break;
		case 6:
			if (properties->op6_noise_mix > 0) {
				TJBox_Float32 noise_sample = noise->tick();
				waveform = (1 - properties->op6_noise_mix)*waveform + properties->op6_noise_mix*noise_sample;
				waveform_no_dc = (1 - properties->op6_noise_mix)*waveform_no_dc + properties->op6_noise_mix*noise_sample;
			}
			break;
	}

	waveform_no_dc *= vol_mult_filtered[voice];

	samples[0] = (2.0f - pan_filtered[voice])*waveform_no_dc;
	samples[1] = pan_filtered[voice]*waveform_no_dc;
	samples[2] = waveform*vol_mult_filtered[voice]; // ??? non-cubed in future version
	samples[3] = vol_mult_filtered[voice]; // ??? non-cubed in future version
}

void operator_t::lfo_tick(void) {
	lfo->waveform_tick();
}

TJBox_Float32 operator_t::display_waveform_tick(TJBox_Float32 waveshape, TJBox_Float32 freq, int num_harmonics, float4x32 *x) {
	if (num_harmonics - 1 == OP1_NUM_HARMONICS_MAX) {
		num_harmonics = NUM_OSC_HARMONICS;
	}
	float4x32 waveform_vec = {0.0f, 0.0f, 0.0f, 0.0f};
	int num = NUM_OSC_HARMONICS;
	num = (num_harmonics < num) ? num_harmonics : num;

	// need to account for simd and add in remaining harmonics
	int num_mod = num % 4;
	int num_end = num/4;
	if (num_mod != 0) {
		num_end += 1;
	}

	float4x32 phase_incoherence_vec = {0.0f, 0.0f, 0.0f, 0.0f};
	float4x32 phase_cos_vec = {0.25f, 0.25f, 0.25f, 0.25f};
	float4x32 phase_sin_vec = {0.00f, 0.00f, 0.00f, 0.00f};
#if (BLAM_SIMD)
	float4x32 result_cos = {0.0f, 0.0f, 0.0f, 0.0f};
	float4x32 result_sin = {0.0f, 0.0f, 0.0f, 0.0f};
	if (waveshape >= 0.75) {
		for (int i = 0; i < num_end; i++) {
			waveform_vec += result_cos;
			waveform_vec += result_sin;
			result_cos = display_oscillator->sample_simd(a_n, i, phase_cos_vec, phase_incoherence_vec, x);
			result_sin = display_oscillator->sample_simd(b_n, i, phase_sin_vec, phase_incoherence_vec, x);
		}
	}
	else {
		for (int i = 0; i < num_end; i++) {
			waveform_vec += result_sin;
			result_sin = oscillator->sample_simd(b_n, i, phase_sin_vec, phase_incoherence_vec, x);
		}
	}
#else
	if (waveshape >= 0.75) {
		for (int i = 0; i < n; i++) {
			waveform += a_n[i].mag*display_oscillator->sample(0.25f + a_n[i].arg, *x*(1+i));
			waveform += b_n[i].mag*display_oscillator->sample(0.0f + b_n[i].arg, *x*(1+i));
		}
	}
	else {
		for (int i = 0; i < n; i++) {
			waveform += b_n[i].mag*display_oscillator->sample(0.0f + b_n[i].arg, *x*(1+i));
		}
	}
#endif
	TJBox_Float32 waveform = waveform_vec[0] + waveform_vec[1] + waveform_vec[2] + waveform_vec[3];
	// need to account for simd and add in remaining harmonics
	if (num_mod == 0) {
		waveform += result_cos[0] + result_cos[1] + result_cos[2] + result_cos[3];
		waveform += result_sin[0] + result_sin[1] + result_sin[2] + result_sin[3];
	}
	else if (num_mod == 1) {
		waveform += result_cos[0];
		waveform += result_sin[0];
	}
	else if (num_mod == 2) {
		waveform += result_cos[0] + result_cos[1];
		waveform += result_sin[0] + result_sin[1];
	}
	else if (num_mod == 3) {
		waveform += result_cos[0] + result_cos[1] + result_cos[2];
		waveform += result_sin[0] + result_sin[1] + result_sin[2];
	}
	waveform += dc_offset;
	TJBox_Float32 incr = freq/INTERNAL_SAMPLE_RATE;
#if (BLAM_SIMD)
	for (int i = 0; i < NUM_OSC_HARMONICS; i+=4) {
		int4x32 i_vec = {i+0, i+1, i+2, i+3};
		float4x32 incr_vec = {incr, incr, incr, incr};
		x[i/4] = x[i/4] + incr_vec + __builtin_convertvector(i_vec, float4x32)*incr_vec;
		int4x32 x_int = __builtin_convertvector(x[i/4], int4x32);
		x[i/4] = x[i/4] - __builtin_convertvector(x_int, float4x32);
	}
#else
	for (int i = 0; i < NUM_OSC_HARMONICS; i++) {
		x[i] += incr + ratio*i*incr;
		int x_int = (int)x[i];
		x[i] -= x_int;
	}
#endif
	return waveform;
}

void operator_t::add_sine_harmonics(TJBox_Float32 amount) {
	for (int j = 1; j <= NUM_GUI_HARMONICS; j++) {
		int x = (j-1)/4;
		int y = (j-1)-4*x;
		b_n[x].a[y] += amount*magnitudes[j-1]*oscillator->cos_lookup(j*2*PI*phases[j-1]);
		b_n[x].b[y] += amount*magnitudes[j-1]*oscillator->sin_lookup(j*2*PI*phases[j-1]);
	}
}

void operator_t::add_triangle_harmonics(TJBox_Float32 duty, TJBox_Float32 amount) {
	TJBox_Float32 m = 1.0f/duty;
	for (int j = 1; j <= NUM_GUI_HARMONICS; j++) {
		for (int i = j; i <= NUM_OSC_HARMONICS; i += j) {
			int n = i/j;
			int x = (i-1)/4;
			int y = (i-1)-4*x;
			if (n % 2) {
				b_n[x].a[y] += magnitudes[j-1]*amount*oscillator->sin_lookup(n*(m-1)*PI/m)*(2*m*m)/(n*n*(m-1)*PI*PI)*oscillator->cos_lookup(i*2*PI*phases[j-1]);
				b_n[x].b[y] += magnitudes[j-1]*amount*oscillator->sin_lookup(n*(m-1)*PI/m)*(2*m*m)/(n*n*(m-1)*PI*PI)*oscillator->sin_lookup(i*2*PI*phases[j-1]);
			}
			else {
				b_n[x].a[y] -= magnitudes[j-1]*amount*oscillator->sin_lookup(n*(m-1)*PI/m)*(2*m*m)/(n*n*(m-1)*PI*PI)*oscillator->cos_lookup(i*2*PI*phases[j-1]);
				b_n[x].b[y] -= magnitudes[j-1]*amount*oscillator->sin_lookup(n*(m-1)*PI/m)*(2*m*m)/(n*n*(m-1)*PI*PI)*oscillator->sin_lookup(i*2*PI*phases[j-1]);
			}
		}
	}
}

void operator_t::add_sawtooth_harmonics(TJBox_Float32 amount) {
	for (int j = 1; j <= NUM_GUI_HARMONICS; j++) {
		for (int i = j; i <= NUM_OSC_HARMONICS; i += j) {
			int n = i/j;
			int x = (i-1)/4;
			int y = (i-1)-4*x;
			b_n[x].a[y] += magnitudes[j-1]*amount*2.0f/(PI*n)*oscillator->cos_lookup(i*2*PI*phases[j-1]); // sawtooth
			b_n[x].b[y] += magnitudes[j-1]*amount*2.0f/(PI*n)*oscillator->sin_lookup(i*2*PI*phases[j-1]); // sawtooth
		}
	}
}

void operator_t::add_square_harmonics(TJBox_Float32 amount) {
	for (int j = 1; j <= NUM_GUI_HARMONICS; j++) {
		for (int i = j; i <= NUM_OSC_HARMONICS; i += j) {
			int n = i/j;
			if (n % 2) {
				int x = (i-1)/4;
				int y = (i-1)-4*x;
				b_n[x].a[y] += magnitudes[j-1]*4.0f*amount/(PI*n)*oscillator->cos_lookup(i*2*PI*phases[j-1]);
				b_n[x].b[y] += magnitudes[j-1]*4.0f*amount/(PI*n)*oscillator->sin_lookup(i*2*PI*phases[j-1]);
			}
		}
	}
}

void operator_t::add_pwm_harmonics(TJBox_Float32 duty) {
	TJBox_Float32 D = duty;
	for (int j = 1; j <= NUM_GUI_HARMONICS; j++) {
		for (int i = j; i <= NUM_OSC_HARMONICS; i += j) {
			int n = i/j;
			int x = (i-1)/4;
			int y = (i-1)-4*x;
			//a_n[i-1] += magnitudes[j-1]*(4.0/n)*(1.0/PI)*oscillator->sin_lookup(n*PI*D);
			a_n[x].a[y] += magnitudes[j-1]*(2.0f/(n*PI))*oscillator->sin_lookup(n*2*PI*D)*oscillator->cos_lookup(i*2*PI*phases[j-1]);
			a_n[x].b[y] += magnitudes[j-1]*(2.0f/(n*PI))*oscillator->sin_lookup(n*2*PI*D)*oscillator->sin_lookup(i*2*PI*phases[j-1]);
			b_n[x].a[y] += magnitudes[j-1]*(2.0f/(n*PI))*(1.0f - oscillator->cos_lookup(n*2*PI*D))*oscillator->cos_lookup(i*2*PI*phases[j-1]);
			b_n[x].b[y] += magnitudes[j-1]*(2.0f/(n*PI))*(1.0f - oscillator->cos_lookup(n*2*PI*D))*oscillator->sin_lookup(i*2*PI*phases[j-1]);
		}
	}
	dc_offset = 2.0f*(duty - 0.5f);
}

void operator_t::coefficients_calc(TJBox_Float32 setting) {
	float4x32 zeros = {0.0f, 0.0f, 0.0f, 0.0f};
	for (int i = 0; i < NUM_OSC_HARMONICS/4; i++) {
		a_n[i].a = zeros;
		a_n[i].b = zeros;
		b_n[i].a = zeros;
		b_n[i].b = zeros;
	}
	dc_offset = 0.0;
	if (setting < 0.25f) {
		setting /= 0.25f;
		add_sine_harmonics(1.0f - setting);
		add_triangle_harmonics(0.5f, setting);
	}
	else if (setting < 0.5f) {
		setting -= 0.25f;
		setting /= 0.25f;
		add_triangle_harmonics(0.5f - 0.5f*setting, 1.0f);
	}
	else if (setting < 0.75f) {
		setting -= 0.5f;
		setting /= 0.25f;
		add_sawtooth_harmonics(1.0f - setting);
		add_square_harmonics(setting);
	}
	else {
		setting -= 0.75f;
		setting /= 0.25f;
		add_pwm_harmonics(0.5f - 0.45f*setting);
	}
	if (magnitude_total > 0.0) {
		float4x32 magnitude_total_vec = {magnitude_total, magnitude_total, magnitude_total, magnitude_total};
		for (int i = 0; i < NUM_OSC_HARMONICS/4; i++) {
			a_n[i].calc_polar();
			b_n[i].calc_polar();
			a_n[i].mag = a_n[i].mag/magnitude_total_vec;
			b_n[i].mag = b_n[i].mag/magnitude_total_vec;
		}
	}
	else {
		dc_offset = 0.0;
		for (int i = 0; i < NUM_OSC_HARMONICS/4; i++) {
			a_n[i].mag = zeros;
			b_n[i].mag = zeros;
		}
	}
	/*
	for (int i = 0; i < NUM_OSC_HARMONICS; i++) {
		if (i >= num_harmonics) {
			int x = i/4;
			int y = i-4*x;
			a_n[x].mag[y] = 0.0f;
			b_n[x].mag[y] = 0.0f;
		}
	}
	*/
}

void operator_t::load_gui_harmonics(int op_num) {
	if (op_num == 1) {
		for (int i = 0; i < 126; i++) {
			magnitudes[i] = ascii2num(properties->op1_magnitudes + i*8);
			phases[i] = ascii2num(properties->op1_phases + i*8);
		}
	}
	else if (op_num == 2) {
		for (int i = 0; i < 126; i++) {
			magnitudes[i] = ascii2num(properties->op2_magnitudes + i*8);
			phases[i] = ascii2num(properties->op2_phases + i*8);
		}
	}
	else if (op_num == 3) {
		for (int i = 0; i < 126; i++) {
			magnitudes[i] = ascii2num(properties->op3_magnitudes + i*8);
			phases[i] = ascii2num(properties->op3_phases + i*8);
		}
	}
	else if (op_num == 4) {
		for (int i = 0; i < 126; i++) {
			magnitudes[i] = ascii2num(properties->op4_magnitudes + i*8);
			phases[i] = ascii2num(properties->op4_phases + i*8);
		}
	}
	else if (op_num == 5) {
		for (int i = 0; i < 126; i++) {
			magnitudes[i] = ascii2num(properties->op5_magnitudes + i*8);
			phases[i] = ascii2num(properties->op5_phases + i*8);
		}
	}
	else if (op_num == 6) {
		for (int i = 0; i < 126; i++) {
			magnitudes[i] = ascii2num(properties->op6_magnitudes + i*8);
			phases[i] = ascii2num(properties->op6_phases + i*8);
		}
	}
	magnitude_total = 0.0;
	for (int i = 0; i < NUM_GUI_HARMONICS; i++) {
		magnitude_total += magnitudes[i];
	}
}

void operator_t::update_waveform_display(TJBox_Float32 waveshape, int num_harmonics) {
	float4x32 zeros = {0.0f, 0.0f, 0.0f, 0.0f};
	for (int i = 0; i < NUM_OSC_HARMONICS/4; i++) {
		display_x[i] = zeros;
	}
	TJBox_Float32 waveform_1 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_2 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_3 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_4 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_5 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_6 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_7 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_8 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_9 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_10 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_11 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_12 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_13 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_14 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_15 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_16 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_17 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_18 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_19 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_20 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_21 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_22 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_23 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_24 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_25 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_26 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_27 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_28 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_29 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_30 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_31 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_32 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_33 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_34 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_35 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_36 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_37 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_38 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_39 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_40 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_41 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_42 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_43 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_44 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_45 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_46 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_47 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_48 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_49 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_50 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_51 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_52 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_53 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_54 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_55 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_56 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_57 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_58 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_59 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_60 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_61 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_62 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_63 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_64 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_65 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_66 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_67 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_68 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_69 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_70 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_71 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_72 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_73 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_74 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_75 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_76 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_77 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_78 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_79 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_80 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_81 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_82 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_83 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_84 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_85 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_86 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_87 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_88 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_89 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_90 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_91 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_92 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_93 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_94 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_95 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_96 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_97 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_98 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_99 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_100 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_101 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_102 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_103 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_104 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_105 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_106 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_107 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_108 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_109 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_110 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_111 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_112 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_113 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_114 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_115 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_116 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_117 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_118 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_119 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_120 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_121 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_122 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_123 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_124 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_125 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_126 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_127 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_128 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_129 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_130 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_131 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_132 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_133 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_134 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_135 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_136 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_137 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_138 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_139 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_140 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_141 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_142 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_143 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_144 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_145 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_146 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_147 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_148 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_149 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_150 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_151 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_152 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_153 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_154 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_155 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_156 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_157 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_158 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_159 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_160 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_161 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_162 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_163 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_164 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_165 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_166 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_167 = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/167.0f, num_harmonics, display_x)/8 + 0.5f;
	TJBox_Float32 waveform_168 = waveform_1;
	outputs->waveform_1 = floorf(4095*waveform_1)/4096.0f + floorf(4095*waveform_2)/4096.0f/4096.0f;
	outputs->waveform_2 = floorf(4095*waveform_3)/4096.0f + floorf(4095*waveform_4)/4096.0f/4096.0f;
	outputs->waveform_3 = floorf(4095*waveform_5)/4096.0f + floorf(4095*waveform_6)/4096.0f/4096.0f;
	outputs->waveform_4 = floorf(4095*waveform_7)/4096.0f + floorf(4095*waveform_8)/4096.0f/4096.0f;
	outputs->waveform_5 = floorf(4095*waveform_9)/4096.0f + floorf(4095*waveform_10)/4096.0f/4096.0f;
	outputs->waveform_6 = floorf(4095*waveform_11)/4096.0f + floorf(4095*waveform_12)/4096.0f/4096.0f;
	outputs->waveform_7 = floorf(4095*waveform_13)/4096.0f + floorf(4095*waveform_14)/4096.0f/4096.0f;
	outputs->waveform_8 = floorf(4095*waveform_15)/4096.0f + floorf(4095*waveform_16)/4096.0f/4096.0f;
	outputs->waveform_9 = floorf(4095*waveform_17)/4096.0f + floorf(4095*waveform_18)/4096.0f/4096.0f;
	outputs->waveform_10 = floorf(4095*waveform_19)/4096.0f + floorf(4095*waveform_20)/4096.0f/4096.0f;
	outputs->waveform_11 = floorf(4095*waveform_21)/4096.0f + floorf(4095*waveform_22)/4096.0f/4096.0f;
	outputs->waveform_12 = floorf(4095*waveform_23)/4096.0f + floorf(4095*waveform_24)/4096.0f/4096.0f;
	outputs->waveform_13 = floorf(4095*waveform_25)/4096.0f + floorf(4095*waveform_26)/4096.0f/4096.0f;
	outputs->waveform_14 = floorf(4095*waveform_27)/4096.0f + floorf(4095*waveform_28)/4096.0f/4096.0f;
	outputs->waveform_15 = floorf(4095*waveform_29)/4096.0f + floorf(4095*waveform_30)/4096.0f/4096.0f;
	outputs->waveform_16 = floorf(4095*waveform_31)/4096.0f + floorf(4095*waveform_32)/4096.0f/4096.0f;
	outputs->waveform_17 = floorf(4095*waveform_33)/4096.0f + floorf(4095*waveform_34)/4096.0f/4096.0f;
	outputs->waveform_18 = floorf(4095*waveform_35)/4096.0f + floorf(4095*waveform_36)/4096.0f/4096.0f;
	outputs->waveform_19 = floorf(4095*waveform_37)/4096.0f + floorf(4095*waveform_38)/4096.0f/4096.0f;
	outputs->waveform_20 = floorf(4095*waveform_39)/4096.0f + floorf(4095*waveform_40)/4096.0f/4096.0f;
	outputs->waveform_21 = floorf(4095*waveform_41)/4096.0f + floorf(4095*waveform_42)/4096.0f/4096.0f;
	outputs->waveform_22 = floorf(4095*waveform_43)/4096.0f + floorf(4095*waveform_44)/4096.0f/4096.0f;
	outputs->waveform_23 = floorf(4095*waveform_45)/4096.0f + floorf(4095*waveform_46)/4096.0f/4096.0f;
	outputs->waveform_24 = floorf(4095*waveform_47)/4096.0f + floorf(4095*waveform_48)/4096.0f/4096.0f;
	outputs->waveform_25 = floorf(4095*waveform_49)/4096.0f + floorf(4095*waveform_50)/4096.0f/4096.0f;
	outputs->waveform_26 = floorf(4095*waveform_51)/4096.0f + floorf(4095*waveform_52)/4096.0f/4096.0f;
	outputs->waveform_27 = floorf(4095*waveform_53)/4096.0f + floorf(4095*waveform_54)/4096.0f/4096.0f;
	outputs->waveform_28 = floorf(4095*waveform_55)/4096.0f + floorf(4095*waveform_56)/4096.0f/4096.0f;
	outputs->waveform_29 = floorf(4095*waveform_57)/4096.0f + floorf(4095*waveform_58)/4096.0f/4096.0f;
	outputs->waveform_30 = floorf(4095*waveform_59)/4096.0f + floorf(4095*waveform_60)/4096.0f/4096.0f;
	outputs->waveform_31 = floorf(4095*waveform_61)/4096.0f + floorf(4095*waveform_62)/4096.0f/4096.0f;
	outputs->waveform_32 = floorf(4095*waveform_63)/4096.0f + floorf(4095*waveform_64)/4096.0f/4096.0f;
	outputs->waveform_33 = floorf(4095*waveform_65)/4096.0f + floorf(4095*waveform_66)/4096.0f/4096.0f;
	outputs->waveform_34 = floorf(4095*waveform_67)/4096.0f + floorf(4095*waveform_68)/4096.0f/4096.0f;
	outputs->waveform_35 = floorf(4095*waveform_69)/4096.0f + floorf(4095*waveform_70)/4096.0f/4096.0f;
	outputs->waveform_36 = floorf(4095*waveform_71)/4096.0f + floorf(4095*waveform_72)/4096.0f/4096.0f;
	outputs->waveform_37 = floorf(4095*waveform_73)/4096.0f + floorf(4095*waveform_74)/4096.0f/4096.0f;
	outputs->waveform_38 = floorf(4095*waveform_75)/4096.0f + floorf(4095*waveform_76)/4096.0f/4096.0f;
	outputs->waveform_39 = floorf(4095*waveform_77)/4096.0f + floorf(4095*waveform_78)/4096.0f/4096.0f;
	outputs->waveform_40 = floorf(4095*waveform_79)/4096.0f + floorf(4095*waveform_80)/4096.0f/4096.0f;
	outputs->waveform_41 = floorf(4095*waveform_81)/4096.0f + floorf(4095*waveform_82)/4096.0f/4096.0f;
	outputs->waveform_42 = floorf(4095*waveform_83)/4096.0f + floorf(4095*waveform_84)/4096.0f/4096.0f;
	outputs->waveform_43 = floorf(4095*waveform_85)/4096.0f + floorf(4095*waveform_86)/4096.0f/4096.0f;
	outputs->waveform_44 = floorf(4095*waveform_87)/4096.0f + floorf(4095*waveform_88)/4096.0f/4096.0f;
	outputs->waveform_45 = floorf(4095*waveform_89)/4096.0f + floorf(4095*waveform_90)/4096.0f/4096.0f;
	outputs->waveform_46 = floorf(4095*waveform_91)/4096.0f + floorf(4095*waveform_92)/4096.0f/4096.0f;
	outputs->waveform_47 = floorf(4095*waveform_93)/4096.0f + floorf(4095*waveform_94)/4096.0f/4096.0f;
	outputs->waveform_48 = floorf(4095*waveform_95)/4096.0f + floorf(4095*waveform_96)/4096.0f/4096.0f;
	outputs->waveform_49 = floorf(4095*waveform_97)/4096.0f + floorf(4095*waveform_98)/4096.0f/4096.0f;
	outputs->waveform_50 = floorf(4095*waveform_99)/4096.0f + floorf(4095*waveform_100)/4096.0f/4096.0f;
	outputs->waveform_51 = floorf(4095*waveform_101)/4096.0f + floorf(4095*waveform_102)/4096.0f/4096.0f;
	outputs->waveform_52 = floorf(4095*waveform_103)/4096.0f + floorf(4095*waveform_104)/4096.0f/4096.0f;
	outputs->waveform_53 = floorf(4095*waveform_105)/4096.0f + floorf(4095*waveform_106)/4096.0f/4096.0f;
	outputs->waveform_54 = floorf(4095*waveform_107)/4096.0f + floorf(4095*waveform_108)/4096.0f/4096.0f;
	outputs->waveform_55 = floorf(4095*waveform_109)/4096.0f + floorf(4095*waveform_110)/4096.0f/4096.0f;
	outputs->waveform_56 = floorf(4095*waveform_111)/4096.0f + floorf(4095*waveform_112)/4096.0f/4096.0f;
	outputs->waveform_57 = floorf(4095*waveform_113)/4096.0f + floorf(4095*waveform_114)/4096.0f/4096.0f;
	outputs->waveform_58 = floorf(4095*waveform_115)/4096.0f + floorf(4095*waveform_116)/4096.0f/4096.0f;
	outputs->waveform_59 = floorf(4095*waveform_117)/4096.0f + floorf(4095*waveform_118)/4096.0f/4096.0f;
	outputs->waveform_60 = floorf(4095*waveform_119)/4096.0f + floorf(4095*waveform_120)/4096.0f/4096.0f;
	outputs->waveform_61 = floorf(4095*waveform_121)/4096.0f + floorf(4095*waveform_122)/4096.0f/4096.0f;
	outputs->waveform_62 = floorf(4095*waveform_123)/4096.0f + floorf(4095*waveform_124)/4096.0f/4096.0f;
	outputs->waveform_63 = floorf(4095*waveform_125)/4096.0f + floorf(4095*waveform_126)/4096.0f/4096.0f;
	outputs->waveform_64 = floorf(4095*waveform_127)/4096.0f + floorf(4095*waveform_128)/4096.0f/4096.0f;
	outputs->waveform_65 = floorf(4095*waveform_129)/4096.0f + floorf(4095*waveform_130)/4096.0f/4096.0f;
	outputs->waveform_66 = floorf(4095*waveform_131)/4096.0f + floorf(4095*waveform_132)/4096.0f/4096.0f;
	outputs->waveform_67 = floorf(4095*waveform_133)/4096.0f + floorf(4095*waveform_134)/4096.0f/4096.0f;
	outputs->waveform_68 = floorf(4095*waveform_135)/4096.0f + floorf(4095*waveform_136)/4096.0f/4096.0f;
	outputs->waveform_69 = floorf(4095*waveform_137)/4096.0f + floorf(4095*waveform_138)/4096.0f/4096.0f;
	outputs->waveform_70 = floorf(4095*waveform_139)/4096.0f + floorf(4095*waveform_140)/4096.0f/4096.0f;
	outputs->waveform_71 = floorf(4095*waveform_141)/4096.0f + floorf(4095*waveform_142)/4096.0f/4096.0f;
	outputs->waveform_72 = floorf(4095*waveform_143)/4096.0f + floorf(4095*waveform_144)/4096.0f/4096.0f;
	outputs->waveform_73 = floorf(4095*waveform_145)/4096.0f + floorf(4095*waveform_146)/4096.0f/4096.0f;
	outputs->waveform_74 = floorf(4095*waveform_147)/4096.0f + floorf(4095*waveform_148)/4096.0f/4096.0f;
	outputs->waveform_75 = floorf(4095*waveform_149)/4096.0f + floorf(4095*waveform_150)/4096.0f/4096.0f;
	outputs->waveform_76 = floorf(4095*waveform_151)/4096.0f + floorf(4095*waveform_152)/4096.0f/4096.0f;
	outputs->waveform_77 = floorf(4095*waveform_153)/4096.0f + floorf(4095*waveform_154)/4096.0f/4096.0f;
	outputs->waveform_78 = floorf(4095*waveform_155)/4096.0f + floorf(4095*waveform_156)/4096.0f/4096.0f;
	outputs->waveform_79 = floorf(4095*waveform_157)/4096.0f + floorf(4095*waveform_158)/4096.0f/4096.0f;
	outputs->waveform_80 = floorf(4095*waveform_159)/4096.0f + floorf(4095*waveform_160)/4096.0f/4096.0f;
	outputs->waveform_81 = floorf(4095*waveform_161)/4096.0f + floorf(4095*waveform_162)/4096.0f/4096.0f;
	outputs->waveform_82 = floorf(4095*waveform_163)/4096.0f + floorf(4095*waveform_164)/4096.0f/4096.0f;
	outputs->waveform_83 = floorf(4095*waveform_165)/4096.0f + floorf(4095*waveform_166)/4096.0f/4096.0f;
	outputs->waveform_84 = floorf(4095*waveform_167)/4096.0f + floorf(4095*waveform_168)/4096.0f/4096.0f;
}

void operator_t::update_sine_harmonics(int op_num, TJBox_Float32 waveshape, int num_harmonics) {
    float4x32 zeros = {0.0f, 0.0f, 0.0f, 0.0f};
    for (int i = 0; i < NUM_OSC_HARMONICS/4; i++) {
        display_x[i] = zeros;
    }
    TJBox_Float32 waveform[256];
    for (int i = 0; i < 256; i++) {
        waveform[i] = display_waveform_tick(waveshape, INTERNAL_SAMPLE_RATE/256.0f, num_harmonics, display_x);
    }

    TJBox_Float32 my_magnitudes[126];
    TJBox_Float32 my_args[126];
    TJBox_Float32 max_magnitude = 0;
    JBox_FFTRealForward(8, waveform);
    for (int i = 0; i < 126; i++) {
        TJBox_Float32 a = waveform[2*(i+1)+0];
        TJBox_Float32 b = waveform[2*(i+1)+1];
        my_magnitudes[i] = sqrt(a*a + b*b);
        if (my_magnitudes[i] > max_magnitude) {
            max_magnitude = my_magnitudes[i];
        }
        if (my_fabs(my_magnitudes[i]) < 1e-4) {
            my_args[i] = 0;
        }
        else {
            if (a == 0.0) {
                if (b > 0) {
                    my_args[i] = 0.25f;
                }
                else {
                    my_args[i] = 0.75f;
                }
            }
            else {
                my_args[i] = atanf(b/a)/(2*PI);
                if (a < 0.0) {
                    my_args[i] -= 0.5f;
                }
            }
            my_args[i] += 0.25f;
            while (my_args[i] < 0) {
                my_args[i] += 1.0f;
            }
            while (my_args[i] >= 1.0f) {
                my_args[i] -= 1.0f;
            }
            if (my_fabs(my_args[i]) < 1e-4 || my_fabs(my_args[i]) > 1 - 1e-4) {
                my_args[i] = 0;
            }
            my_args[i] /= (i+1);
        }
    }
    
    TJBox_UInt8 my_magnitudes_string[8*126];
    for (int i = 0; i < 126; i++) {
        TJBox_Float32 number = my_magnitudes[i]/max_magnitude;
        if (number == 0) {
            my_magnitudes_string[8*i+0] = num2char(0);
            my_magnitudes_string[8*i+1] = num2char(0);
            my_magnitudes_string[8*i+2] = num2char(0);
            my_magnitudes_string[8*i+3] = num2char(0);
            my_magnitudes_string[8*i+4] = num2char(0);
            my_magnitudes_string[8*i+5] = num2char(0);
            my_magnitudes_string[8*i+6] = num2char(0);
            my_magnitudes_string[8*i+7] = num2char(0);
        }
        else {
            int expo;
            double mant_double = frexpf(number, &expo);
            mant_double = mant_double*2;
            expo = expo - 1;
            int mant_int = floor(0x800000*(mant_double - 1.0) + 0.5);
            expo = expo + 127;
            
            my_magnitudes_string[8*i+0] = num2char(expo>>4 & 0xf);
            my_magnitudes_string[8*i+1] = num2char(expo>>0 & 0xf);
            my_magnitudes_string[8*i+2] = num2char(mant_int>>20 & 0xf);
            my_magnitudes_string[8*i+3] = num2char(mant_int>>16 & 0xf);
            my_magnitudes_string[8*i+4] = num2char(mant_int>>12 & 0xf);
            my_magnitudes_string[8*i+5] = num2char(mant_int>>8 & 0xf);
            my_magnitudes_string[8*i+6] = num2char(mant_int>>4 & 0xf);
            my_magnitudes_string[8*i+7] = num2char(mant_int>>0 & 0xf);
        }
    }

    TJBox_UInt8 my_phases_string[8*126];
    for (int i = 0; i < 126; i++) {
        TJBox_Float32 number = my_args[i];
        if (number == 0) {
            my_phases_string[8*i+0] = num2char(0);
            my_phases_string[8*i+1] = num2char(0);
            my_phases_string[8*i+2] = num2char(0);
            my_phases_string[8*i+3] = num2char(0);
            my_phases_string[8*i+4] = num2char(0);
            my_phases_string[8*i+5] = num2char(0);
            my_phases_string[8*i+6] = num2char(0);
            my_phases_string[8*i+7] = num2char(0);
        }
        else {
            int expo;
            double mant_double = frexpf(number, &expo);
            mant_double = mant_double*2;
            expo = expo - 1;
            int mant_int = floor(0x800000*(mant_double - 1.0) + 0.5);
            expo = expo + 127;
            
            my_phases_string[8*i+0] = num2char(expo>>4 & 0xf);
            my_phases_string[8*i+1] = num2char(expo>>0 & 0xf);
            my_phases_string[8*i+2] = num2char(mant_int>>20 & 0xf);
            my_phases_string[8*i+3] = num2char(mant_int>>16 & 0xf);
            my_phases_string[8*i+4] = num2char(mant_int>>12 & 0xf);
            my_phases_string[8*i+5] = num2char(mant_int>>8 & 0xf);
            my_phases_string[8*i+6] = num2char(mant_int>>4 & 0xf);
            my_phases_string[8*i+7] = num2char(mant_int>>0 & 0xf);
        }
    }
      
    TJBox_ObjectRef custom_properties = JBox_GetMotherboardObjectRef("/custom_properties");
    if (op_num == 1) {
        TJBox_PropertyRef op1_sine_magnitudes = JBox_MakePropertyRef(custom_properties, "op1_sine_magnitudes");
        JBox_SetRTStringData(op1_sine_magnitudes, 8*126, my_magnitudes_string);
        TJBox_PropertyRef op1_sine_phases = JBox_MakePropertyRef(custom_properties, "op1_sine_phases");
        JBox_SetRTStringData(op1_sine_phases, 8*126, my_phases_string);
    }
    else if (op_num == 2) {
        TJBox_PropertyRef op2_sine_magnitudes = JBox_MakePropertyRef(custom_properties, "op2_sine_magnitudes");
        JBox_SetRTStringData(op2_sine_magnitudes, 8*126, my_magnitudes_string);
        TJBox_PropertyRef op2_sine_phases = JBox_MakePropertyRef(custom_properties, "op2_sine_phases");
        JBox_SetRTStringData(op2_sine_phases, 8*126, my_phases_string);
    }
    else if (op_num == 3) {
        TJBox_PropertyRef op3_sine_magnitudes = JBox_MakePropertyRef(custom_properties, "op3_sine_magnitudes");
        JBox_SetRTStringData(op3_sine_magnitudes, 8*126, my_magnitudes_string);
        TJBox_PropertyRef op3_sine_phases = JBox_MakePropertyRef(custom_properties, "op3_sine_phases");
        JBox_SetRTStringData(op3_sine_phases, 8*126, my_phases_string);
    }
    else if (op_num == 4) {
        TJBox_PropertyRef op4_sine_magnitudes = JBox_MakePropertyRef(custom_properties, "op4_sine_magnitudes");
        JBox_SetRTStringData(op4_sine_magnitudes, 8*126, my_magnitudes_string);
        TJBox_PropertyRef op4_sine_phases = JBox_MakePropertyRef(custom_properties, "op4_sine_phases");
        JBox_SetRTStringData(op4_sine_phases, 8*126, my_phases_string);
    }
    else if (op_num == 5) {
        TJBox_PropertyRef op5_sine_magnitudes = JBox_MakePropertyRef(custom_properties, "op5_sine_magnitudes");
        JBox_SetRTStringData(op5_sine_magnitudes, 8*126, my_magnitudes_string);
        TJBox_PropertyRef op5_sine_phases = JBox_MakePropertyRef(custom_properties, "op5_sine_phases");
        JBox_SetRTStringData(op5_sine_phases, 8*126, my_phases_string);
    }
    else if (op_num == 6) {
        TJBox_PropertyRef op6_sine_magnitudes = JBox_MakePropertyRef(custom_properties, "op6_sine_magnitudes");
        JBox_SetRTStringData(op6_sine_magnitudes, 8*126, my_magnitudes_string);
        TJBox_PropertyRef op6_sine_phases = JBox_MakePropertyRef(custom_properties, "op6_sine_phases");
        JBox_SetRTStringData(op6_sine_phases, 8*126, my_phases_string);
    }
}
