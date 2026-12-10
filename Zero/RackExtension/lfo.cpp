#include <math.h>
#include <stdlib.h>
#include "JukeboxTypes.h"
#include "debug.h"
#include "complex.h"
#include "sine.h"
#include "properties.h"
#include "dsp.h"
#include "routing.h"
#include "lfo.h"

// code.google.com/p/fastapprox/source/browse/trunk/fastapprox
static inline float fastpow2(float p) {
	float offset = (p < 0) ? 1.0f : 0.0f;
	float clipp = (p < -126) ? -126.0f : p;
	int w = (int)clipp;
	float z = clipp - w + offset;
	union { unsigned int i; float f; } v = { (unsigned int) ( (1 << 23) * (clipp + 121.2740575f + 27.7280233f / (4.84252568f - z) - 1.49012907f * z) ) };
	return v.f;
}

// --- Public ---
lfo_t::lfo_t(data_t const *const properties_init, int op_init) : 
	properties(properties_init), display_x(0.0), my_x(0.0), my_x_prev(0.0), freq(100.0f), sync_prev(0.0), op(op_init) {
	sine = new sine_t();
	op1_sample = 0.0f;
	op2_sample = 0.0f;
	op3_sample = 0.0f;
	op4_sample = 0.0f;
	op5_sample = 0.0f;
	op6_sample = 0.0f;
	lfo_1_sample = 0.0f;
    lfo_1_sh_sample = 0.0f;
    lfo_1_lag_sh_sample = 0.0f;
	lfo_2_sample = 0.0f;
    lfo_2_sh_sample = 0.0f;
    lfo_2_lag_sh_sample = 0.0f;
	op1_calculated = false;
	op2_calculated = false;
	op3_calculated = false;
	op4_calculated = false;
	op5_calculated = false;
	op6_calculated = false;
	lfo_1_calculated = false;
    lfo_1_sh_calculated = false;
	lfo_2_calculated = false;
    lfo_2_sh_calculated = false;
	velocity = 127;
	random = 0.0;
	voice = 0;
	update_counter = 0;
    my_rand = new my_rand_t();
    lag_1 = new lag_t();
    lag_2 = new lag_t();
}

inline TJBox_Float32 lfo_t::triangle_sample(TJBox_Float32 duty, TJBox_Float32 x) {
	TJBox_Float32 waveform = 0.0;
	if (x < 0.5*duty) {
		// going up
		TJBox_Float32 t = x/(0.5f*duty);
		waveform = t;
	}
	else if (x < 0.5) {
		// going down
		TJBox_Float32 t = (x - 0.5f*duty)/(0.5f - 0.5f*duty);
		waveform = 1.0f - t;
	}
	else if (x < 1.0f - 0.5f*duty) {
		// going down
		TJBox_Float32 t = (x - 0.5f)/(1.0f - 0.5f*duty - 0.5f);
		waveform = -t;
	}
	else {
		// going up
		TJBox_Float32 t = (x - (1.0f - 0.5f*duty))/(1.0f - (1.0f - 0.5f*duty));
		waveform = -1.0f + t;
	}
	return waveform;
}

inline TJBox_Float32 lfo_t::sawtooth_sample(TJBox_Float32 x) {
	TJBox_Float32 waveform = 2.0f*(1.0f - x) - 1.0f;
	return waveform;
}

inline TJBox_Float32 lfo_t::pwm_sample(TJBox_Float32 duty, TJBox_Float32 x) {
	if (x < duty) {
		return 1.0f;
	}
	else {
		return -1.0f;
	}
}

TJBox_Float32 lfo_t::waveform_sample(void) {
	TJBox_Float32 sample = 0.0f;
	switch (op) {
		case 1:
			if (!op1_calculated) {
				op1_sample = waveform_sample_calc();
				op1_calculated = true;
			}
			sample = op1_sample;
			break;
		case 2:
			if (!op2_calculated) {
				op2_sample = waveform_sample_calc();
				op2_calculated = true;
			}
			sample = op2_sample;
			break;
		case 3:
			if (!op3_calculated) {
				op3_sample = waveform_sample_calc();
				op3_calculated = true;
			}
			sample = op3_sample;
			break;
		case 4:
			if (!op4_calculated) {
				op4_sample = waveform_sample_calc();
				op4_calculated = true;
			}
			sample = op4_sample;
			break;
		case 5:
			if (!op5_calculated) {
				op5_sample = waveform_sample_calc();
				op5_calculated = true;
			}
			sample = op5_sample;
			break;
		case 6:
			if (!op6_calculated) {
				op6_sample = waveform_sample_calc();
				op6_calculated = true;
			}
			sample = op6_sample;
			break;
		case 7:
			if (!lfo_1_calculated) {
				lfo_1_sample = waveform_sample_calc();
				lfo_1_calculated = true;
			}
			sample = lfo_1_sample;
			break;
		case 8:
			if (!lfo_2_calculated) {
				lfo_2_sample = waveform_sample_calc();
				lfo_2_calculated = true;
			}
			sample = lfo_2_sample;
			break;
	}
	return sample;
}

TJBox_Float32 lfo_t::sh_waveform_sample(bool lag) {
    TJBox_Float32 sample = 0.0f;
    switch (op) {
        case 7:
            if (!lfo_1_sh_calculated) {
                if (my_x < my_x_prev) {
                    lfo_1_sh_sample = -1.0f + 2.0f*my_rand->tick();
                }
                lfo_1_lag_sh_sample = lag_1->tick(INTERNAL_SAMPLE_RATE, 1, 0.25f/freq/LFO_UPDATE_DIVIDER, lfo_1_sh_sample);
                my_x_prev = my_x;
                lfo_1_sh_calculated = true;
            }
            if (lag) {
                sample = lfo_1_lag_sh_sample;
            }
            else {
                sample = lfo_1_sh_sample;
            }
            break;
        case 8:
            if (!lfo_2_sh_calculated) {
                if (my_x < my_x_prev) {
                    lfo_2_sh_sample = -1.0f + 2.0f*my_rand->tick();
                }
                lfo_2_lag_sh_sample = lag_2->tick(INTERNAL_SAMPLE_RATE, 1, 0.25f/freq/LFO_UPDATE_DIVIDER, lfo_2_sh_sample);
                my_x_prev = my_x;
                lfo_2_sh_calculated = true;
            }
            if (lag) {
                sample = lfo_2_lag_sh_sample;
            }
            else {
                sample = lfo_2_sh_sample;
            }
            break;
    }
    return sample;
}

inline TJBox_Float32 lfo_t::waveform_sample_calc(void) {
	TJBox_Float32 waveshape = 0.0;
	switch (op) {
		case 1:
			waveshape = properties->op1_lfo_waveshape_filtered;
			break;
		case 2:
			waveshape = properties->op2_lfo_waveshape_filtered;
			break;
		case 3:
			waveshape = properties->op3_lfo_waveshape_filtered;
			break;
		case 4:
			waveshape = properties->op4_lfo_waveshape_filtered;
			break;
		case 5:
			waveshape = properties->op5_lfo_waveshape_filtered;
			break;
		case 6:
			waveshape = properties->op6_lfo_waveshape_filtered;
			break;
		case 7:
			waveshape = properties->lfo_1_waveshape_filtered;
			break;
		case 8:
			waveshape = properties->lfo_2_waveshape_filtered;
			break;
	}
	TJBox_Float32 waveform = 0.0;
	if (waveshape < 0.25) {
		TJBox_Float32 fade = waveshape/0.25f;
		waveform = (1.0f - fade)*sine->sample(0.0f, my_x) + fade*triangle_sample(0.5f, my_x);
	}
	else if (waveshape < 0.5) {
		TJBox_Float32 fade = (waveshape - 0.25f)/0.25f;
		waveform = triangle_sample(0.5f - 0.5f*fade, my_x);
	}
	else if (waveshape < 0.75) {
		TJBox_Float32 fade = (waveshape - 0.5f)/0.25f;
		waveform = (1.0f - fade)*sawtooth_sample(my_x) + fade*pwm_sample(0.5f, my_x);
	}
	else {
		TJBox_Float32 fade = (waveshape - 0.75f)/0.25f;
		waveform = pwm_sample(0.5f - 0.45f*fade, my_x);
	}
	return waveform;
}

void lfo_t::key_reset(void) {
	switch (op) {
		case 1:
			if (properties->op1_lfo_sync == OP1_LFO_SYNC_KEY_RESET) {
				my_x = 0.0;
			}
			break;
		case 2:
			if (properties->op2_lfo_sync == OP2_LFO_SYNC_KEY_RESET) {
				my_x = 0.0;
			}
			break;
		case 3:
			if (properties->op3_lfo_sync == OP3_LFO_SYNC_KEY_RESET) {
				my_x = 0.0;
			}
			break;
		case 4:
			if (properties->op4_lfo_sync == OP4_LFO_SYNC_KEY_RESET) {
				my_x = 0.0;
			}
			break;
		case 5:
			if (properties->op5_lfo_sync == OP5_LFO_SYNC_KEY_RESET) {
				my_x = 0.0;
			}
			break;
		case 6:
			if (properties->op6_lfo_sync == OP6_LFO_SYNC_KEY_RESET) {
				my_x = 0.0;
			}
			break;
		case 7:
			if (properties->lfo_1_sync == LFO_1_SYNC_KEY_RESET) {
				my_x = 0.0;
			}
			break;
		case 8:
			if (properties->lfo_2_sync == LFO_2_SYNC_KEY_RESET) {
				my_x = 0.0;
			}
			break;
	}
}

void lfo_t::waveform_tick(void) {
	if (update_counter == 0) {
		update_counter = LFO_UPDATE_DIVIDER;
		update_counter--;
	}
	else {
		update_counter--;
		return;
	}
	// routing rate modulation
	mod = 0.0f;
	switch (op) {
		case 1:
			mod = routing->destination_op1_lfo_rate_value(velocity, random, note_number, voice);
			break;
		case 2:
			mod = routing->destination_op2_lfo_rate_value(velocity, random, note_number, voice);
			break;
		case 3:
			mod = routing->destination_op3_lfo_rate_value(velocity, random, note_number, voice);
			break;
		case 4:
			mod = routing->destination_op4_lfo_rate_value(velocity, random, note_number, voice);
			break;
		case 5:
			mod = routing->destination_op5_lfo_rate_value(velocity, random, note_number, voice);
			break;
		case 6:
			mod = routing->destination_op6_lfo_rate_value(velocity, random, note_number, voice);
			break;
		case 7:
			mod = routing->destination_lfo_1_rate_value(velocity, random, note_number, voice);
			break;
		case 8:
			mod = routing->destination_lfo_2_rate_value(velocity, random, note_number, voice);
			break;
	}
	bool synced = false;
	int synced_setting = 0;
	switch (op) {
		case 1:
			if (properties->op1_lfo_sync > OP1_LFO_SYNC_KEY_RESET) {
				synced = true;
				synced_setting = properties->op1_lfo_sync;
			}
			else {
				freq = properties->op1_lfo_rate_value;
			}
			break;
		case 2:
			if (properties->op2_lfo_sync > OP2_LFO_SYNC_KEY_RESET) {
				synced = true;
				synced_setting = properties->op2_lfo_sync;
			}
			else {
				freq = properties->op2_lfo_rate_value;
			}
			break;
		case 3:
			if (properties->op3_lfo_sync > OP3_LFO_SYNC_KEY_RESET) {
				synced = true;
				synced_setting = properties->op3_lfo_sync;
			}
			else {
				freq = properties->op3_lfo_rate_value;
			}
			break;
		case 4:
			if (properties->op4_lfo_sync > OP4_LFO_SYNC_KEY_RESET) {
				synced = true;
				synced_setting = properties->op4_lfo_sync;
			}
			else {
				freq = properties->op4_lfo_rate_value;
			}
			break;
		case 5:
			if (properties->op5_lfo_sync > OP5_LFO_SYNC_KEY_RESET) {
				synced = true;
				synced_setting = properties->op5_lfo_sync;
			}
			else {
				freq = properties->op5_lfo_rate_value;
			}
			break;
		case 6:
			if (properties->op6_lfo_sync > OP6_LFO_SYNC_KEY_RESET) {
				synced = true;
				synced_setting = properties->op6_lfo_sync;
			}
			else {
				freq = properties->op6_lfo_rate_value;
			}
			break;
		case 7:
			if (properties->lfo_1_sync > LFO_1_SYNC_KEY_RESET) {
				synced = true;
				synced_setting = properties->lfo_1_sync;
			}
			else {
				freq = properties->lfo_1_rate_value;
			}
			break;
		case 8:
			if (properties->lfo_2_sync > LFO_2_SYNC_KEY_RESET) {
				synced = true;
				synced_setting = properties->lfo_2_sync;
			}
			else {
				freq = properties->lfo_2_rate_value;
			}
			break;
	}
	if (synced) {
		freq = properties->tempo/60/4;
		switch (synced_setting) {
			case OP1_LFO_SYNC_16_4 : 
				freq /= 16.0f/4;
				break;
			case OP1_LFO_SYNC_12_4 :
				freq /= 12.0f/4;
				break;
			case OP1_LFO_SYNC_8_4 :
				freq /= 8.0f/4;
				break;
			case OP1_LFO_SYNC_7_4 :
				freq /= 7.0f/4;
				break;
			case OP1_LFO_SYNC_3_2 :
				freq /= 3.0f/2;
				break;
			case OP1_LFO_SYNC_5_4 :
				freq /= 5.0f/4;
				break;
			case OP1_LFO_SYNC_4_4 :
				freq /= 4.0f/4;
				break;
			case OP1_LFO_SYNC_3_4 :
				freq /= 3.0f/4;
				break;
			case OP1_LFO_SYNC_1_2 :
				freq /= 1.0f/2;
				break;
			case OP1_LFO_SYNC_3_8 :
				freq /= 3.0f/8;
				break;
			case OP1_LFO_SYNC_1_4 :
				freq /= 1.0f/4;
				break;
			case OP1_LFO_SYNC_3_16 :
				freq /= 3.0f/16;	
				break;
			case OP1_LFO_SYNC_1_8T :
				freq /= 1.0f/6;	
				break;
			case OP1_LFO_SYNC_1_8 :
				freq /= 1.0f/8;	
				break;
			case OP1_LFO_SYNC_1_16T :
				freq /= 1.0f/12;	
				break;
			case OP1_LFO_SYNC_1_16 :
				freq /= 1.0f/16;	
				break;
			case OP1_LFO_SYNC_1_32T :
				freq /= 1.0f/24;	
				break;
			case OP1_LFO_SYNC_1_32 :
				freq /= 1.0f/32;	
				break;
			case OP1_LFO_SYNC_1_64 :
				freq /= 1.0f/64;	
				break;
			case OP1_LFO_SYNC_1_128 :
				freq /= 1.0f/128;	
				break;
		}
		TJBox_Float32 beat = properties->play_pos/4/240/16;
		TJBox_Float32 divider = properties->tempo/60/freq;
		TJBox_Float32 sync = fmodf(beat, divider);
		if (sync < 0.005f && sync_prev > 0.005f && mod < KNOB_AT_ZERO && mod > -KNOB_AT_ZERO) {
			//WriteDebug("LFO sync\n");
			my_x = 0.0;
		}
		sync_prev = sync;
	}
	if (mod > KNOB_AT_ZERO || mod < -KNOB_AT_ZERO) {
		freq *= fastpow2(127*mod/24);
	}
	if (freq < 0) {
		freq = 0;
	}
	my_x += LFO_UPDATE_DIVIDER*freq/INTERNAL_SAMPLE_RATE;
	if (my_x > 1.0f) {
		my_x -= 1.0f;
	}
	if (my_x < 0.0f) {
		my_x += 1.0f;
	}
	switch (op) {
		case 1:
			op1_calculated = false;
			break;
		case 2:
			op2_calculated = false;
			break;
		case 3:
			op3_calculated = false;
			break;
		case 4:
			op4_calculated = false;
			break;
		case 5:
			op5_calculated = false;
			break;
		case 6:
			op6_calculated = false;
			break;
		case 7:
			lfo_1_calculated = false;
            lfo_1_sh_calculated = false;
			break;
		case 8:
			lfo_2_calculated = false;
            lfo_2_sh_calculated = false;
			break;
	}
}

void lfo_t::reset(void) {
	my_x = 0.0;
    my_x_prev = 0.0;
	update_counter = 0;
    my_rand->reset();
    lag_1->reset();
    lag_2->reset();
}
