#include <math.h>
#include <string.h>
#include <stdlib.h>
#include "JukeboxTypes.h"
#include "properties.h"
#include "circular.h"
#include "complex.h"
#include "sine.h"
#include "vcf.h"
#include "dsp.h"
#include "routing.h"
#include "delay.h"

#define my_fabs(a) (((a) < 0) ? -(a) : (a)) 

static inline TJBox_Float32 delay_time(TJBox_Float32 tempo, int setting) {
	TJBox_Float32 freq = tempo/60/4;
	switch (setting) {
		case DELAY_LEFT_TIME_4_4 :
			freq /= 4.0f/4;
			break;
		case DELAY_LEFT_TIME_3_4 :
			freq /= 3.0f/4;
			break;
		case DELAY_LEFT_TIME_1_2 :
			freq /= 1.0f/2;
			break;
		case DELAY_LEFT_TIME_3_8 :
			freq /= 3.0f/8;
			break;
		case DELAY_LEFT_TIME_1_4 :
			freq /= 1.0f/4;
			break;
		case DELAY_LEFT_TIME_3_16 :
			freq /= 3.0f/16;	
			break;
		case DELAY_LEFT_TIME_1_8T :
			freq /= 1.0f/6;	
			break;
		case DELAY_LEFT_TIME_1_8 :
			freq /= 1.0f/8;	
			break;
		case DELAY_LEFT_TIME_1_16T :
			freq /= 1.0f/12;	
			break;
		case DELAY_LEFT_TIME_1_16 :
			freq /= 1.0f/16;	
			break;
		case DELAY_LEFT_TIME_1_32T :
			freq /= 1.0f/24;	
			break;
		case DELAY_LEFT_TIME_1_32 :
			freq /= 1.0f/32;	
			break;
		case DELAY_LEFT_TIME_1_64 :
			freq /= 1.0f/64;	
			break;
		case DELAY_LEFT_TIME_1_128 :
			freq /= 1.0f/128;	
			break;
	}
	return 1.0f/freq;
}

delay_t::delay_t(data_t const *const properties_init, routing_t *const routing_init) : 
	properties(properties_init), routing(routing_init), lfo_x(0.0), delay_enable_prev(false) {
	delay_line_l = new circular_buffer_t(true);
	delay_line_r = new circular_buffer_t(true);
	vcf_l_hp = new vcf_t();
	vcf_r_hp = new vcf_t();
	vcf_l_lp = new vcf_t();
	vcf_r_lp = new vcf_t();
	lfo = new sine_t();
	l_delay_time = delay_time(properties->tempo, properties->delay_left_time);
	r_delay_time = delay_time(properties->tempo, properties->delay_right_time);
	filt_frequency = 0.0;
	delay_fb_tone_value_prev = 0.0;
	delay_mix_value_filtered = 0.0;
	velocity = 0;
	random = 0.0;
	note_number = 0;
	voice = 0;
	update_counter = 0;
}

void delay_t::reset(void) {
	delay_line_l->clear();
	delay_line_r->clear();
}

void delay_t::tick(int system_sample_rate, TJBox_Float32 *samples) {
	if (properties->delay_enable && !delay_enable_prev) {
		delay_line_l->clear();
		delay_line_r->clear();
	}
	delay_enable_prev = properties->delay_enable != 0;
	if (properties->delay_enable) {
		if (update_counter == 0) {
			update_counter = DELAY_UPDATE_DIVIDER;
			update_counter--;

			// Times
			new_l_delay_time = delay_time(properties->tempo, properties->delay_left_time);
			new_l_delay_time += new_l_delay_time*routing->destination_delay_left_time_value(velocity, random, note_number, voice);

			new_r_delay_time = delay_time(properties->tempo, properties->delay_right_time);
			new_r_delay_time += new_r_delay_time*routing->destination_delay_right_time_value(velocity, random, note_number, voice);
		
			// Feedback
			delay_feedback_value = properties->delay_feedback_value + 100*routing->destination_delay_feedback_value(velocity, random, note_number, voice);
			if (delay_feedback_value < 0) {
				delay_feedback_value = 0;
			}
			else if (delay_feedback_value > 95) {
				delay_feedback_value = 95;
			}

			// Width
			delay_width_value = properties->delay_width_filtered + routing->destination_delay_width_value(velocity, random, note_number, voice);
			if (delay_width_value < 0) {
				delay_width_value = 0;
			}
			else if (delay_width_value > 1.0f) {
				delay_width_value = 1.0f;
			}

			// Tone
			delay_fb_tone_value = properties->delay_fb_tone_value + 5*routing->destination_delay_fb_tone_value(velocity, random, note_number, voice);
			
			// Pan
			delay_fb_pan_value = 0.2f*properties->delay_fb_pan_value + routing->destination_delay_fb_pan_value(velocity, random, note_number, voice);
			if (delay_fb_pan_value < -1.0f) {
				delay_fb_pan_value = -1.0f;
			}
			else if (delay_fb_pan_value > 1.0f) {
				delay_fb_pan_value = 1.0f;
			}

			// Mix
			delay_mix_value = properties->delay_mix_filtered + routing->destination_delay_mix_value(velocity, random, note_number, voice);
			if (delay_mix_value < 0.0) {
				delay_mix_value = 0.0;
			}
			else if (delay_mix_value > 1.0f) {
				delay_mix_value = 1.0f;
			}

			iir_new = 0.01f/(properties->oversampling+1);
			iir_old = 1.0f - iir_new;
			iir_new_time = 0.001f/(properties->oversampling+1);
			iir_old_time = 1.0f - iir_new_time;
		}
		else {
			update_counter--;
		}
		// modulation filtering
		l_delay_time = iir_old_time*l_delay_time + iir_new_time*new_l_delay_time;
		r_delay_time = iir_old_time*r_delay_time + iir_new_time*new_r_delay_time;
		delay_mix_value_filtered = iir_old*delay_mix_value_filtered + iir_new*delay_mix_value;

		// effect
		TJBox_Float32 l_delay_samples = l_delay_time*system_sample_rate;
		TJBox_Float32 r_delay_samples = r_delay_time*system_sample_rate;
		TJBox_Float32 delay_l;
		TJBox_Float32 delay_r;
		if (properties->delay_mod_amt_value > 0) {
			TJBox_Float32 samples_mod = 0.01f*properties->delay_mod_amt_filtered*system_sample_rate;
			lfo_x += properties->delay_mod_rate_value/system_sample_rate;
			lfo_x -= (int)lfo_x;
			delay_l = l_delay_samples + lfo->sample(0.00f, lfo_x)*samples_mod;
			delay_r = r_delay_samples + lfo->sample(0.25f, lfo_x)*samples_mod;
		}
		else {
			delay_l = l_delay_samples;
			delay_r = r_delay_samples;
		}
		TJBox_Float32 l_delayed = 0.0;
		TJBox_Float32 r_delayed = 0.0;
		if (properties->delay_mode == DELAY_MODE_NORMAL) {
			l_delayed = delay_line_l->delayed(delay_l);
			r_delayed = delay_line_r->delayed(delay_r);
		}
		else if (properties->delay_mode == DELAY_MODE_PING_PONG_LEFT) {
			l_delayed = delay_line_l->delayed(delay_l);
			r_delayed = delay_line_r->delayed(delay_l+delay_r);
		}
		else if (properties->delay_mode == DELAY_MODE_PING_PONG_RIGHT) {
			l_delayed = delay_line_l->delayed(delay_l+delay_r);
			r_delayed = delay_line_r->delayed(delay_r);
		}
		TJBox_Float32 l_mult;
		TJBox_Float32 r_mult;
		if (delay_fb_pan_value > 0.0) {
			l_mult = 1.0f - delay_fb_pan_value;
			r_mult = 1.0f;
		}
		else {
			l_mult = 1.0f;
			r_mult = 1.0f + delay_fb_pan_value;
		}
		TJBox_Float32 l_delayed_fb;
		TJBox_Float32 r_delayed_fb;
		if (properties->delay_mode == DELAY_MODE_NORMAL) {
			l_delayed_fb = delay_line_l->delayed(l_delay_samples);
			r_delayed_fb = delay_line_r->delayed(r_delay_samples);
		}
		else { // Ping Pong
			l_delayed_fb = delay_line_l->delayed(l_delay_samples+r_delay_samples);
			r_delayed_fb = delay_line_r->delayed(r_delay_samples+r_delay_samples);
		}
		l_delayed_fb = l_mult*samples[0] + l_mult*0.01f*delay_feedback_value*l_delayed_fb;
		r_delayed_fb = r_mult*samples[1] + r_mult*0.01f*delay_feedback_value*r_delayed_fb;
		if (delay_fb_tone_value > KNOB_AT_ZERO) {
			if (delay_fb_tone_value != delay_fb_tone_value_prev) {
				filt_frequency = 2*powf(10, 1 + 3*0.15f*delay_fb_tone_value);
				if (filt_frequency > 0.9f*INTERNAL_SAMPLE_RATE/2.0f) {
					filt_frequency = 0.9f*INTERNAL_SAMPLE_RATE/2.0f;
				}
				delay_fb_tone_value_prev = delay_fb_tone_value;
			}
			l_delayed_fb = vcf_l_hp->hp_1(system_sample_rate, filt_frequency, l_delayed_fb);
			r_delayed_fb = vcf_r_hp->hp_1(system_sample_rate, filt_frequency, r_delayed_fb);
		}
		else if (delay_fb_tone_value < -KNOB_AT_ZERO) {
			if (delay_fb_tone_value != delay_fb_tone_value_prev) {
				filt_frequency = 2*powf(10, 1 + 3*(1.0f + 0.1f*delay_fb_tone_value));
                if (filt_frequency > 0.9f*INTERNAL_SAMPLE_RATE/2.0f) {
                    filt_frequency = 0.9f*INTERNAL_SAMPLE_RATE/2.0f;
                }
				delay_fb_tone_value_prev = delay_fb_tone_value;
			}
			l_delayed_fb = vcf_l_lp->lp_1(system_sample_rate, filt_frequency, l_delayed_fb);
			r_delayed_fb = vcf_r_lp->lp_1(system_sample_rate, filt_frequency, r_delayed_fb);
		}
		delay_line_l->pushSample(l_delayed_fb);
		delay_line_r->pushSample(r_delayed_fb);
		delay_line_l->popSample();
		delay_line_r->popSample();
		TJBox_Float32 delay_out_l = (0.5f - 0.5f*delay_width_value)*r_delayed + (0.5f + 0.5f*delay_width_value)*l_delayed;
		TJBox_Float32 delay_out_r = (0.5f - 0.5f*delay_width_value)*l_delayed + (0.5f + 0.5f*delay_width_value)*r_delayed;
		samples[0] = delay_mix_value_filtered*delay_out_l + (1 - delay_mix_value_filtered)*samples[0];
		samples[1] = delay_mix_value_filtered*delay_out_r + (1 - delay_mix_value_filtered)*samples[1];
	}
}
