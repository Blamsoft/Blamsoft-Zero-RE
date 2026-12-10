#include <math.h>
#include "JukeboxTypes.h"
#include "debug.h"
#include "properties.h"
#include "packed.h"
#include "dsp.h"
#include "routing.h"
#include "envelope.h"

// code.google.com/p/fastapprox/source/browse/trunk/fastapprox
static inline float fastpow2(float p) {
	float offset = (p < 0) ? 1.0f : 0.0f;
	float clipp = (p < -126) ? -126.0f : p;
	int w = (int)clipp;
	float z = clipp - w + offset;
	union { unsigned int i; float f; } v = { (unsigned int) ( (1 << 23) * (clipp + 121.2740575f + 27.7280233f / (4.84252568f - z) - 1.49012907f * z) ) };
	return v.f;
}

envelope_t::envelope_t(data_t const *const properties_init, routing_t *const routing_init, int mode_init, int op_init, int id_init) : 
	properties(properties_init), routing(routing_init), mode(mode_init), op(op_init), id(id_init) {
	waveform_counter = 0;
	properties_counter = 0;
	output = 0.0;
	output_filtered = 0.0;
	iir_new_amount = 0.002f;
	waveform = 0.0;
	phase = 4;
	stage_number = 0;
	now = 0.0;
	stage_fraction = 0.0;
	held_prev = false;
	my_init_level = 0.0;
	next_init_level = 0.0;
	curve_prev = 0.0;
	exp_c_prev = 0.0;
	exp_neg_c_prev = 0.0;
	start_time_prev = 0.0;
	exp_opt = 0.0;
	now_prev = 0.0;
	my_sustain_level = 0.0;
	sync_prev = 0.0;
	for (int i = 0; i < 8; i++) {
		time_values[i] = 0.0;
	}
	properties_level_0 = 0.0;
	properties_level_1 = 0.0;
	properties_level_2 = 0.0;
	properties_level_3 = 0.0;
	properties_level_4 = 0.0;
	properties_level_5 = 0.0;
	properties_level_6 = 0.0;
	properties_time_1_value = 1.0f;
	properties_time_2_value = 1.0f;
	properties_time_3_value = 1.0f;
	properties_time_4_value = 1.0f;
	properties_time_5_value = 1.0f;
	properties_time_6_value = 1.0f;
	properties_time_1_synced = 1;
	properties_time_2_synced = 1;
	properties_time_3_synced = 1;
	properties_time_4_synced = 1;
	properties_time_5_synced = 1;
	properties_time_6_synced = 1;
	properties_curve_1_value = 0.5f;
	properties_curve_2_value = 0.5f;
	properties_curve_3_value = 0.5f;
	properties_curve_4_value = 0.5f;
	properties_curve_5_value = 0.5f;
	properties_curve_6_value = 0.5f;
	properties_sustain_stage_value = 2;
	properties_end_stage_value = 3;
	properties_time_mode = 1;
	properties_loop_mode = 0;
	properties_loop_sync = 0;
	incr_mod = 0.0;
}

inline void envelope_t::unpack_curves(const char *curves) {
	properties_curve_1_value = -64 + 128*ascii2num(curves + 0*8);
	properties_curve_2_value = -64 + 128*ascii2num(curves + 1*8);
	properties_curve_3_value = -64 + 128*ascii2num(curves + 2*8);
	properties_curve_4_value = -64 + 128*ascii2num(curves + 3*8);
	properties_curve_5_value = -64 + 128*ascii2num(curves + 4*8);
	properties_curve_6_value = -64 + 128*ascii2num(curves + 5*8);
}

inline void envelope_t::unpack_times_synced(const char *times_synced) {
	properties_time_1_synced = ascii2num_byte(times_synced + 0*2);
	properties_time_2_synced = ascii2num_byte(times_synced + 1*2);
	properties_time_3_synced = ascii2num_byte(times_synced + 2*2);
	properties_time_4_synced = ascii2num_byte(times_synced + 3*2);
	properties_time_5_synced = ascii2num_byte(times_synced + 4*2);
	properties_time_6_synced = ascii2num_byte(times_synced + 5*2);
}

inline void envelope_t::unpack_settings(const char *settings) {
	properties_sustain_stage_value = 1 + ascii2num_byte(settings + 0*2);
	properties_end_stage_value = 1 + ascii2num_byte(settings + 1*2);
	properties_time_mode = ascii2num_byte(settings + 2*2);
	properties_loop_sync = ascii2num_byte(settings + 3*2);
}

inline void envelope_t::refresh_properties(void) {
	if (mode == MODE_OP) {
		switch (op) {
			case 1:
				switch (id) {
					case PAN_ID:
						properties_level_0 = properties->op1_env_pan_level_0;
						properties_level_1 = properties->op1_env_pan_level_1;
						properties_level_2 = properties->op1_env_pan_level_2;
						properties_level_3 = properties->op1_env_pan_level_3;
						properties_level_4 = properties->op1_env_pan_level_4;
						properties_level_5 = properties->op1_env_pan_level_5;
						properties_level_6 = properties->op1_env_pan_level_6;
						properties_time_1_value = properties->op1_env_pan_time_1_value;
						properties_time_2_value = properties->op1_env_pan_time_2_value;
						properties_time_3_value = properties->op1_env_pan_time_3_value;
						properties_time_4_value = properties->op1_env_pan_time_4_value;
						properties_time_5_value = properties->op1_env_pan_time_5_value;
						properties_time_6_value = properties->op1_env_pan_time_6_value;
						properties_loop_mode = properties->op1_env_pan_loop_mode;
						unpack_curves(properties->op1_env_pan_curves);
						unpack_times_synced(properties->op1_env_pan_times_synced);
						unpack_settings(properties->op1_env_pan_settings);
						break;
					case VOL_ID:
						properties_level_0 = properties->op1_env_vol_level_0;
						properties_level_1 = properties->op1_env_vol_level_1;
						properties_level_2 = properties->op1_env_vol_level_2;
						properties_level_3 = properties->op1_env_vol_level_3;
						properties_level_4 = properties->op1_env_vol_level_4;
						properties_level_5 = properties->op1_env_vol_level_5;
						properties_level_6 = properties->op1_env_vol_level_6;
						properties_time_1_value = properties->op1_env_vol_time_1_value;
						properties_time_2_value = properties->op1_env_vol_time_2_value;
						properties_time_3_value = properties->op1_env_vol_time_3_value;
						properties_time_4_value = properties->op1_env_vol_time_4_value;
						properties_time_5_value = properties->op1_env_vol_time_5_value;
						properties_time_6_value = properties->op1_env_vol_time_6_value;
						properties_loop_mode = properties->op1_env_vol_loop_mode;
						unpack_curves(properties->op1_env_vol_curves);
						unpack_times_synced(properties->op1_env_vol_times_synced);
						unpack_settings(properties->op1_env_vol_settings);
						break;
					case MOD_ID:
						properties_level_0 = properties->op1_env_mod_level_0;
						properties_level_1 = properties->op1_env_mod_level_1;
						properties_level_2 = properties->op1_env_mod_level_2;
						properties_level_3 = properties->op1_env_mod_level_3;
						properties_level_4 = properties->op1_env_mod_level_4;
						properties_level_5 = properties->op1_env_mod_level_5;
						properties_level_6 = properties->op1_env_mod_level_6;
						properties_time_1_value = properties->op1_env_mod_time_1_value;
						properties_time_2_value = properties->op1_env_mod_time_2_value;
						properties_time_3_value = properties->op1_env_mod_time_3_value;
						properties_time_4_value = properties->op1_env_mod_time_4_value;
						properties_time_5_value = properties->op1_env_mod_time_5_value;
						properties_time_6_value = properties->op1_env_mod_time_6_value;
						properties_loop_mode = properties->op1_env_mod_loop_mode;
						unpack_curves(properties->op1_env_mod_curves);
						unpack_times_synced(properties->op1_env_mod_times_synced);
						unpack_settings(properties->op1_env_mod_settings);
						break;
					case PITCH_ID:
						properties_level_0 = properties->op1_env_pitch_level_0;
						properties_level_1 = properties->op1_env_pitch_level_1;
						properties_level_2 = properties->op1_env_pitch_level_2;
						properties_level_3 = properties->op1_env_pitch_level_3;
						properties_level_4 = properties->op1_env_pitch_level_4;
						properties_level_5 = properties->op1_env_pitch_level_5;
						properties_level_6 = properties->op1_env_pitch_level_6;
						properties_time_1_value = properties->op1_env_pitch_time_1_value;
						properties_time_2_value = properties->op1_env_pitch_time_2_value;
						properties_time_3_value = properties->op1_env_pitch_time_3_value;
						properties_time_4_value = properties->op1_env_pitch_time_4_value;
						properties_time_5_value = properties->op1_env_pitch_time_5_value;
						properties_time_6_value = properties->op1_env_pitch_time_6_value;
						properties_loop_mode = properties->op1_env_pitch_loop_mode;
						unpack_curves(properties->op1_env_pitch_curves);
						unpack_times_synced(properties->op1_env_pitch_times_synced);
						unpack_settings(properties->op1_env_pitch_settings);
						break;
					case PHASE_ID:
						properties_level_0 = properties->op1_env_phase_level_0;
						properties_level_1 = properties->op1_env_phase_level_1;
						properties_level_2 = properties->op1_env_phase_level_2;
						properties_level_3 = properties->op1_env_phase_level_3;
						properties_level_4 = properties->op1_env_phase_level_4;
						properties_level_5 = properties->op1_env_phase_level_5;
						properties_level_6 = properties->op1_env_phase_level_6;
						properties_time_1_value = properties->op1_env_phase_time_1_value;
						properties_time_2_value = properties->op1_env_phase_time_2_value;
						properties_time_3_value = properties->op1_env_phase_time_3_value;
						properties_time_4_value = properties->op1_env_phase_time_4_value;
						properties_time_5_value = properties->op1_env_phase_time_5_value;
						properties_time_6_value = properties->op1_env_phase_time_6_value;
						properties_loop_mode = properties->op1_env_phase_loop_mode;
						unpack_curves(properties->op1_env_phase_curves);
						unpack_times_synced(properties->op1_env_phase_times_synced);
						unpack_settings(properties->op1_env_phase_settings);
						break;
				}
				break;
			case 2:
				switch (id) {
					case PAN_ID:
						properties_level_0 = properties->op2_env_pan_level_0;
						properties_level_1 = properties->op2_env_pan_level_1;
						properties_level_2 = properties->op2_env_pan_level_2;
						properties_level_3 = properties->op2_env_pan_level_3;
						properties_level_4 = properties->op2_env_pan_level_4;
						properties_level_5 = properties->op2_env_pan_level_5;
						properties_level_6 = properties->op2_env_pan_level_6;
						properties_time_1_value = properties->op2_env_pan_time_1_value;
						properties_time_2_value = properties->op2_env_pan_time_2_value;
						properties_time_3_value = properties->op2_env_pan_time_3_value;
						properties_time_4_value = properties->op2_env_pan_time_4_value;
						properties_time_5_value = properties->op2_env_pan_time_5_value;
						properties_time_6_value = properties->op2_env_pan_time_6_value;
						properties_loop_mode = properties->op2_env_pan_loop_mode;
						unpack_curves(properties->op2_env_pan_curves);
						unpack_times_synced(properties->op2_env_pan_times_synced);
						unpack_settings(properties->op2_env_pan_settings);
						break;
					case VOL_ID:
						properties_level_0 = properties->op2_env_vol_level_0;
						properties_level_1 = properties->op2_env_vol_level_1;
						properties_level_2 = properties->op2_env_vol_level_2;
						properties_level_3 = properties->op2_env_vol_level_3;
						properties_level_4 = properties->op2_env_vol_level_4;
						properties_level_5 = properties->op2_env_vol_level_5;
						properties_level_6 = properties->op2_env_vol_level_6;
						properties_time_1_value = properties->op2_env_vol_time_1_value;
						properties_time_2_value = properties->op2_env_vol_time_2_value;
						properties_time_3_value = properties->op2_env_vol_time_3_value;
						properties_time_4_value = properties->op2_env_vol_time_4_value;
						properties_time_5_value = properties->op2_env_vol_time_5_value;
						properties_time_6_value = properties->op2_env_vol_time_6_value;
						properties_loop_mode = properties->op2_env_vol_loop_mode;
						unpack_curves(properties->op2_env_vol_curves);
						unpack_times_synced(properties->op2_env_vol_times_synced);
						unpack_settings(properties->op2_env_vol_settings);
						break;
					case MOD_ID:
						properties_level_0 = properties->op2_env_mod_level_0;
						properties_level_1 = properties->op2_env_mod_level_1;
						properties_level_2 = properties->op2_env_mod_level_2;
						properties_level_3 = properties->op2_env_mod_level_3;
						properties_level_4 = properties->op2_env_mod_level_4;
						properties_level_5 = properties->op2_env_mod_level_5;
						properties_level_6 = properties->op2_env_mod_level_6;
						properties_time_1_value = properties->op2_env_mod_time_1_value;
						properties_time_2_value = properties->op2_env_mod_time_2_value;
						properties_time_3_value = properties->op2_env_mod_time_3_value;
						properties_time_4_value = properties->op2_env_mod_time_4_value;
						properties_time_5_value = properties->op2_env_mod_time_5_value;
						properties_time_6_value = properties->op2_env_mod_time_6_value;
						properties_loop_mode = properties->op2_env_mod_loop_mode;
						unpack_curves(properties->op2_env_mod_curves);
						unpack_times_synced(properties->op2_env_mod_times_synced);
						unpack_settings(properties->op2_env_mod_settings);
						break;
					case PITCH_ID:
						properties_level_0 = properties->op2_env_pitch_level_0;
						properties_level_1 = properties->op2_env_pitch_level_1;
						properties_level_2 = properties->op2_env_pitch_level_2;
						properties_level_3 = properties->op2_env_pitch_level_3;
						properties_level_4 = properties->op2_env_pitch_level_4;
						properties_level_5 = properties->op2_env_pitch_level_5;
						properties_level_6 = properties->op2_env_pitch_level_6;
						properties_time_1_value = properties->op2_env_pitch_time_1_value;
						properties_time_2_value = properties->op2_env_pitch_time_2_value;
						properties_time_3_value = properties->op2_env_pitch_time_3_value;
						properties_time_4_value = properties->op2_env_pitch_time_4_value;
						properties_time_5_value = properties->op2_env_pitch_time_5_value;
						properties_time_6_value = properties->op2_env_pitch_time_6_value;
						properties_loop_mode = properties->op2_env_pitch_loop_mode;
						unpack_curves(properties->op2_env_pitch_curves);
						unpack_times_synced(properties->op2_env_pitch_times_synced);
						unpack_settings(properties->op2_env_pitch_settings);
						break;
					case PHASE_ID:
						properties_level_0 = properties->op2_env_phase_level_0;
						properties_level_1 = properties->op2_env_phase_level_1;
						properties_level_2 = properties->op2_env_phase_level_2;
						properties_level_3 = properties->op2_env_phase_level_3;
						properties_level_4 = properties->op2_env_phase_level_4;
						properties_level_5 = properties->op2_env_phase_level_5;
						properties_level_6 = properties->op2_env_phase_level_6;
						properties_time_1_value = properties->op2_env_phase_time_1_value;
						properties_time_2_value = properties->op2_env_phase_time_2_value;
						properties_time_3_value = properties->op2_env_phase_time_3_value;
						properties_time_4_value = properties->op2_env_phase_time_4_value;
						properties_time_5_value = properties->op2_env_phase_time_5_value;
						properties_time_6_value = properties->op2_env_phase_time_6_value;
						properties_loop_mode = properties->op2_env_phase_loop_mode;
						unpack_curves(properties->op2_env_phase_curves);
						unpack_times_synced(properties->op2_env_phase_times_synced);
						unpack_settings(properties->op2_env_phase_settings);
						break;
				}
				break;
			case 3:
				switch (id) {
					case PAN_ID:
						properties_level_0 = properties->op3_env_pan_level_0;
						properties_level_1 = properties->op3_env_pan_level_1;
						properties_level_2 = properties->op3_env_pan_level_2;
						properties_level_3 = properties->op3_env_pan_level_3;
						properties_level_4 = properties->op3_env_pan_level_4;
						properties_level_5 = properties->op3_env_pan_level_5;
						properties_level_6 = properties->op3_env_pan_level_6;
						properties_time_1_value = properties->op3_env_pan_time_1_value;
						properties_time_2_value = properties->op3_env_pan_time_2_value;
						properties_time_3_value = properties->op3_env_pan_time_3_value;
						properties_time_4_value = properties->op3_env_pan_time_4_value;
						properties_time_5_value = properties->op3_env_pan_time_5_value;
						properties_time_6_value = properties->op3_env_pan_time_6_value;
						properties_loop_mode = properties->op3_env_pan_loop_mode;
						unpack_curves(properties->op3_env_pan_curves);
						unpack_times_synced(properties->op3_env_pan_times_synced);
						unpack_settings(properties->op3_env_pan_settings);
						break;
					case VOL_ID:
						properties_level_0 = properties->op3_env_vol_level_0;
						properties_level_1 = properties->op3_env_vol_level_1;
						properties_level_2 = properties->op3_env_vol_level_2;
						properties_level_3 = properties->op3_env_vol_level_3;
						properties_level_4 = properties->op3_env_vol_level_4;
						properties_level_5 = properties->op3_env_vol_level_5;
						properties_level_6 = properties->op3_env_vol_level_6;
						properties_time_1_value = properties->op3_env_vol_time_1_value;
						properties_time_2_value = properties->op3_env_vol_time_2_value;
						properties_time_3_value = properties->op3_env_vol_time_3_value;
						properties_time_4_value = properties->op3_env_vol_time_4_value;
						properties_time_5_value = properties->op3_env_vol_time_5_value;
						properties_time_6_value = properties->op3_env_vol_time_6_value;
						properties_loop_mode = properties->op3_env_vol_loop_mode;
						unpack_curves(properties->op3_env_vol_curves);
						unpack_times_synced(properties->op3_env_vol_times_synced);
						unpack_settings(properties->op3_env_vol_settings);
						break;
					case MOD_ID:
						properties_level_0 = properties->op3_env_mod_level_0;
						properties_level_1 = properties->op3_env_mod_level_1;
						properties_level_2 = properties->op3_env_mod_level_2;
						properties_level_3 = properties->op3_env_mod_level_3;
						properties_level_4 = properties->op3_env_mod_level_4;
						properties_level_5 = properties->op3_env_mod_level_5;
						properties_level_6 = properties->op3_env_mod_level_6;
						properties_time_1_value = properties->op3_env_mod_time_1_value;
						properties_time_2_value = properties->op3_env_mod_time_2_value;
						properties_time_3_value = properties->op3_env_mod_time_3_value;
						properties_time_4_value = properties->op3_env_mod_time_4_value;
						properties_time_5_value = properties->op3_env_mod_time_5_value;
						properties_time_6_value = properties->op3_env_mod_time_6_value;
						properties_loop_mode = properties->op3_env_mod_loop_mode;
						unpack_curves(properties->op3_env_mod_curves);
						unpack_times_synced(properties->op3_env_mod_times_synced);
						unpack_settings(properties->op3_env_mod_settings);
						break;
					case PITCH_ID:
						properties_level_0 = properties->op3_env_pitch_level_0;
						properties_level_1 = properties->op3_env_pitch_level_1;
						properties_level_2 = properties->op3_env_pitch_level_2;
						properties_level_3 = properties->op3_env_pitch_level_3;
						properties_level_4 = properties->op3_env_pitch_level_4;
						properties_level_5 = properties->op3_env_pitch_level_5;
						properties_level_6 = properties->op3_env_pitch_level_6;
						properties_time_1_value = properties->op3_env_pitch_time_1_value;
						properties_time_2_value = properties->op3_env_pitch_time_2_value;
						properties_time_3_value = properties->op3_env_pitch_time_3_value;
						properties_time_4_value = properties->op3_env_pitch_time_4_value;
						properties_time_5_value = properties->op3_env_pitch_time_5_value;
						properties_time_6_value = properties->op3_env_pitch_time_6_value;
						properties_loop_mode = properties->op3_env_pitch_loop_mode;
						unpack_curves(properties->op3_env_pitch_curves);
						unpack_times_synced(properties->op3_env_pitch_times_synced);
						unpack_settings(properties->op3_env_pitch_settings);
						break;
					case PHASE_ID:
						properties_level_0 = properties->op3_env_phase_level_0;
						properties_level_1 = properties->op3_env_phase_level_1;
						properties_level_2 = properties->op3_env_phase_level_2;
						properties_level_3 = properties->op3_env_phase_level_3;
						properties_level_4 = properties->op3_env_phase_level_4;
						properties_level_5 = properties->op3_env_phase_level_5;
						properties_level_6 = properties->op3_env_phase_level_6;
						properties_time_1_value = properties->op3_env_phase_time_1_value;
						properties_time_2_value = properties->op3_env_phase_time_2_value;
						properties_time_3_value = properties->op3_env_phase_time_3_value;
						properties_time_4_value = properties->op3_env_phase_time_4_value;
						properties_time_5_value = properties->op3_env_phase_time_5_value;
						properties_time_6_value = properties->op3_env_phase_time_6_value;
						properties_loop_mode = properties->op3_env_phase_loop_mode;
						unpack_curves(properties->op3_env_phase_curves);
						unpack_times_synced(properties->op3_env_phase_times_synced);
						unpack_settings(properties->op3_env_phase_settings);
						break;
				}
				break;
			case 4:
				switch (id) {
					case PAN_ID:
						properties_level_0 = properties->op4_env_pan_level_0;
						properties_level_1 = properties->op4_env_pan_level_1;
						properties_level_2 = properties->op4_env_pan_level_2;
						properties_level_3 = properties->op4_env_pan_level_3;
						properties_level_4 = properties->op4_env_pan_level_4;
						properties_level_5 = properties->op4_env_pan_level_5;
						properties_level_6 = properties->op4_env_pan_level_6;
						properties_time_1_value = properties->op4_env_pan_time_1_value;
						properties_time_2_value = properties->op4_env_pan_time_2_value;
						properties_time_3_value = properties->op4_env_pan_time_3_value;
						properties_time_4_value = properties->op4_env_pan_time_4_value;
						properties_time_5_value = properties->op4_env_pan_time_5_value;
						properties_time_6_value = properties->op4_env_pan_time_6_value;
						properties_loop_mode = properties->op4_env_pan_loop_mode;
						unpack_curves(properties->op4_env_pan_curves);
						unpack_times_synced(properties->op4_env_pan_times_synced);
						unpack_settings(properties->op4_env_pan_settings);
						break;
					case VOL_ID:
						properties_level_0 = properties->op4_env_vol_level_0;
						properties_level_1 = properties->op4_env_vol_level_1;
						properties_level_2 = properties->op4_env_vol_level_2;
						properties_level_3 = properties->op4_env_vol_level_3;
						properties_level_4 = properties->op4_env_vol_level_4;
						properties_level_5 = properties->op4_env_vol_level_5;
						properties_level_6 = properties->op4_env_vol_level_6;
						properties_time_1_value = properties->op4_env_vol_time_1_value;
						properties_time_2_value = properties->op4_env_vol_time_2_value;
						properties_time_3_value = properties->op4_env_vol_time_3_value;
						properties_time_4_value = properties->op4_env_vol_time_4_value;
						properties_time_5_value = properties->op4_env_vol_time_5_value;
						properties_time_6_value = properties->op4_env_vol_time_6_value;
						properties_loop_mode = properties->op4_env_vol_loop_mode;
						unpack_curves(properties->op4_env_vol_curves);
						unpack_times_synced(properties->op4_env_vol_times_synced);
						unpack_settings(properties->op4_env_vol_settings);
						break;
					case MOD_ID:
						properties_level_0 = properties->op4_env_mod_level_0;
						properties_level_1 = properties->op4_env_mod_level_1;
						properties_level_2 = properties->op4_env_mod_level_2;
						properties_level_3 = properties->op4_env_mod_level_3;
						properties_level_4 = properties->op4_env_mod_level_4;
						properties_level_5 = properties->op4_env_mod_level_5;
						properties_level_6 = properties->op4_env_mod_level_6;
						properties_time_1_value = properties->op4_env_mod_time_1_value;
						properties_time_2_value = properties->op4_env_mod_time_2_value;
						properties_time_3_value = properties->op4_env_mod_time_3_value;
						properties_time_4_value = properties->op4_env_mod_time_4_value;
						properties_time_5_value = properties->op4_env_mod_time_5_value;
						properties_time_6_value = properties->op4_env_mod_time_6_value;
						properties_loop_mode = properties->op4_env_mod_loop_mode;
						unpack_curves(properties->op4_env_mod_curves);
						unpack_times_synced(properties->op4_env_mod_times_synced);
						unpack_settings(properties->op4_env_mod_settings);
						break;
					case PITCH_ID:
						properties_level_0 = properties->op4_env_pitch_level_0;
						properties_level_1 = properties->op4_env_pitch_level_1;
						properties_level_2 = properties->op4_env_pitch_level_2;
						properties_level_3 = properties->op4_env_pitch_level_3;
						properties_level_4 = properties->op4_env_pitch_level_4;
						properties_level_5 = properties->op4_env_pitch_level_5;
						properties_level_6 = properties->op4_env_pitch_level_6;
						properties_time_1_value = properties->op4_env_pitch_time_1_value;
						properties_time_2_value = properties->op4_env_pitch_time_2_value;
						properties_time_3_value = properties->op4_env_pitch_time_3_value;
						properties_time_4_value = properties->op4_env_pitch_time_4_value;
						properties_time_5_value = properties->op4_env_pitch_time_5_value;
						properties_time_6_value = properties->op4_env_pitch_time_6_value;
						properties_loop_mode = properties->op4_env_pitch_loop_mode;
						unpack_curves(properties->op4_env_pitch_curves);
						unpack_times_synced(properties->op4_env_pitch_times_synced);
						unpack_settings(properties->op4_env_pitch_settings);
						break;
					case PHASE_ID:
						properties_level_0 = properties->op4_env_phase_level_0;
						properties_level_1 = properties->op4_env_phase_level_1;
						properties_level_2 = properties->op4_env_phase_level_2;
						properties_level_3 = properties->op4_env_phase_level_3;
						properties_level_4 = properties->op4_env_phase_level_4;
						properties_level_5 = properties->op4_env_phase_level_5;
						properties_level_6 = properties->op4_env_phase_level_6;
						properties_time_1_value = properties->op4_env_phase_time_1_value;
						properties_time_2_value = properties->op4_env_phase_time_2_value;
						properties_time_3_value = properties->op4_env_phase_time_3_value;
						properties_time_4_value = properties->op4_env_phase_time_4_value;
						properties_time_5_value = properties->op4_env_phase_time_5_value;
						properties_time_6_value = properties->op4_env_phase_time_6_value;
						properties_loop_mode = properties->op4_env_phase_loop_mode;
						unpack_curves(properties->op4_env_phase_curves);
						unpack_times_synced(properties->op4_env_phase_times_synced);
						unpack_settings(properties->op4_env_phase_settings);
						break;
				}
				break;
			case 5:
				switch (id) {
					case PAN_ID:
						properties_level_0 = properties->op5_env_pan_level_0;
						properties_level_1 = properties->op5_env_pan_level_1;
						properties_level_2 = properties->op5_env_pan_level_2;
						properties_level_3 = properties->op5_env_pan_level_3;
						properties_level_4 = properties->op5_env_pan_level_4;
						properties_level_5 = properties->op5_env_pan_level_5;
						properties_level_6 = properties->op5_env_pan_level_6;
						properties_time_1_value = properties->op5_env_pan_time_1_value;
						properties_time_2_value = properties->op5_env_pan_time_2_value;
						properties_time_3_value = properties->op5_env_pan_time_3_value;
						properties_time_4_value = properties->op5_env_pan_time_4_value;
						properties_time_5_value = properties->op5_env_pan_time_5_value;
						properties_time_6_value = properties->op5_env_pan_time_6_value;
						properties_loop_mode = properties->op5_env_pan_loop_mode;
						unpack_curves(properties->op5_env_pan_curves);
						unpack_times_synced(properties->op5_env_pan_times_synced);
						unpack_settings(properties->op5_env_pan_settings);
						break;
					case VOL_ID:
						properties_level_0 = properties->op5_env_vol_level_0;
						properties_level_1 = properties->op5_env_vol_level_1;
						properties_level_2 = properties->op5_env_vol_level_2;
						properties_level_3 = properties->op5_env_vol_level_3;
						properties_level_4 = properties->op5_env_vol_level_4;
						properties_level_5 = properties->op5_env_vol_level_5;
						properties_level_6 = properties->op5_env_vol_level_6;
						properties_time_1_value = properties->op5_env_vol_time_1_value;
						properties_time_2_value = properties->op5_env_vol_time_2_value;
						properties_time_3_value = properties->op5_env_vol_time_3_value;
						properties_time_4_value = properties->op5_env_vol_time_4_value;
						properties_time_5_value = properties->op5_env_vol_time_5_value;
						properties_time_6_value = properties->op5_env_vol_time_6_value;
						properties_loop_mode = properties->op5_env_vol_loop_mode;
						unpack_curves(properties->op5_env_vol_curves);
						unpack_times_synced(properties->op5_env_vol_times_synced);
						unpack_settings(properties->op5_env_vol_settings);
						break;
					case MOD_ID:
						properties_level_0 = properties->op5_env_mod_level_0;
						properties_level_1 = properties->op5_env_mod_level_1;
						properties_level_2 = properties->op5_env_mod_level_2;
						properties_level_3 = properties->op5_env_mod_level_3;
						properties_level_4 = properties->op5_env_mod_level_4;
						properties_level_5 = properties->op5_env_mod_level_5;
						properties_level_6 = properties->op5_env_mod_level_6;
						properties_time_1_value = properties->op5_env_mod_time_1_value;
						properties_time_2_value = properties->op5_env_mod_time_2_value;
						properties_time_3_value = properties->op5_env_mod_time_3_value;
						properties_time_4_value = properties->op5_env_mod_time_4_value;
						properties_time_5_value = properties->op5_env_mod_time_5_value;
						properties_time_6_value = properties->op5_env_mod_time_6_value;
						properties_loop_mode = properties->op5_env_mod_loop_mode;
						unpack_curves(properties->op5_env_mod_curves);
						unpack_times_synced(properties->op5_env_mod_times_synced);
						unpack_settings(properties->op5_env_mod_settings);
						break;
					case PITCH_ID:
						properties_level_0 = properties->op5_env_pitch_level_0;
						properties_level_1 = properties->op5_env_pitch_level_1;
						properties_level_2 = properties->op5_env_pitch_level_2;
						properties_level_3 = properties->op5_env_pitch_level_3;
						properties_level_4 = properties->op5_env_pitch_level_4;
						properties_level_5 = properties->op5_env_pitch_level_5;
						properties_level_6 = properties->op5_env_pitch_level_6;
						properties_time_1_value = properties->op5_env_pitch_time_1_value;
						properties_time_2_value = properties->op5_env_pitch_time_2_value;
						properties_time_3_value = properties->op5_env_pitch_time_3_value;
						properties_time_4_value = properties->op5_env_pitch_time_4_value;
						properties_time_5_value = properties->op5_env_pitch_time_5_value;
						properties_time_6_value = properties->op5_env_pitch_time_6_value;
						properties_loop_mode = properties->op5_env_pitch_loop_mode;
						unpack_curves(properties->op5_env_pitch_curves);
						unpack_times_synced(properties->op5_env_pitch_times_synced);
						unpack_settings(properties->op5_env_pitch_settings);
						break;
					case PHASE_ID:
						properties_level_0 = properties->op5_env_phase_level_0;
						properties_level_1 = properties->op5_env_phase_level_1;
						properties_level_2 = properties->op5_env_phase_level_2;
						properties_level_3 = properties->op5_env_phase_level_3;
						properties_level_4 = properties->op5_env_phase_level_4;
						properties_level_5 = properties->op5_env_phase_level_5;
						properties_level_6 = properties->op5_env_phase_level_6;
						properties_time_1_value = properties->op5_env_phase_time_1_value;
						properties_time_2_value = properties->op5_env_phase_time_2_value;
						properties_time_3_value = properties->op5_env_phase_time_3_value;
						properties_time_4_value = properties->op5_env_phase_time_4_value;
						properties_time_5_value = properties->op5_env_phase_time_5_value;
						properties_time_6_value = properties->op5_env_phase_time_6_value;
						properties_loop_mode = properties->op5_env_phase_loop_mode;
						unpack_curves(properties->op5_env_phase_curves);
						unpack_times_synced(properties->op5_env_phase_times_synced);
						unpack_settings(properties->op5_env_phase_settings);
						break;
				}
				break;
			case 6:
				switch (id) {
					case PAN_ID:
						properties_level_0 = properties->op6_env_pan_level_0;
						properties_level_1 = properties->op6_env_pan_level_1;
						properties_level_2 = properties->op6_env_pan_level_2;
						properties_level_3 = properties->op6_env_pan_level_3;
						properties_level_4 = properties->op6_env_pan_level_4;
						properties_level_5 = properties->op6_env_pan_level_5;
						properties_level_6 = properties->op6_env_pan_level_6;
						properties_time_1_value = properties->op6_env_pan_time_1_value;
						properties_time_2_value = properties->op6_env_pan_time_2_value;
						properties_time_3_value = properties->op6_env_pan_time_3_value;
						properties_time_4_value = properties->op6_env_pan_time_4_value;
						properties_time_5_value = properties->op6_env_pan_time_5_value;
						properties_time_6_value = properties->op6_env_pan_time_6_value;
						properties_loop_mode = properties->op6_env_pan_loop_mode;
						unpack_curves(properties->op6_env_pan_curves);
						unpack_times_synced(properties->op6_env_pan_times_synced);
						unpack_settings(properties->op6_env_pan_settings);
						break;
					case VOL_ID:
						properties_level_0 = properties->op6_env_vol_level_0;
						properties_level_1 = properties->op6_env_vol_level_1;
						properties_level_2 = properties->op6_env_vol_level_2;
						properties_level_3 = properties->op6_env_vol_level_3;
						properties_level_4 = properties->op6_env_vol_level_4;
						properties_level_5 = properties->op6_env_vol_level_5;
						properties_level_6 = properties->op6_env_vol_level_6;
						properties_time_1_value = properties->op6_env_vol_time_1_value;
						properties_time_2_value = properties->op6_env_vol_time_2_value;
						properties_time_3_value = properties->op6_env_vol_time_3_value;
						properties_time_4_value = properties->op6_env_vol_time_4_value;
						properties_time_5_value = properties->op6_env_vol_time_5_value;
						properties_time_6_value = properties->op6_env_vol_time_6_value;
						properties_loop_mode = properties->op6_env_vol_loop_mode;
						unpack_curves(properties->op6_env_vol_curves);
						unpack_times_synced(properties->op6_env_vol_times_synced);
						unpack_settings(properties->op6_env_vol_settings);
						break;
					case MOD_ID:
						properties_level_0 = properties->op6_env_mod_level_0;
						properties_level_1 = properties->op6_env_mod_level_1;
						properties_level_2 = properties->op6_env_mod_level_2;
						properties_level_3 = properties->op6_env_mod_level_3;
						properties_level_4 = properties->op6_env_mod_level_4;
						properties_level_5 = properties->op6_env_mod_level_5;
						properties_level_6 = properties->op6_env_mod_level_6;
						properties_time_1_value = properties->op6_env_mod_time_1_value;
						properties_time_2_value = properties->op6_env_mod_time_2_value;
						properties_time_3_value = properties->op6_env_mod_time_3_value;
						properties_time_4_value = properties->op6_env_mod_time_4_value;
						properties_time_5_value = properties->op6_env_mod_time_5_value;
						properties_time_6_value = properties->op6_env_mod_time_6_value;
						properties_loop_mode = properties->op6_env_mod_loop_mode;
						unpack_curves(properties->op6_env_mod_curves);
						unpack_times_synced(properties->op6_env_mod_times_synced);
						unpack_settings(properties->op6_env_mod_settings);
						break;
					case PITCH_ID:
						properties_level_0 = properties->op6_env_pitch_level_0;
						properties_level_1 = properties->op6_env_pitch_level_1;
						properties_level_2 = properties->op6_env_pitch_level_2;
						properties_level_3 = properties->op6_env_pitch_level_3;
						properties_level_4 = properties->op6_env_pitch_level_4;
						properties_level_5 = properties->op6_env_pitch_level_5;
						properties_level_6 = properties->op6_env_pitch_level_6;
						properties_time_1_value = properties->op6_env_pitch_time_1_value;
						properties_time_2_value = properties->op6_env_pitch_time_2_value;
						properties_time_3_value = properties->op6_env_pitch_time_3_value;
						properties_time_4_value = properties->op6_env_pitch_time_4_value;
						properties_time_5_value = properties->op6_env_pitch_time_5_value;
						properties_time_6_value = properties->op6_env_pitch_time_6_value;
						properties_loop_mode = properties->op6_env_pitch_loop_mode;
						unpack_curves(properties->op6_env_pitch_curves);
						unpack_times_synced(properties->op6_env_pitch_times_synced);
						unpack_settings(properties->op6_env_pitch_settings);
						break;
					case PHASE_ID:
						properties_level_0 = properties->op6_env_phase_level_0;
						properties_level_1 = properties->op6_env_phase_level_1;
						properties_level_2 = properties->op6_env_phase_level_2;
						properties_level_3 = properties->op6_env_phase_level_3;
						properties_level_4 = properties->op6_env_phase_level_4;
						properties_level_5 = properties->op6_env_phase_level_5;
						properties_level_6 = properties->op6_env_phase_level_6;
						properties_time_1_value = properties->op6_env_phase_time_1_value;
						properties_time_2_value = properties->op6_env_phase_time_2_value;
						properties_time_3_value = properties->op6_env_phase_time_3_value;
						properties_time_4_value = properties->op6_env_phase_time_4_value;
						properties_time_5_value = properties->op6_env_phase_time_5_value;
						properties_time_6_value = properties->op6_env_phase_time_6_value;
						properties_loop_mode = properties->op6_env_phase_loop_mode;
						unpack_curves(properties->op6_env_phase_curves);
						unpack_times_synced(properties->op6_env_phase_times_synced);
						unpack_settings(properties->op6_env_phase_settings);
						break;
				}
				break;
		}
	}
	else if (mode == MODE_FILT1) {
		properties_level_0 = properties->filter1_env_level_0;
		properties_level_1 = properties->filter1_env_level_1;
		properties_level_2 = properties->filter1_env_level_2;
		properties_level_3 = properties->filter1_env_level_3;
		properties_level_4 = properties->filter1_env_level_4;
		properties_level_5 = properties->filter1_env_level_5;
		properties_level_6 = properties->filter1_env_level_6;
		properties_time_1_value = properties->filter1_env_time_1_value;
		properties_time_2_value = properties->filter1_env_time_2_value;
		properties_time_3_value = properties->filter1_env_time_3_value;
		properties_time_4_value = properties->filter1_env_time_4_value;
		properties_time_5_value = properties->filter1_env_time_5_value;
		properties_time_6_value = properties->filter1_env_time_6_value;
		properties_loop_mode = properties->filter1_env_loop_mode;
		unpack_curves(properties->filter1_env_curves);
		unpack_times_synced(properties->filter1_env_times_synced);
		unpack_settings(properties->filter1_env_settings);
	}
	else if (mode == MODE_FILT2) {
		properties_level_0 = properties->filter2_env_level_0;
		properties_level_1 = properties->filter2_env_level_1;
		properties_level_2 = properties->filter2_env_level_2;
		properties_level_3 = properties->filter2_env_level_3;
		properties_level_4 = properties->filter2_env_level_4;
		properties_level_5 = properties->filter2_env_level_5;
		properties_level_6 = properties->filter2_env_level_6;
		properties_time_1_value = properties->filter2_env_time_1_value;
		properties_time_2_value = properties->filter2_env_time_2_value;
		properties_time_3_value = properties->filter2_env_time_3_value;
		properties_time_4_value = properties->filter2_env_time_4_value;
		properties_time_5_value = properties->filter2_env_time_5_value;
		properties_time_6_value = properties->filter2_env_time_6_value;
		properties_loop_mode = properties->filter2_env_loop_mode;
		unpack_curves(properties->filter2_env_curves);
		unpack_times_synced(properties->filter2_env_times_synced);
		unpack_settings(properties->filter2_env_settings);
	}
	else if (mode == MODE_AMP) {
		properties_level_0 = properties->amp_env_level_0;
		properties_level_1 = properties->amp_env_level_1;
		properties_level_2 = properties->amp_env_level_2;
		properties_level_3 = properties->amp_env_level_3;
		properties_level_4 = properties->amp_env_level_4;
		properties_level_5 = properties->amp_env_level_5;
		properties_level_6 = properties->amp_env_level_6;
		properties_time_1_value = properties->amp_env_time_1_value;
		properties_time_2_value = properties->amp_env_time_2_value;
		properties_time_3_value = properties->amp_env_time_3_value;
		properties_time_4_value = properties->amp_env_time_4_value;
		properties_time_5_value = properties->amp_env_time_5_value;
		properties_time_6_value = properties->amp_env_time_6_value;
		properties_loop_mode = properties->amp_env_loop_mode;
		unpack_curves(properties->amp_env_curves);
		unpack_times_synced(properties->amp_env_times_synced);
		unpack_settings(properties->amp_env_settings);
	}
}

inline void envelope_t::refresh_incr_mod(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (mode == MODE_OP) {
		switch (op) {
			case 1:
				switch (id) {
					case PAN_ID:
						incr_mod = routing->destination_op1_pan_env_rate_value(velocity, random, note_number, voice);
						break;
					case VOL_ID:
						incr_mod = routing->destination_op1_vol_env_rate_value(velocity, random, note_number, voice);
						break;
					case MOD_ID:
						incr_mod = routing->destination_op1_mod_env_rate_value(velocity, random, note_number, voice);
						break;
					case PITCH_ID:
						incr_mod = routing->destination_op1_pitch_env_rate_value(velocity, random, note_number, voice);
						break;
					case PHASE_ID:
						incr_mod = routing->destination_op1_phase_env_rate_value(velocity, random, note_number, voice);
						break;
				}
				break;
			case 2:
				switch (id) {
					case PAN_ID:
						incr_mod = routing->destination_op2_pan_env_rate_value(velocity, random, note_number, voice);
						break;
					case VOL_ID:
						incr_mod = routing->destination_op2_vol_env_rate_value(velocity, random, note_number, voice);
						break;
					case MOD_ID:
						incr_mod = routing->destination_op2_mod_env_rate_value(velocity, random, note_number, voice);
						break;
					case PITCH_ID:
						incr_mod = routing->destination_op2_pitch_env_rate_value(velocity, random, note_number, voice);
						break;
					case PHASE_ID:
						incr_mod = routing->destination_op2_phase_env_rate_value(velocity, random, note_number, voice);
						break;
				}
				break;
			case 3:
				switch (id) {
					case PAN_ID:
						incr_mod = routing->destination_op3_pan_env_rate_value(velocity, random, note_number, voice);
						break;
					case VOL_ID:
						incr_mod = routing->destination_op3_vol_env_rate_value(velocity, random, note_number, voice);
						break;
					case MOD_ID:
						incr_mod = routing->destination_op3_mod_env_rate_value(velocity, random, note_number, voice);
						break;
					case PITCH_ID:
						incr_mod = routing->destination_op3_pitch_env_rate_value(velocity, random, note_number, voice);
						break;
					case PHASE_ID:
						incr_mod = routing->destination_op3_phase_env_rate_value(velocity, random, note_number, voice);
						break;
				}
				break;
			case 4:
				switch (id) {
					case PAN_ID:
						incr_mod = routing->destination_op4_pan_env_rate_value(velocity, random, note_number, voice);
						break;
					case VOL_ID:
						incr_mod = routing->destination_op4_vol_env_rate_value(velocity, random, note_number, voice);
						break;
					case MOD_ID:
						incr_mod = routing->destination_op4_mod_env_rate_value(velocity, random, note_number, voice);
						break;
					case PITCH_ID:
						incr_mod = routing->destination_op4_pitch_env_rate_value(velocity, random, note_number, voice);
						break;
					case PHASE_ID:
						incr_mod = routing->destination_op4_phase_env_rate_value(velocity, random, note_number, voice);
						break;
				}
				break;
			case 5:
				switch (id) {
					case PAN_ID:
						incr_mod = routing->destination_op5_pan_env_rate_value(velocity, random, note_number, voice);
						break;
					case VOL_ID:
						incr_mod = routing->destination_op5_vol_env_rate_value(velocity, random, note_number, voice);
						break;
					case MOD_ID:
						incr_mod = routing->destination_op5_mod_env_rate_value(velocity, random, note_number, voice);
						break;
					case PITCH_ID:
						incr_mod = routing->destination_op5_pitch_env_rate_value(velocity, random, note_number, voice);
						break;
					case PHASE_ID:
						incr_mod = routing->destination_op5_phase_env_rate_value(velocity, random, note_number, voice);
						break;
				}
				break;
			case 6:
				switch (id) {
					case PAN_ID:
						incr_mod = routing->destination_op6_pan_env_rate_value(velocity, random, note_number, voice);
						break;
					case VOL_ID:
						incr_mod = routing->destination_op6_vol_env_rate_value(velocity, random, note_number, voice);
						break;
					case MOD_ID:
						incr_mod = routing->destination_op6_mod_env_rate_value(velocity, random, note_number, voice);
						break;
					case PITCH_ID:
						incr_mod = routing->destination_op6_pitch_env_rate_value(velocity, random, note_number, voice);
						break;
					case PHASE_ID:
						incr_mod = routing->destination_op6_phase_env_rate_value(velocity, random, note_number, voice);
						break;
				}
				break;
		}
	}
	else if (mode == MODE_FILT1) {
		incr_mod = routing->destination_filter1_env_rate_value(velocity, random, note_number, voice);
	}
	else if (mode == MODE_FILT2) {
		incr_mod = routing->destination_filter2_env_rate_value(velocity, random, note_number, voice);
	}
	else if (mode == MODE_AMP) {
		incr_mod = routing->destination_amp_env_rate_value(velocity, random, note_number, voice);
	}
}

inline TJBox_Float32 envelope_t::get_time_synced(int time_synced) {
	TJBox_Float32 time = 0.0;
	TJBox_Float32 bar = 4*60/properties->tempo;
	//properties->tempo;
	switch (time_synced) {
		case OP1_ENV_PAN_TIME_1_SYNCED_0:
			time = 0.0;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_128:
			time = bar/128;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_64:
			time = bar/64;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_32:
			time = bar/32;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_32T:
			time = bar/24;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_16:
			time = bar/16;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_16T:
			time = bar/12;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_8:
			time = bar/8;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_8T:
			time = bar/6;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_3_16:
			time = 3*bar/16;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_4:
			time = bar/4;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_3_8:
			time = 3*bar/8;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_1_2:
			time = bar/2;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_3_4:
			time = 3*bar/4;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_4_4:
			time = 4*bar/4;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_5_4:
			time = 5*bar/4;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_3_2:
			time = 3*bar/2;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_7_4:
			time = 7*bar/4;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_8_4:
			time = 8*bar/4;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_12_4:
			time = 12*bar/4;
			break;
		case OP1_ENV_PAN_TIME_1_SYNCED_16_4:
			time = 16*bar/4;
			break;
	}
	return time;
}

inline TJBox_Float32 envelope_t::get_loop_time(int setting) {
	TJBox_Float32 time = 0.0;
	TJBox_Float32 bar = 4*60/properties->tempo;
	//properties->tempo;
	switch (setting) {
		case OP1_ENV_PAN_LOOP_MODE_OFF:
			time = 0.0;
			break;
		case OP1_ENV_PAN_LOOP_MODE_ON:
			time = 0.0;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_128:
			time = bar/128;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_64:
			time = bar/64;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_32:
			time = bar/32;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_32T:
			time = bar/24;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_16:
			time = bar/16;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_16T:
			time = bar/12;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_8:
			time = bar/8;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_8T:
			time = bar/6;
			break;
		case OP1_ENV_PAN_LOOP_MODE_3_16:
			time = 3*bar/16;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_4:
			time = bar/4;
			break;
		case OP1_ENV_PAN_LOOP_MODE_3_8:
			time = 3*bar/8;
			break;
		case OP1_ENV_PAN_LOOP_MODE_1_2:
			time = bar/2;
			break;
		case OP1_ENV_PAN_LOOP_MODE_3_4:
			time = 3*bar/4;
			break;
		case OP1_ENV_PAN_LOOP_MODE_4_4:
			time = 4*bar/4;
			break;
		case OP1_ENV_PAN_LOOP_MODE_5_4:
			time = 5*bar/4;
			break;
		case OP1_ENV_PAN_LOOP_MODE_3_2:
			time = 3*bar/2;
			break;
		case OP1_ENV_PAN_LOOP_MODE_7_4:
			time = 7*bar/4;
			break;
		case OP1_ENV_PAN_LOOP_MODE_8_4:
			time = 8*bar/4;
			break;
		case OP1_ENV_PAN_LOOP_MODE_12_4:
			time = 12*bar/4;
			break;
		case OP1_ENV_PAN_LOOP_MODE_16_4:
			time = 16*bar/4;
			break;
	}
	return time;
}

inline void envelope_t::get_time_values(void) {
	for (int i = 0; i < 8; i++) {
		time_values[i] = 0.0;
	}
	if (properties_time_mode == OP1_ENV_PAN_TIME_MODE_DIV) {
		time_values[0] = get_time_synced(properties_time_1_synced);
		time_values[1] = get_time_synced(properties_time_2_synced);
		time_values[2] = get_time_synced(properties_time_3_synced);
		time_values[3] = get_time_synced(properties_time_4_synced);
		time_values[4] = get_time_synced(properties_time_5_synced);
		time_values[5] = get_time_synced(properties_time_6_synced);
	}
	else {
		time_values[0] = properties_time_1_value;
		time_values[1] = properties_time_2_value;
		time_values[2] = properties_time_3_value;
		time_values[3] = properties_time_4_value;
		time_values[4] = properties_time_5_value;
		time_values[5] = properties_time_6_value;
	}
	for (int i = properties_end_stage_value; i < 8; i++) {
		time_values[i] = 0.0;
	}
}

inline TJBox_Float32 envelope_t::end_time_lookup(void) {
	TJBox_Float32 end_time = 0.0;
	for (int i = 0; i < 8; i++) {
		end_time += time_values[i];
		if (now < end_time) {
			return end_time;
		}
	}
	return -1.0;
}

inline TJBox_Float32 envelope_t::end_time_lookup(int stage) {
	TJBox_Float32 end_time = 0.0;
	for (int i = 0; i < 8; i++) {
		end_time += time_values[i];
		if (stage == i+1) {
			return end_time;
		}
	}
	return -1.0;
}

inline TJBox_Float32 envelope_t::start_time_lookup(void) {
	TJBox_Float32 start_time = 0.0;
	TJBox_Float32 end_time = 0.0;
	for (int i = 0; i < 8; i++) {
		end_time += time_values[i];
		if (now < end_time) {
			return start_time;
		}
		start_time = end_time;
	}
	return -1.0;
}

inline TJBox_Float32 envelope_t::start_time_lookup(int stage) {
	TJBox_Float32 start_time = 0.0;
	TJBox_Float32 end_time = 0.0;
	for (int i = 0; i < 8; i++) {
		end_time += time_values[i];
		if (stage == i+1) {
			return start_time;
		}
		start_time = end_time;
	}
	return -1.0;
}

inline int envelope_t::stage_lookup() {
	TJBox_Float32 end_time = 0.0;
	for (int i = 0; i < 8; i++) {
		end_time += time_values[i];
		if (now < end_time) {
			return i+1;
		}
	}
	return -1;
}

inline TJBox_Float32 envelope_t::start_level_lookup(int stage) {
	switch (stage) {
		case 7:
			return 100*properties_level_6;
		case 6:
			return 100*properties_level_5;
		case 5:
			return 100*properties_level_4;
		case 4:
			return 100*properties_level_3;
		case 3:
			return 100*properties_level_2;
		case 2:
			return 100*properties_level_1;
		case 1:
			return 100*properties_level_0;
	}
	return 0.0;
}

inline TJBox_Float32 envelope_t::finish_level_lookup(int stage) {
	TJBox_Float32 finish_levels[OP1_ENV_PAN_END_STAGE_MAX];
	finish_levels[0] = 100*properties_level_1;
	finish_levels[1] = 100*properties_level_2;
	finish_levels[2] = 100*properties_level_3;
	finish_levels[3] = 100*properties_level_4;
	finish_levels[4] = 100*properties_level_5;
	finish_levels[5] = 100*properties_level_6;
	return finish_levels[stage-1];
}

inline TJBox_Float32 envelope_t::waveform_lookup(TJBox_Float32 sustain_level, TJBox_Float32 init_level) {
	TJBox_Float32 value = 0.0;
	TJBox_Float32 start_time = 0.0;
	TJBox_Float32 end_time = 0.0;
	TJBox_Float32 start_level = 0.0;
	TJBox_Float32 end_level = 0.0;
	TJBox_Float32 curve = 0;
	bool found = false;
	// try stage 1
	start_time = end_time;
	end_time += time_values[0];
	if (init_level != -1) {
		start_level = init_level;
	}
	else {
		start_level = start_level_lookup(1);
	}
	end_level = 100*properties_level_1;
	if (!found && now < end_time) {
		// stage 1
		curve = properties_curve_1_value;
		found = true;
	}
	else if (!found) {
		// try stage 2
		start_time = end_time;
		end_time += time_values[1];
		if (sustain_level >= 0 && properties_sustain_stage_value == 1 && true/*properties->attack_mode == ATTACK_MODE_ADAPTIVE*/){
			start_level = sustain_level;
		}
		else {
			start_level = start_level_lookup(2);
		}
		end_level = 100*properties_level_2;
	}
	if (!found && now < end_time) {
		// stage 2
		curve = properties_curve_2_value;
		found = true;
	}
	else if (!found) {
		// try stage 3
		start_time = end_time;
		end_time += time_values[2];
		if (sustain_level >= 0 && properties_sustain_stage_value == 2 && true/*properties->attack_mode == ATTACK_MODE_ADAPTIVE*/){
			start_level = sustain_level;
		}
		else {
			start_level = start_level_lookup(3);
		}
		end_level = 100*properties_level_3;
	}
	if (!found && now < end_time) {
		// stage 3
		curve = properties_curve_3_value;
		found = true;
	}
	else if (!found) {
		// try stage 4
		start_time = end_time;
		end_time += time_values[3];
		if (sustain_level >= 0 && properties_sustain_stage_value == 3 && true/*properties->attack_mode == ATTACK_MODE_ADAPTIVE*/){
			start_level = sustain_level;
		}
		else {
			start_level = start_level_lookup(4);
		}
		end_level = 100*properties_level_4;
	}
	if (!found && now < end_time) {
		// stage 4
		curve = properties_curve_4_value;
		found = true;
	}
	else if (!found) {
		// try stage 5
		start_time = end_time;
		end_time += time_values[4];
		if (sustain_level >= 0 && properties_sustain_stage_value == 4 && true/*properties->attack_mode == ATTACK_MODE_ADAPTIVE*/){
			start_level = sustain_level;
		}
		else {
			start_level = start_level_lookup(5);
		}
		end_level = 100*properties_level_5;
	}
	if (!found && now < end_time) {
		// stage 5
		curve = properties_curve_5_value;
		found = true;
	}
	else if (!found) {
		// try stage 6
		start_time = end_time;
		end_time += time_values[5];
		if (sustain_level >= 0 && properties_sustain_stage_value == 5 && true/*properties->attack_mode == ATTACK_MODE_ADAPTIVE*/){
			start_level = sustain_level;
		}
		else {
			start_level = start_level_lookup(6);
		}
		end_level = 100*properties_level_6;
	}
	if (!found && now < end_time) {
		// stage 6
		curve = properties_curve_6_value;
		//found = true;
	}
	else if (!found) {
		// beyond stage 6
		return 0.01f*end_level;
	}
	if (curve < 0.1 && curve > -0.1) {
		// linear curve
		value = 0.01f*(start_level + (end_level - start_level)*(now - start_time)/(end_time - start_time));
	}
	else if (curve < 0.0) {
		// down curve
		TJBox_Float32 c = -curve/8.0f;
		TJBox_Float32 exp_c;
		//bool curve_change = false;
		if (curve == curve_prev) {
			exp_c = exp_c_prev;
		}
		else {
			exp_c = expf(c);
			exp_c_prev = exp_c;
			curve_prev = curve;
			//curve_change = true;
		}
		//if (true || start_time != start_time_prev || exp_opt == 0.0 || curve_change) {
			TJBox_Float32 t = now - start_time;
			exp_opt = expf(t*c/(end_time - start_time));
			start_time_prev = start_time;
		//}
		//else {
			// mathworld.wolfram.com/ExponentialGrowth.html
		//	TJBox_Float32 lambda = c/(end_time - start_time);
		//	TJBox_Float32 dt = now - now_prev;
		//	TJBox_Float32 dN = lambda*exp_opt*dt;
		//	exp_opt += dN;
		//}
		value = 0.01f*(start_level + (end_level - start_level)*(exp_opt - 1.0f)/(exp_c - 1.0f));
		now_prev = now;
	}
	else {
		// up curve
		TJBox_Float32 c = curve/8.0f;
		TJBox_Float32 exp_neg_c;
		//bool curve_change = false;
		if (curve == curve_prev) {
			exp_neg_c = exp_neg_c_prev;
		}
		else {
			exp_neg_c = expf(-c);
			exp_neg_c_prev = exp_neg_c;
			curve_prev = curve;
			//curve_change = true;
		}
		//if (true || start_time != start_time_prev || exp_opt == 0.0 || curve_change) {
			TJBox_Float32 t = now - start_time;
			exp_opt = expf(-t*c/(end_time - start_time));
			start_time_prev = start_time;
		//}
		//else {
		//	// mathworld.wolfram.com/ExponentialGrowth.html
		//	TJBox_Float32 lambda = -c/(end_time - start_time);
		//	TJBox_Float32 dt = now - now_prev;
		//	TJBox_Float32 dN = lambda*exp_opt*dt;
		//	exp_opt += dN;
		//}
		TJBox_Float32 end_val = exp_neg_c;
		value = 0.01f*(end_level + (start_level - end_level)*(exp_opt - end_val)/(1.0f - end_val));
		now_prev = now;
	}
	return value;
}

void envelope_t::reset(void) {
	held_prev = false;
	phase = 4;
	waveform_counter = 0;
	properties_counter = 0;
}

TJBox_Float32 envelope_t::tick(bool held, int ext_divider, int waveform_divider, int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
    if (waveform_counter == 0) {
        waveform_counter = waveform_divider;
        waveform_counter--;
    }
    else {
        waveform_counter--;
		if (my_fabs(*(int*)&output_filtered - *(int*)&output) > 300) {
			if (output_filtered < 1e-12 && output == 0) {
				output_filtered = 0.0;
			}
			output_filtered = iir_new_amount*output + (1.0f - iir_new_amount)*output_filtered;
			next_init_level = 50*(output_filtered + 1.0f);
		}
		return output_filtered;
    }
    if (properties_counter == 0) {
        properties_counter = ENV_PROPERTIES_DIVIDER;
        properties_counter--;
		refresh_properties();
		refresh_incr_mod(velocity, random, note_number, voice);
	}
    else {
        properties_counter--;
	}
	if (held && !held_prev) {
		/*
		if (properties->legato == LEGATO_ON && phase < 3) {
			my_init_level = next_init_level;
		}
		else {
			my_init_level = -1;
		}
		*/
		my_init_level = -1;
		phase = 0;
		now = 0.0;
	}
	get_time_values();
	TJBox_Float32 total_time = 0.0;
	for (int i = 0; i < 8; i++) {
		total_time += time_values[i];
	}
	TJBox_Float32 incr = (TJBox_Float32)waveform_divider*ext_divider/INTERNAL_SAMPLE_RATE;
	TJBox_Float32 desired_time = total_time;
	if (properties_loop_mode > OP1_ENV_PAN_LOOP_MODE_ON) {
		desired_time = get_loop_time(properties_loop_mode);
		TJBox_Float32 loop_time = total_time;
		incr *= loop_time/desired_time;
	}
	// routing modulation
	if (incr_mod > KNOB_AT_ZERO || incr_mod < -KNOB_AT_ZERO) {
		incr *= fastpow2(127*incr_mod/24);
	}
	if (incr < 0) {
		incr = 0;
	}
	if (properties_loop_sync == OP1_ENV_PAN_LOOP_SYNC_SYNC) {
		if (properties_loop_mode > OP1_ENV_PAN_LOOP_MODE_ON || (properties_loop_mode == OP1_ENV_PAN_LOOP_MODE_ON && properties_time_mode == OP1_ENV_PAN_TIME_MODE_DIV)) {
			TJBox_Float32 beat = properties->play_pos/4/240/16;
			TJBox_Float32 div = desired_time*properties->tempo/60;
			TJBox_Float32 sync = fmodf(beat, div);
			if (sync < 0.005f && sync_prev > 0.005f && incr_mod < KNOB_AT_ZERO && incr_mod > -KNOB_AT_ZERO) {
				now = 0.0;
				stage_fraction = 0.0;
				stage_number = 1;
			}
			sync_prev = sync;
			// start in middle of loop
			if (held && !held_prev) {
				TJBox_Float32 play_time = 60*properties->play_pos/4/240/16/properties->tempo; 
				now = total_time*fmodf(play_time, desired_time)/desired_time;
				//WriteDebug("play time: %f %f %f\n", play_time, desired_time, now); 
			}
		}
	}
	TJBox_Float32 sustain_end_time = end_time_lookup(properties_sustain_stage_value);
	// calculate stage fraction
	TJBox_Float32 cur_stage_start = start_time_lookup(stage_number);
	TJBox_Float32 cur_stage_end = end_time_lookup(stage_number);
	TJBox_Float32 new_stage_fraction = (now - cur_stage_start)/(cur_stage_end - cur_stage_start);
	int new_stage_number = stage_lookup();
	if ((new_stage_fraction != stage_fraction || new_stage_number != stage_number) && held == held_prev) {
		if (stage_number > 0) {
			now = cur_stage_start + stage_fraction*(cur_stage_end - cur_stage_start);
			//WriteDebug("Fraction Correction: %f, %f, %f, %d, %d\n", stage_fraction, new_stage_fraction, new_stage_fraction - stage_fraction[me], stage_number[me], new_stage_number);
		}
	}
	bool held_or_sust = held || (properties->sustain_pedal_with_cv > 0.5f);
	if (properties_loop_mode > OP1_ENV_PAN_LOOP_MODE_OFF && (mode != MODE_AMP || held_or_sust)) {
		phase = 0;
		// loop all
		TJBox_Float32 loop_time = total_time;
		if (loop_time > 0.0) {
			// looping
			waveform = waveform_lookup();
			now += incr;
			if (now > loop_time) {
				now -= loop_time;
			}
		}
		else {
			waveform = 0.0;
		}
	}
	else if (properties_loop_mode > OP1_ENV_PAN_LOOP_MODE_OFF && phase < 2) {
		now = total_time;
		phase = 2;
	}
	else if (phase == 0 && held_or_sust) {
		// key down phase
		waveform = waveform_lookup(-1, my_init_level);
		my_sustain_level = 100*waveform;
		//WriteDebug("held: %f, %f, %f\n", waveform, nows[me], total_time);
		now += incr;
		if (now > sustain_end_time) {
			now = sustain_end_time;
			phase = 1;
		}
	}
	else if (phase == 1 && held_or_sust) {
		// sustain phase
		waveform = waveform_lookup();
		my_sustain_level = 100*waveform;
		waveform = 0.01f*finish_level_lookup(properties_sustain_stage_value);
	}
	else if (phase < 3) {
		phase = 2;
		if (now < sustain_end_time) {
			now = sustain_end_time;
		}
		// release phase
		//if (true/*properties->attack_mode == ATTACK_MODE_ADAPTIVE*/) {
			waveform = waveform_lookup(my_sustain_level);
		//}
		//else {
		//	waveform = waveform_lookup();
		//}
		now += incr;
		if (now > total_time) {
			phase = 3;
		}
	}
	else if (phase == 3) {
		waveform = 0.01f*finish_level_lookup(properties_end_stage_value);
		if (mode == MODE_AMP) {
			waveform = 0.0f;
		}
		if (waveform_divider == 1) {
			phase = 4;
		}
		else {
			TJBox_Float32 output_check = 2*waveform - 1.0f;
			if (my_fabs(*(int*)&output_filtered - *(int*)&output_check) <= 300) {
				phase = 4;
			}
		}
	}
	else if (phase == 4) {
		waveform = 0.01f*finish_level_lookup(properties_end_stage_value);
		if (mode == MODE_AMP) {
			waveform = 0.0f;
		}
	}
	held_prev = held;

	// calculate stage fraction
	TJBox_Float32 stage_start = start_time_lookup();
	TJBox_Float32 stage_end = end_time_lookup();
	stage_fraction = (now- stage_start)/(stage_end - stage_start);
	stage_number = stage_lookup(); 

	output = 2*waveform - 1.0f;

	//if (mode == MODE_AMP) {
	//	WriteDebug("output: %.16f, now: %f, phase: %d, stage: %d\n", output, now, phase, stage_number);
	//}
	if (waveform_divider == 1) {
		next_init_level = 50*(output + 1.0f);
		return output;
	}
	else {
		if (my_fabs(*(int*)&output_filtered - *(int*)&output) > 300) {
			if (output_filtered < 1e-12 && output == 0) {
				output_filtered = 0.0;
			}
			output_filtered = iir_new_amount*output + (1.0f - iir_new_amount)*output_filtered;
			next_init_level = 50*(output_filtered + 1.0f);
		}
		return output_filtered;
	}
}
