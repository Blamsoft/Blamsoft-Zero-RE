#include <math.h>
#include <string.h>
#include "JukeboxTypes.h"
#include "properties.h"
#include "circular.h"
#include "simd.h"
#include "chorus.h"
#include "vcf.h"
#include "dsp.h"
#include "routing.h"

// code.google.com/p/fastapprox/source/browse/trunk/fastapprox
static inline float fastpow2(float p) {
	float offset = (p < 0) ? 1.0f : 0.0f;
	float clipp = (p < -126) ? -126.0f : p;
	int w = (int)clipp;
	float z = clipp - w + offset;
	union { unsigned int i; float f; } v = { (unsigned int) ( (1 << 23) * (clipp + 121.2740575f + 27.7280233f / (4.84252568f - z) - 1.49012907f * z) ) };
	return v.f;
}

chorus_t::chorus_t(data_t const *const properties_init, routing_t *const routing_init) : 
	properties(properties_init), routing(routing_init), lfo_x(0.0), chorus_enable_prev(false), silence_counter(44100), update_counter(0) {
	delay_line_l = new circular_buffer_t(false);
	delay_line_r = new circular_buffer_t(false);
	vcf_l = new vcf_t();
	vcf_r = new vcf_t();
	velocity = 0;
	random = 0.0;
	note_number = 0;
	voice = 0;
	chorus_rate_value = 0.0;
	float4x32 zeros = {0.0, 0.0, 0.0, 0.0};
	values = zeros;
	values_filtered = zeros;
}

inline TJBox_Float32 chorus_t::triangle_sample(TJBox_Float32 x) {
	TJBox_Float32 waveform = 0.0;
	if (x < 0.25) {
		// going up
		TJBox_Float32 t = x/(0.25f);
		waveform = t;
	}
	else if (x < 0.5) {
		// going down
		TJBox_Float32 t = (x - 0.25f)/0.25f;
		waveform = 1.0f - t;
	}
	else if (x < 0.75f) {
		// going down
		TJBox_Float32 t = (x - 0.5f)/0.25f;
		waveform = -t;
	}
	else {
		TJBox_Float32 t = (x - 0.75f)/0.25f;
		// going up
		waveform = -1.0f + t;
	}
	return waveform;
}

void chorus_t::reset(void) {
	delay_line_l->clear();
	delay_line_r->clear();
}

// Dimension-D Style Chorus
// www.willpirkle.com/fx-book/project-gallery/
#define DELAY_VALUE 0
#define DEPTH_VALUE 1
#define FEEDBACK_VALUE 2
#define MIX_VALUE 3

void chorus_t::tick(int system_sample_rate, TJBox_Float32 *samples) {
	if (properties->chorus_enable && !chorus_enable_prev) {
		delay_line_l->clear();
		delay_line_r->clear();
	}
	chorus_enable_prev = properties->chorus_enable != 0;
	if (properties->chorus_enable) {
		if (my_fabs(samples[0]) > 2e-8 || my_fabs(samples[1]) > 2e-8) {
			silence_counter = 0;
		}
		if (silence_counter < INTERNAL_SAMPLE_RATE) {
			if (update_counter == 0) {
				update_counter = CHORUS_UPDATE_DIVIDER;
				update_counter--;

				// Delay
				values[DELAY_VALUE] = properties->chorus_delay_value + CHORUS_DELAY_MAX*routing->destination_chorus_delay_value(velocity, random, note_number, voice);
				if (values[DELAY_VALUE] < 0) {
					values[DELAY_VALUE] = 0;
				}

				// Rate
				chorus_rate_value = properties->chorus_rate_value;
				TJBox_Float32 chorus_rate_mod = routing->destination_chorus_rate_value(velocity, random, note_number, voice);
				if (chorus_rate_mod > KNOB_AT_ZERO || chorus_rate_mod < -KNOB_AT_ZERO) {
					chorus_rate_value *= fastpow2(127*chorus_rate_mod/24);
				}

				// Depth
				values[DEPTH_VALUE] = properties->chorus_depth_filtered + routing->destination_chorus_depth_value(velocity, random, note_number, voice);
				if (values[DEPTH_VALUE] < 0) {
					values[DEPTH_VALUE] = 0;
				}

				// Feedback
				values[FEEDBACK_VALUE] = properties->chorus_feedback_value*routing->destination_chorus_feedback_value(velocity, random, note_number, voice);
				
				// Mix
				values[MIX_VALUE] = properties->chorus_mix_filtered + routing->destination_chorus_mix_value(velocity, random, note_number, voice);
				if (values[MIX_VALUE] < 0.0) {
					values[MIX_VALUE] = 0.0;
				}
				else if (values[MIX_VALUE] > 1.0f) {
					values[MIX_VALUE] = 1.0f;
				}

				TJBox_Float32 iir_new = 0.01f/(properties->oversampling+1);
				float4x32 iir_new_vec_tmp = {iir_new, iir_new, iir_new, iir_new};
				iir_new_vec = iir_new_vec_tmp;
				float4x32 ones = {1.0f, 1.0f, 1.0f, 1.0f};
				iir_old_vec = ones - iir_new_vec;
			}
			else {
				update_counter--;
			}
			// modulation filtering
			values_filtered = iir_old_vec*values_filtered + iir_new_vec*values;
			// effect
			TJBox_Float32 lfo_sample = triangle_sample(lfo_x);
			lfo_x += chorus_rate_value/system_sample_rate;
			lfo_x -= (int)lfo_x;
			TJBox_Float32 base_delay_samples = values_filtered[DELAY_VALUE]*0.001f*system_sample_rate;
			TJBox_Float32 samples_mod = values_filtered[DEPTH_VALUE]*lfo_sample*base_delay_samples;
			TJBox_Float32 delay_l = base_delay_samples + samples_mod;
			if (delay_l < 0.0) {
				delay_l = 0.0;
			}
			TJBox_Float32 delay_r = base_delay_samples - samples_mod;
			if (delay_r < 0.0) {
				delay_r = 0.0;
			}
			TJBox_Float32 l_delayed = delay_line_l->delayed(delay_l);
			TJBox_Float32 r_delayed = delay_line_r->delayed(delay_r);
			delay_line_l->pushSample(samples[0] + 0.01f*values_filtered[FEEDBACK_VALUE]*l_delayed);
			delay_line_r->pushSample(samples[1] + 0.01f*values_filtered[FEEDBACK_VALUE]*r_delayed);
			delay_line_l->popSample();
			delay_line_r->popSample();
			TJBox_Float32 l_delayed_neg_hp = vcf_l->lp_1(system_sample_rate, 600, l_delayed);
			TJBox_Float32 r_delayed_neg_hp = vcf_r->lp_1(system_sample_rate, 600, r_delayed);
			TJBox_Float32 chorus_out_l = l_delayed + 0.6f*r_delayed_neg_hp;
			TJBox_Float32 chorus_out_r = r_delayed + 0.6f*l_delayed_neg_hp;
			//chorus_out_l /= 1.6f;
			//chorus_out_r /= 1.6f;
			samples[0] = values_filtered[MIX_VALUE]*chorus_out_l + (1 - values_filtered[MIX_VALUE])*samples[0];
			samples[1] = values_filtered[MIX_VALUE]*chorus_out_r + (1 - values_filtered[MIX_VALUE])*samples[1];
			silence_counter++;
		}
		if (my_fabs(samples[0]) > 2e-8 || my_fabs(samples[1]) > 2e-8) {
			silence_counter = 0;
		}
	}
}
