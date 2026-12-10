#include <math.h>
#include <stdlib.h>
#include "JukeboxTypes.h"
#include "debug.h"
#include "simd.h"
#include "complex.h"
#include "sine.h"
#include "properties.h"
#include "packed.h"
#include "wavetable.h"

#define midi_to_freq(midi_num) 440*powf(2, (midi_num-69.0f)/12.0f)

// --- Public ---
wavetable_t::wavetable_t(TJBox_Float32 waveshape_init, int num_harmonics_init, int ratio_init, TJBox_Float32 phase_coherence_init, char *magnitudes_string_init, char *phases_string_init) :
	waveshape(waveshape_init), num_harmonics(num_harmonics_init), ratio(ratio_init), phase_coherence(phase_coherence_init), magnitudes_string(magnitudes_string_init), phases_string(phases_string_init) {
	for (int i = 0; i < NUM_OSC_HARMONICS/4; i++) {
		float4x32 zeros = {0.0f, 0.0f, 0.0f, 0.0f};
		a_n[i].a = zeros;
		a_n[i].b = zeros;
		b_n[i].a = zeros;
		b_n[i].b = zeros;
	}
	for (int i = 0; i < NUM_GUI_HARMONICS; i++) {
		magnitudes[i] = 0.0;
		phases[i] = 0.0;
	}
	oscillator = new sine_t();
	dc_offset = 0.0;
	magnitude_total = 0.0;
}

TJBox_Float32 *wavetable_t::generate_wavetable(bool normalize) {
	TJBox_Float32 phase_incoherence = 1.0f - phase_coherence;

	if (num_harmonics - 1 == OP1_NUM_HARMONICS_MAX) {
		num_harmonics = NUM_OSC_HARMONICS;
	}

	TJBox_Float32 *wavetable = new TJBox_Float32[28*(WAVETABLE_SIZE+1)]; // ??? Future quality improvement: use all MIDI numbers for better quality -> TJBox_Float32 *wavetable = new TJBox_Float32[114*(WAVETABLE_SIZE+1)];

	int midi_num_index = 0;
	for (int midi_num = 16; midi_num < 128; midi_num += 4) { // ??? Future quality improvement: don't increment by 4 for better quality -> for (int midi_num = 16; midi_num < 128; midi_num += 4) {
		TJBox_Float32 freq = midi_to_freq(midi_num);
		// waveform
		int num = 1 + (int)((0.5f*44100 - freq)/(ratio*freq));
		num = (num < NUM_OSC_HARMONICS) ? num : NUM_OSC_HARMONICS;
		num = (num_harmonics < num) ? num_harmonics : num;

		// need to account for simd and add in remaining harmonics
		int num_mod = num % 4;
		int num_end = num/4;
		if (num_mod != 0) {
			num_end += 1;
		}

		float4x32 x[NUM_OSC_HARMONICS/4];
		float4x32 zeros = {0.0f, 0.0f, 0.0f, 0.0f};
		for (int i = 0; i < NUM_OSC_HARMONICS/4; i++) {
			x[i] = zeros;
		}

		/*
		complex_t a_n_lanczos[NUM_OSC_HARMONICS/4];
		complex_t b_n_lanczos[NUM_OSC_HARMONICS/4];
		for (int i = 0; i < num; i++) {
			int z = i/4;
			int y = i-4*z;
			if (y == 0) {
				a_n_lanczos[z] = a_n[z];
				b_n_lanczos[z] = b_n[z];
			}
			if (lanczos) {
				int n = i + 1;
				TJBox_Float32 c = n*PI/num;
				TJBox_Float32 mult = oscillator->sin_lookup(c)/c;
				a_n_lanczos[z].mag[y] *= mult;
				b_n_lanczos[z].mag[y] *= mult;
			}
		}
		*/
        TJBox_Float32 my_max = -1.0;
        TJBox_Float32 my_min = +1.0;
		for (int w = 0; w < WAVETABLE_SIZE+1; w++) {
			float4x32 waveform_vec = {0.0f, 0.0f, 0.0f, 0.0f};
			float4x32 phase_incoherence_vec = {phase_incoherence, phase_incoherence, phase_incoherence, phase_incoherence};
			float4x32 result_cos = {0.0f, 0.0f, 0.0f, 0.0f};
			float4x32 result_sin = {0.0f, 0.0f, 0.0f, 0.0f};
			if (waveshape >= 0.75) {
				TJBox_Float32 phase_cos = 0.25f; // + phase_mod + freq_mod + 10.0f;
				TJBox_Float32 phase_sin = 0.00f; // + phase_mod + freq_mod + 10.0f;
				float4x32 phase_cos_vec = {phase_cos, phase_cos, phase_cos, phase_cos};
				float4x32 phase_sin_vec = {phase_sin, phase_sin, phase_sin, phase_sin};
				for (int i = 0; i < num_end; i++) {
					waveform_vec += result_cos;
					waveform_vec += result_sin;
					result_cos = oscillator->sample_simd(a_n, i, phase_cos_vec, phase_incoherence_vec, x);
					result_sin = oscillator->sample_simd(b_n, i, phase_sin_vec, phase_incoherence_vec, x);
				}
			}
			else {
				TJBox_Float32 phase_sin = 0.00f; // + phase_mod + freq_mod + 10.0f;
				float4x32 phase_sin_vec = {phase_sin, phase_sin, phase_sin, phase_sin};
				for (int i = 0; i < num_end; i++) {
					waveform_vec += result_sin;
					result_sin = oscillator->sample_simd(b_n, i, phase_sin_vec, phase_incoherence_vec, x);
				}
			}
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

			TJBox_Float32 incr = (TJBox_Float32)1.0f/WAVETABLE_SIZE;
			float4x32 incr_vec = {incr, incr, incr, incr};
			int4x32 ratio_vec = {ratio, ratio, ratio, ratio};
			float4x32 incr_ratio = incr_vec*__builtin_convertvector(ratio_vec, float4x32);
			int4x32 i_vec = {0, 1, 2, 3};
			int4x32 four = {4, 4, 4, 4};
			int end = NUM_OSC_HARMONICS/4;
			//if (1) {
				for (int i = 0; i < end; i++) {
					x[i] += incr_vec + incr_ratio*__builtin_convertvector(i_vec, float4x32);
					int4x32 x_int = __builtin_convertvector(x[i], int4x32);
					x[i] -= __builtin_convertvector(x_int, float4x32);
					i_vec += four;
				}
			//}
			//else {
			//	for (int i = 0; i < end; i++) {
			//		x[i] += incr_vec + incr_ratio*__builtin_convertvector(i_vec, float4x32);
			//		i_vec += four;
			//	}
			//}
			/*
			for (int i = 0; i < NUM_OSC_HARMONICS; i++) {
				x[i] += incr + ratio*i*incr;
				int x_int = (int)x[i];
				x[i] -= x_int;
			}
			*/

			wavetable[midi_num_index*(WAVETABLE_SIZE+1)+w] = waveform;
		}
        if (normalize) {
            if (my_max == -1.0 && my_min == +1.0) {
                for (int w = 0; w < WAVETABLE_SIZE+1; w++) {
                    if (wavetable[midi_num_index*(WAVETABLE_SIZE+1)+w] < my_min) {
                        my_min = wavetable[midi_num_index*(WAVETABLE_SIZE+1)+w];
                    }
                    if (wavetable[midi_num_index*(WAVETABLE_SIZE+1)+w] > my_max) {
                        my_max = wavetable[midi_num_index*(WAVETABLE_SIZE+1)+w];
                    }
                }
            }
            for (int w = 0; w < WAVETABLE_SIZE+1; w++) {
                if (my_max > my_min) {
                    wavetable[midi_num_index*(WAVETABLE_SIZE+1)+w] -= (my_max + my_min)/2;
                    TJBox_Float32 diff = my_max - my_min;
                    wavetable[midi_num_index*(WAVETABLE_SIZE+1)+w] *= 2/diff;
                }
            }
        }
		midi_num_index++;
	}
	return wavetable;
}

void wavetable_t::add_sine_harmonics(TJBox_Float32 amount) {
	for (int j = 1; j <= NUM_GUI_HARMONICS; j++) {
		int x = (j-1)/4;
		int y = (j-1)-4*x;
		b_n[x].a[y] += amount*magnitudes[j-1]*oscillator->cos_lookup(j*2*PI*phases[j-1]);
		b_n[x].b[y] += amount*magnitudes[j-1]*oscillator->sin_lookup(j*2*PI*phases[j-1]);
	}
}

void wavetable_t::add_triangle_harmonics(TJBox_Float32 duty, TJBox_Float32 amount) {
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

void wavetable_t::add_sawtooth_harmonics(TJBox_Float32 amount) {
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

void wavetable_t::add_square_harmonics(TJBox_Float32 amount) {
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

void wavetable_t::add_pwm_harmonics(TJBox_Float32 duty) {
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

void wavetable_t::coefficients_calc(void) {
	TJBox_Float32 setting = waveshape;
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

void wavetable_t::load_gui_harmonics(void) {
	for (int i = 0; i < 126; i++) {
		magnitudes[i] = ascii2num(magnitudes_string + i*8);
		phases[i] = ascii2num(phases_string + i*8);
	}
	magnitude_total = 0.0;
	for (int i = 0; i < NUM_GUI_HARMONICS; i++) {
		magnitude_total += magnitudes[i];
	}
}
