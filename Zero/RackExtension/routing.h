#define my_fabs(a) (((a) < 0) ? -(a) : (a))
#define sign(a) (((a) < 0) ? -1 : 1)
#define scale_help(a, b) (((a) < 0) ? (1.0f - (b)) : (b))
#define KNOB_AT_ZERO 1e-4

class routing_t {
private:
	// data
	TJBox_Float32 mod_env_storage[NUM_VOICES][NUM_OPERATORS];
	TJBox_Float32 filter1_env_storage[NUM_VOICES];
	TJBox_Float32 filter2_env_storage[NUM_VOICES];
	TJBox_Float32 amp_env_storage[NUM_VOICES];
	TJBox_Float32 amp_level;
	class noise_t *noise;
	class lfo_t *lfo_1;
	class lfo_t *lfo_2;
	// counters
	int op1_pan_counter;
	int op2_pan_counter;
	int op3_pan_counter;
	int op4_pan_counter;
	int op5_pan_counter;
	int op6_pan_counter;
	int op1_vol_counter;
	int op2_vol_counter;
	int op3_vol_counter;
	int op4_vol_counter;
	int op5_vol_counter;
	int op6_vol_counter;
	int op1_mod_counter;
	int op2_mod_counter;
	int op3_mod_counter;
	int op4_mod_counter;
	int op5_mod_counter;
	int op6_mod_counter;
	int op1_pitch_counter;
	int op2_pitch_counter;
	int op3_pitch_counter;
	int op4_pitch_counter;
	int op5_pitch_counter;
	int op6_pitch_counter;
    int op1_fine_counter;
    int op2_fine_counter;
    int op3_fine_counter;
    int op4_fine_counter;
    int op5_fine_counter;
    int op6_fine_counter;
	int op1_phase_counter;
	int op2_phase_counter;
	int op3_phase_counter;
	int op4_phase_counter;
	int op5_phase_counter;
	int op6_phase_counter;
	int pan_counter;
	int volume_counter;
	int pitch_counter;
    int fine_counter;
	int cutoff_counter;
	int resonance_counter;
	int filter1_pan_counter;
	int filter1_vol_counter;
	int filter1_freq_counter;
	int filter1_dec_counter;
	int filter1_res_counter;
	int filter1_env_amt_counter;
	int filter2_pan_counter;
	int filter2_vol_counter;
	int filter2_freq_counter;
	int filter2_sat_counter;
	int filter2_res_counter;
	int filter2_env_amt_counter;
	int filter2_1_amt_counter;
	int op1_lfo_rate_counter;
	int op2_lfo_rate_counter;
	int op3_lfo_rate_counter;
	int op4_lfo_rate_counter;
	int op5_lfo_rate_counter;
	int op6_lfo_rate_counter;
	int lfo_1_rate_counter;
	int lfo_2_rate_counter;
	int chorus_delay_counter;
	int chorus_rate_counter;
	int chorus_depth_counter;
	int chorus_feedback_counter;
	int chorus_mix_counter;
	int delay_left_time_counter;
	int delay_right_time_counter;
	int delay_feedback_counter;
	int delay_width_counter;
	int delay_fb_tone_counter;
	int delay_fb_pan_counter;
	int delay_mix_counter;
	int reverb_low_time_counter;
	int reverb_mid_time_counter;
	int reverb_damp_counter;
	int reverb_mix_counter;
	int unison_detune_counter;
	int unison_spread_counter;
	int op1_lfo_pan_counter;
	int op2_lfo_pan_counter;
	int op3_lfo_pan_counter;
	int op4_lfo_pan_counter;
	int op5_lfo_pan_counter;
	int op6_lfo_pan_counter;
	int op1_lfo_vol_counter;
	int op2_lfo_vol_counter;
	int op3_lfo_vol_counter;
	int op4_lfo_vol_counter;
	int op5_lfo_vol_counter;
	int op6_lfo_vol_counter;
	int op1_lfo_mod_counter;
	int op2_lfo_mod_counter;
	int op3_lfo_mod_counter;
	int op4_lfo_mod_counter;
	int op5_lfo_mod_counter;
	int op6_lfo_mod_counter;
	int op1_lfo_pitch_counter;
	int op2_lfo_pitch_counter;
	int op3_lfo_pitch_counter;
	int op4_lfo_pitch_counter;
	int op5_lfo_pitch_counter;
	int op6_lfo_pitch_counter;
	int op1_lfo_phase_counter;
	int op2_lfo_phase_counter;
	int op3_lfo_phase_counter;
	int op4_lfo_phase_counter;
	int op5_lfo_phase_counter;
	int op6_lfo_phase_counter;
	int op1_pan_env_counter;
	int op2_pan_env_counter;
	int op3_pan_env_counter;
	int op4_pan_env_counter;
	int op5_pan_env_counter;
	int op6_pan_env_counter;
	int op1_vol_env_counter;
	int op2_vol_env_counter;
	int op3_vol_env_counter;
	int op4_vol_env_counter;
	int op5_vol_env_counter;
	int op6_vol_env_counter;
	int op1_mod_env_counter;
	int op2_mod_env_counter;
	int op3_mod_env_counter;
	int op4_mod_env_counter;
	int op5_mod_env_counter;
	int op6_mod_env_counter;
	int op1_pitch_env_counter;
	int op2_pitch_env_counter;
	int op3_pitch_env_counter;
	int op4_pitch_env_counter;
	int op5_pitch_env_counter;
	int op6_pitch_env_counter;
	int op1_phase_env_counter;
	int op2_phase_env_counter;
	int op3_phase_env_counter;
	int op4_phase_env_counter;
	int op5_phase_env_counter;
	int op6_phase_env_counter;
	int op1_pan_env_rate_counter;
	int op2_pan_env_rate_counter;
	int op3_pan_env_rate_counter;
	int op4_pan_env_rate_counter;
	int op5_pan_env_rate_counter;
	int op6_pan_env_rate_counter;
	int op1_vol_env_rate_counter;
	int op2_vol_env_rate_counter;
	int op3_vol_env_rate_counter;
	int op4_vol_env_rate_counter;
	int op5_vol_env_rate_counter;
	int op6_vol_env_rate_counter;
	int op1_mod_env_rate_counter;
	int op2_mod_env_rate_counter;
	int op3_mod_env_rate_counter;
	int op4_mod_env_rate_counter;
	int op5_mod_env_rate_counter;
	int op6_mod_env_rate_counter;
	int op1_pitch_env_rate_counter;
	int op2_pitch_env_rate_counter;
	int op3_pitch_env_rate_counter;
	int op4_pitch_env_rate_counter;
	int op5_pitch_env_rate_counter;
	int op6_pitch_env_rate_counter;
	int op1_phase_env_rate_counter;
	int op2_phase_env_rate_counter;
	int op3_phase_env_rate_counter;
	int op4_phase_env_rate_counter;
	int op5_phase_env_rate_counter;
	int op6_phase_env_rate_counter;
	int filter1_env_rate_counter;
	int filter2_env_rate_counter;
	int amp_env_rate_counter;
	// destination prev
	int routing_1_destination_prev;
	int routing_2_destination_prev;
	int routing_3_destination_prev;
	int routing_4_destination_prev;
	int routing_5_destination_prev;
	int routing_6_destination_prev;
	// functions
	TJBox_Float32 routing_1_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_2_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_3_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_4_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_5_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_6_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_1_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_2_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_3_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_4_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_5_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 routing_6_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	// GUI Interface
	class data_t const *const properties;
public:
	// data
	bool op1_mod_env_used;
	bool op2_mod_env_used;
	bool op3_mod_env_used;
	bool op4_mod_env_used;
	bool op5_mod_env_used;
	bool op6_mod_env_used;
	// Public Interface
	routing_t(data_t const *const properties_init, lfo_t *lfo_1_init, lfo_t *lfo_2_init);

	inline void reset_counters(void) {
		op1_pan_counter = 0;
		op2_pan_counter = 0;
		op3_pan_counter = 0;
		op4_pan_counter = 0;
		op5_pan_counter = 0;
		op6_pan_counter = 0;
		op1_vol_counter = 0;
		op2_vol_counter = 0;
		op3_vol_counter = 0;
		op4_vol_counter = 0;
		op5_vol_counter = 0;
		op6_vol_counter = 0;
		op1_mod_counter = 0;
		op2_mod_counter = 0;
		op3_mod_counter = 0;
		op4_mod_counter = 0;
		op5_mod_counter = 0;
		op6_mod_counter = 0;
		op1_pitch_counter = 0;
		op2_pitch_counter = 0;
		op3_pitch_counter = 0;
		op4_pitch_counter = 0;
		op5_pitch_counter = 0;
		op6_pitch_counter = 0;
        op1_fine_counter = 0;
        op2_fine_counter = 0;
        op3_fine_counter = 0;
        op4_fine_counter = 0;
        op5_fine_counter = 0;
        op6_fine_counter = 0;
		op1_phase_counter = 0;
		op2_phase_counter = 0;
		op3_phase_counter = 0;
		op4_phase_counter = 0;
		op5_phase_counter = 0;
		op6_phase_counter = 0;
		pan_counter = 0;
		volume_counter = 0;
		pitch_counter = 0;
        fine_counter = 0;
		cutoff_counter = 0;
		resonance_counter = 0;
		filter1_pan_counter = 0;
		filter1_vol_counter = 0;
		filter1_freq_counter = 0;
		filter1_dec_counter = 0;
		filter1_res_counter = 0;
		filter1_env_amt_counter = 0;
		filter2_pan_counter = 0;
		filter2_vol_counter = 0;
		filter2_freq_counter = 0;
		filter2_sat_counter = 0;
		filter2_res_counter = 0;
		filter2_env_amt_counter = 0;
		filter2_1_amt_counter = 0;
		op1_lfo_rate_counter = 0;
		op2_lfo_rate_counter = 0;
		op3_lfo_rate_counter = 0;
		op4_lfo_rate_counter = 0;
		op5_lfo_rate_counter = 0;
		op6_lfo_rate_counter = 0;
		lfo_1_rate_counter = 0;
		lfo_2_rate_counter = 0;
		chorus_delay_counter = 0;
		chorus_rate_counter = 0;
		chorus_depth_counter = 0;
		chorus_feedback_counter = 0;
		chorus_mix_counter = 0;
		delay_left_time_counter = 0;
		delay_right_time_counter = 0;
		delay_feedback_counter = 0;
		delay_width_counter = 0;
		delay_fb_tone_counter = 0;
		delay_fb_pan_counter = 0;
		delay_mix_counter = 0;
		reverb_low_time_counter = 0;
		reverb_mid_time_counter = 0;
		reverb_damp_counter = 0;
		reverb_mix_counter = 0;
		unison_detune_counter = 0;
		unison_spread_counter = 0;
		op1_lfo_pan_counter = 0;
		op2_lfo_pan_counter = 0;
		op3_lfo_pan_counter = 0;
		op4_lfo_pan_counter = 0;
		op5_lfo_pan_counter = 0;
		op6_lfo_pan_counter = 0;
		op1_lfo_vol_counter = 0;
		op2_lfo_vol_counter = 0;
		op3_lfo_vol_counter = 0;
		op4_lfo_vol_counter = 0;
		op5_lfo_vol_counter = 0;
		op6_lfo_vol_counter = 0;
		op1_lfo_mod_counter = 0;
		op2_lfo_mod_counter = 0;
		op3_lfo_mod_counter = 0;
		op4_lfo_mod_counter = 0;
		op5_lfo_mod_counter = 0;
		op6_lfo_mod_counter = 0;
		op1_lfo_pitch_counter = 0;
		op2_lfo_pitch_counter = 0;
		op3_lfo_pitch_counter = 0;
		op4_lfo_pitch_counter = 0;
		op5_lfo_pitch_counter = 0;
		op6_lfo_pitch_counter = 0;
		op1_lfo_phase_counter = 0;
		op2_lfo_phase_counter = 0;
		op3_lfo_phase_counter = 0;
		op4_lfo_phase_counter = 0;
		op5_lfo_phase_counter = 0;
		op6_lfo_phase_counter = 0;
		op1_pan_env_counter = 0;
		op2_pan_env_counter = 0;
		op3_pan_env_counter = 0;
		op4_pan_env_counter = 0;
		op5_pan_env_counter = 0;
		op6_pan_env_counter = 0;
		op1_vol_env_counter = 0;
		op2_vol_env_counter = 0;
		op3_vol_env_counter = 0;
		op4_vol_env_counter = 0;
		op5_vol_env_counter = 0;
		op6_vol_env_counter = 0;
		op1_mod_env_counter = 0;
		op2_mod_env_counter = 0;
		op3_mod_env_counter = 0;
		op4_mod_env_counter = 0;
		op5_mod_env_counter = 0;
		op6_mod_env_counter = 0;
		op1_pitch_env_counter = 0;
		op2_pitch_env_counter = 0;
		op3_pitch_env_counter = 0;
		op4_pitch_env_counter = 0;
		op5_pitch_env_counter = 0;
		op6_pitch_env_counter = 0;
		op1_phase_env_counter = 0;
		op2_phase_env_counter = 0;
		op3_phase_env_counter = 0;
		op4_phase_env_counter = 0;
		op5_phase_env_counter = 0;
		op6_phase_env_counter = 0;
		op1_pan_env_rate_counter = 0;
		op2_pan_env_rate_counter = 0;
		op3_pan_env_rate_counter = 0;
		op4_pan_env_rate_counter = 0;
		op5_pan_env_rate_counter = 0;
		op6_pan_env_rate_counter = 0;
		op1_vol_env_rate_counter = 0;
		op2_vol_env_rate_counter = 0;
		op3_vol_env_rate_counter = 0;
		op4_vol_env_rate_counter = 0;
		op5_vol_env_rate_counter = 0;
		op6_vol_env_rate_counter = 0;
		op1_mod_env_rate_counter = 0;
		op2_mod_env_rate_counter = 0;
		op3_mod_env_rate_counter = 0;
		op4_mod_env_rate_counter = 0;
		op5_mod_env_rate_counter = 0;
		op6_mod_env_rate_counter = 0;
		op1_pitch_env_rate_counter = 0;
		op2_pitch_env_rate_counter = 0;
		op3_pitch_env_rate_counter = 0;
		op4_pitch_env_rate_counter = 0;
		op5_pitch_env_rate_counter = 0;
		op6_pitch_env_rate_counter = 0;
		op1_phase_env_rate_counter = 0;
		op2_phase_env_rate_counter = 0;
		op3_phase_env_rate_counter = 0;
		op4_phase_env_rate_counter = 0;
		op5_phase_env_rate_counter = 0;
		op6_phase_env_rate_counter = 0;
		filter1_env_rate_counter = 0;
		filter2_env_rate_counter = 0;
		amp_env_rate_counter = 0;
	}

	inline void set_mod_env(int voice, int op, TJBox_Float32 mod_env_value) {
		mod_env_storage[voice][op] = mod_env_value;
	}

	inline void set_filter1_env(int voice, TJBox_Float32 filter1_env_value) {
		filter1_env_storage[voice] = filter1_env_value;
	}

	inline void set_filter2_env(int voice, TJBox_Float32 filter2_env_value) {
		filter2_env_storage[voice] = filter2_env_value;
	}

	inline void set_amp_env(int voice, TJBox_Float32 amp_env_value) {
		amp_env_storage[voice] = amp_env_value;
	}

	inline void set_amp_level(TJBox_Float32 amp_level_value) {
		amp_level = amp_level_value;
	}

	inline void counters_calc(void) {
		bool reset = false;
		if (properties->routing_1_destination != routing_1_destination_prev) {
			reset = true;
		}
		if (properties->routing_2_destination != routing_2_destination_prev) {
			reset = true;
		}
		if (properties->routing_3_destination != routing_3_destination_prev) {
			reset = true;
		}
		if (properties->routing_4_destination != routing_4_destination_prev) {
			reset = true;
		}
		if (properties->routing_5_destination != routing_5_destination_prev) {
			reset = true;
		}
		if (properties->routing_6_destination != routing_6_destination_prev) {
			reset = true;
		}
		if (reset) {
			reset_counters();
		}
		routing_1_destination_prev = properties->routing_1_destination;
		routing_2_destination_prev = properties->routing_2_destination;
		routing_3_destination_prev = properties->routing_3_destination;
		routing_4_destination_prev = properties->routing_4_destination;
		routing_5_destination_prev = properties->routing_5_destination;
		routing_6_destination_prev = properties->routing_6_destination;
	}

	inline void op1_mod_env_used_calc(void) {
		op1_mod_env_used = false;
		if (properties->routing_1_source == ROUTING_1_SOURCE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_2_source == ROUTING_2_SOURCE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}		
		if (properties->routing_3_source == ROUTING_3_SOURCE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_4_source == ROUTING_4_SOURCE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_5_source == ROUTING_5_SOURCE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_6_source == ROUTING_6_SOURCE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_1_scale == ROUTING_1_SCALE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_2_scale == ROUTING_2_SCALE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}		
		if (properties->routing_3_scale == ROUTING_3_SCALE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_4_scale == ROUTING_4_SCALE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_5_scale == ROUTING_5_SCALE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
		if (properties->routing_6_scale == ROUTING_6_SCALE_1_MOD_ENV) {
			op1_mod_env_used = true;
		}
	}

	inline void op2_mod_env_used_calc(void) {
		op2_mod_env_used = false;
		if (properties->routing_1_source == ROUTING_1_SOURCE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_2_source == ROUTING_2_SOURCE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}		
		if (properties->routing_3_source == ROUTING_3_SOURCE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_4_source == ROUTING_4_SOURCE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_5_source == ROUTING_5_SOURCE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_6_source == ROUTING_6_SOURCE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_1_scale == ROUTING_1_SCALE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_2_scale == ROUTING_2_SCALE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}		
		if (properties->routing_3_scale == ROUTING_3_SCALE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_4_scale == ROUTING_4_SCALE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_5_scale == ROUTING_5_SCALE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
		if (properties->routing_6_scale == ROUTING_6_SCALE_2_MOD_ENV) {
			op2_mod_env_used = true;
		}
	}

	inline void op3_mod_env_used_calc(void) {
		op3_mod_env_used = false;
		if (properties->routing_1_source == ROUTING_1_SOURCE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_2_source == ROUTING_2_SOURCE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}		
		if (properties->routing_3_source == ROUTING_3_SOURCE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_4_source == ROUTING_4_SOURCE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_5_source == ROUTING_5_SOURCE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_6_source == ROUTING_6_SOURCE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_1_scale == ROUTING_1_SCALE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_2_scale == ROUTING_2_SCALE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}		
		if (properties->routing_3_scale == ROUTING_3_SCALE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_4_scale == ROUTING_4_SCALE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_5_scale == ROUTING_5_SCALE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
		if (properties->routing_6_scale == ROUTING_6_SCALE_3_MOD_ENV) {
			op3_mod_env_used = true;
		}
	}

	inline void op4_mod_env_used_calc(void) {
		op4_mod_env_used = false;
		if (properties->routing_1_source == ROUTING_1_SOURCE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_2_source == ROUTING_2_SOURCE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}		
		if (properties->routing_3_source == ROUTING_3_SOURCE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_4_source == ROUTING_4_SOURCE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_5_source == ROUTING_5_SOURCE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_6_source == ROUTING_6_SOURCE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_1_scale == ROUTING_1_SCALE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_2_scale == ROUTING_2_SCALE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}		
		if (properties->routing_3_scale == ROUTING_3_SCALE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_4_scale == ROUTING_4_SCALE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_5_scale == ROUTING_5_SCALE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
		if (properties->routing_6_scale == ROUTING_6_SCALE_4_MOD_ENV) {
			op4_mod_env_used = true;
		}
	}

	inline void op5_mod_env_used_calc(void) {
		op5_mod_env_used = false;
		if (properties->routing_1_source == ROUTING_1_SOURCE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_2_source == ROUTING_2_SOURCE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}		
		if (properties->routing_3_source == ROUTING_3_SOURCE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_4_source == ROUTING_4_SOURCE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_5_source == ROUTING_5_SOURCE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_6_source == ROUTING_6_SOURCE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_1_scale == ROUTING_1_SCALE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_2_scale == ROUTING_2_SCALE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}		
		if (properties->routing_3_scale == ROUTING_3_SCALE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_4_scale == ROUTING_4_SCALE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_5_scale == ROUTING_5_SCALE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
		if (properties->routing_6_scale == ROUTING_6_SCALE_5_MOD_ENV) {
			op5_mod_env_used = true;
		}
	}

	inline void op6_mod_env_used_calc(void) {
		op6_mod_env_used = false;
		if (properties->routing_1_source == ROUTING_1_SOURCE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_2_source == ROUTING_2_SOURCE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}		
		if (properties->routing_3_source == ROUTING_3_SOURCE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_4_source == ROUTING_4_SOURCE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_5_source == ROUTING_5_SOURCE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_6_source == ROUTING_6_SOURCE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_1_scale == ROUTING_1_SCALE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_2_scale == ROUTING_2_SCALE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}		
		if (properties->routing_3_scale == ROUTING_3_SCALE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_4_scale == ROUTING_4_SCALE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_5_scale == ROUTING_5_SCALE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
		if (properties->routing_6_scale == ROUTING_6_SCALE_6_MOD_ENV) {
			op6_mod_env_used = true;
		}
	}

	inline TJBox_Float32 destination_op1_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_pan_counter != 0) {
			return value;
		}
		op1_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_pan_counter != 0) {
			return value;
		}
		op2_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_pan_counter != 0) {
			return value;
		}
		op3_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_pan_counter != 0) {
			return value;
		}
		op4_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_pan_counter != 0) {
			return value;
		}
		op5_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_pan_counter != 0) {
			return value;
		}
		op6_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_vol_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_vol_counter != 0) {
			return value;
		}
		op1_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op1_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op1_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op1_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op1_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op1_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op1_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_vol_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_vol_counter != 0) {
			return value;
		}
		op2_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op2_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op2_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op2_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op2_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op2_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op2_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_vol_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_vol_counter != 0) {
			return value;
		}
		op3_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op3_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op3_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op3_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op3_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op3_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op3_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_vol_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_vol_counter != 0) {
			return value;
		}
		op4_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op4_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op4_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op4_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op4_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op4_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op4_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_vol_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_vol_counter != 0) {
			return value;
		}
		op5_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op5_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op5_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op5_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op5_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op5_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op5_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_vol_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_vol_counter != 0) {
			return value;
		}
		op6_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op6_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op6_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op6_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op6_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op6_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			op6_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_mod_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_mod_counter != 0) {
			return value;
		}
		op1_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice));
			value *= mod_env;
			op1_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice));
			value *= mod_env;
			op1_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice));
			value *= mod_env;
			op1_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice));
			value *= mod_env;
			op1_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice));
			value *= mod_env;
			op1_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice));
			value *= mod_env;
			op1_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_mod_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_mod_counter != 0) {
			return value;
		}
		op2_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice));
			value *= mod_env;
			op2_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice));
			value *= mod_env;
			op2_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice));
			value *= mod_env;
			op2_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice));
			value *= mod_env;
			op2_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice));
			value *= mod_env;
			op2_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice));
			value *= mod_env;
			op2_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_mod_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_mod_counter != 0) {
			return value;
		}
		op3_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice));
			value *= mod_env;
			op3_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice));
			value *= mod_env;
			op3_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice));
			value *= mod_env;
			op3_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice));
			value *= mod_env;
			op3_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice));
			value *= mod_env;
			op3_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice));
			value *= mod_env;
			op3_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_mod_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_mod_counter != 0) {
			return value;
		}
		op4_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice));
			value *= mod_env;
			op4_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice));
			value *= mod_env;
			op4_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice));
			value *= mod_env;
			op4_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice));
			value *= mod_env;
			op4_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice));
			value *= mod_env;
			op4_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice));
			value *= mod_env;
			op4_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_mod_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_mod_counter != 0) {
			return value;
		}
		op5_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice));
			value *= mod_env;
			op5_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice));
			value *= mod_env;
			op5_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice));
			value *= mod_env;
			op5_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice));
			value *= mod_env;
			op5_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice));
			value *= mod_env;
			op5_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice));
			value *= mod_env;
			op5_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_mod_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_mod_counter != 0) {
			return value;
		}
		op6_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice));
			value *= mod_env;
			op6_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice));
			value *= mod_env;
			op6_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice));
			value *= mod_env;
			op6_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice));
			value *= mod_env;
			op6_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice));
			value *= mod_env;
			op6_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_MOD) {
			TJBox_Float32 mod_mix = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			mod_mix *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 mod_env = (1.0f - mod_mix) + mod_mix*0.5f*(1.0f + sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice));
			value *= mod_env;
			op6_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_pitch_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_pitch_counter != 0) {
			return value;
		}
		op1_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PITCH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PITCH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PITCH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PITCH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PITCH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PITCH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_pitch_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_pitch_counter != 0) {
			return value;
		}
		op2_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PITCH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PITCH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PITCH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PITCH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PITCH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PITCH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_pitch_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_pitch_counter != 0) {
			return value;
		}
		op3_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PITCH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PITCH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PITCH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PITCH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PITCH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PITCH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_pitch_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_pitch_counter != 0) {
			return value;
		}
		op4_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PITCH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PITCH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PITCH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PITCH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PITCH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PITCH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_pitch_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_pitch_counter != 0) {
			return value;
		}
		op5_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PITCH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PITCH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PITCH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PITCH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PITCH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PITCH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_pitch_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_pitch_counter != 0) {
			return value;
		}
		op6_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PITCH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PITCH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PITCH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PITCH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PITCH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PITCH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_pitch_counter = 0;
		}
		return value;
	}
    
    inline TJBox_Float32 destination_op1_fine_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
        TJBox_Float32 value = 0.0f;
        if (op1_fine_counter != 0) {
            return value;
        }
        op1_fine_counter++;
        if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_FINE) {
            value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
            op1_fine_counter = 0;
        }
        if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_FINE) {
            value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
            op1_fine_counter = 0;
        }
        if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_FINE) {
            value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
            op1_fine_counter = 0;
        }
        if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_FINE) {
            value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
            op1_fine_counter = 0;
        }
        if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_FINE) {
            value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
            op1_fine_counter = 0;
        }
        if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_FINE) {
            value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
            op1_fine_counter = 0;
        }
        return value;
    }
    
    inline TJBox_Float32 destination_op2_fine_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
        TJBox_Float32 value = 0.0f;
        if (op2_fine_counter != 0) {
            return value;
        }
        op2_fine_counter++;
        if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_FINE) {
            value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
            op2_fine_counter = 0;
        }
        if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_FINE) {
            value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
            op2_fine_counter = 0;
        }
        if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_FINE) {
            value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
            op2_fine_counter = 0;
        }
        if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_FINE) {
            value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
            op2_fine_counter = 0;
        }
        if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_FINE) {
            value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
            op2_fine_counter = 0;
        }
        if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_FINE) {
            value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
            op2_fine_counter = 0;
        }
        return value;
    }
    
    inline TJBox_Float32 destination_op3_fine_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
        TJBox_Float32 value = 0.0f;
        if (op3_fine_counter != 0) {
            return value;
        }
        op3_fine_counter++;
        if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_FINE) {
            value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
            op3_fine_counter = 0;
        }
        if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_FINE) {
            value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
            op3_fine_counter = 0;
        }
        if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_FINE) {
            value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
            op3_fine_counter = 0;
        }
        if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_FINE) {
            value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
            op3_fine_counter = 0;
        }
        if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_FINE) {
            value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
            op3_fine_counter = 0;
        }
        if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_FINE) {
            value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
            op3_fine_counter = 0;
        }
        return value;
    }
    
    inline TJBox_Float32 destination_op4_fine_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
        TJBox_Float32 value = 0.0f;
        if (op4_fine_counter != 0) {
            return value;
        }
        op4_fine_counter++;
        if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_FINE) {
            value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
            op4_fine_counter = 0;
        }
        if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_FINE) {
            value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
            op4_fine_counter = 0;
        }
        if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_FINE) {
            value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
            op4_fine_counter = 0;
        }
        if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_FINE) {
            value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
            op4_fine_counter = 0;
        }
        if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_FINE) {
            value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
            op4_fine_counter = 0;
        }
        if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_FINE) {
            value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
            op4_fine_counter = 0;
        }
        return value;
    }
    
    inline TJBox_Float32 destination_op5_fine_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
        TJBox_Float32 value = 0.0f;
        if (op5_fine_counter != 0) {
            return value;
        }
        op5_fine_counter++;
        if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_FINE) {
            value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
            op5_fine_counter = 0;
        }
        if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_FINE) {
            value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
            op5_fine_counter = 0;
        }
        if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_FINE) {
            value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
            op5_fine_counter = 0;
        }
        if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_FINE) {
            value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
            op5_fine_counter = 0;
        }
        if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_FINE) {
            value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
            op5_fine_counter = 0;
        }
        if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_FINE) {
            value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
            op5_fine_counter = 0;
        }
        return value;
    }
    
    inline TJBox_Float32 destination_op6_fine_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
        TJBox_Float32 value = 0.0f;
        if (op6_fine_counter != 0) {
            return value;
        }
        op6_fine_counter++;
        if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_FINE) {
            value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
            op6_fine_counter = 0;
        }
        if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_FINE) {
            value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
            op6_fine_counter = 0;
        }
        if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_FINE) {
            value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
            op6_fine_counter = 0;
        }
        if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_FINE) {
            value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
            op6_fine_counter = 0;
        }
        if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_FINE) {
            value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
            op6_fine_counter = 0;
        }
        if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_FINE) {
            value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
            op6_fine_counter = 0;
        }
        return value;
    }

	inline TJBox_Float32 destination_op1_phase_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_phase_counter != 0) {
			return value;
		}
		op1_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PHASE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PHASE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PHASE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PHASE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PHASE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PHASE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_phase_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_phase_counter != 0) {
			return value;
		}
		op2_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PHASE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PHASE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PHASE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PHASE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PHASE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PHASE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_phase_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_phase_counter != 0) {
			return value;
		}
		op3_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PHASE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PHASE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PHASE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PHASE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PHASE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PHASE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_phase_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_phase_counter != 0) {
			return value;
		}
		op4_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PHASE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PHASE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PHASE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PHASE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PHASE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PHASE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_phase_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_phase_counter != 0) {
			return value;
		}
		op5_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PHASE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PHASE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PHASE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PHASE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PHASE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PHASE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_phase_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_phase_counter != 0) {
			return value;
		}
		op6_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PHASE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PHASE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PHASE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PHASE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PHASE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PHASE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_lfo_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_lfo_rate_counter != 0) {
			return value;
		}
		op1_lfo_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_lfo_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_lfo_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_lfo_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_lfo_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_lfo_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_lfo_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_lfo_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_lfo_rate_counter != 0) {
			return value;
		}
		op2_lfo_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_lfo_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_lfo_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_lfo_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_lfo_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_lfo_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_lfo_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_lfo_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_lfo_rate_counter != 0) {
			return value;
		}
		op3_lfo_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_lfo_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_lfo_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_lfo_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_lfo_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_lfo_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_lfo_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_lfo_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_lfo_rate_counter != 0) {
			return value;
		}
		op4_lfo_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_lfo_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_lfo_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_lfo_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_lfo_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_lfo_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_lfo_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_lfo_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_lfo_rate_counter != 0) {
			return value;
		}
		op5_lfo_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_lfo_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_lfo_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_lfo_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_lfo_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_lfo_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_lfo_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_lfo_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_lfo_rate_counter != 0) {
			return value;
		}
		op6_lfo_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_lfo_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_lfo_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_lfo_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_lfo_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_lfo_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_LFO_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_lfo_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_lfo_1_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (lfo_1_rate_counter != 0) {
			return value;
		}
		lfo_1_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_LFO_1_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			lfo_1_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_LFO_1_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			lfo_1_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_LFO_1_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			lfo_1_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_LFO_1_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			lfo_1_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_LFO_1_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			lfo_1_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_LFO_1_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			lfo_1_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_lfo_2_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (lfo_2_rate_counter != 0) {
			return value;
		}
		lfo_2_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_LFO_2_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			lfo_2_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_LFO_2_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			lfo_2_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_LFO_2_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			lfo_2_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_LFO_2_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			lfo_2_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_LFO_2_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			lfo_2_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_LFO_2_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			lfo_2_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_lfo_pan_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_lfo_pan_counter != 0) {
			return value;
		}
		op1_lfo_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_lfo_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_lfo_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_lfo_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_lfo_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_lfo_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_lfo_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_lfo_pan_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_lfo_pan_counter != 0) {
			return value;
		}
		op2_lfo_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_lfo_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_lfo_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_lfo_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_lfo_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_lfo_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_lfo_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_lfo_pan_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_lfo_pan_counter != 0) {
			return value;
		}
		op3_lfo_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_lfo_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_lfo_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_lfo_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_lfo_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_lfo_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_lfo_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_lfo_pan_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_lfo_pan_counter != 0) {
			return value;
		}
		op4_lfo_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_lfo_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_lfo_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_lfo_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_lfo_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_lfo_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_lfo_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_lfo_pan_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_lfo_pan_counter != 0) {
			return value;
		}
		op5_lfo_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_lfo_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_lfo_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_lfo_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_lfo_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_lfo_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_lfo_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_lfo_pan_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_lfo_pan_counter != 0) {
			return value;
		}
		op6_lfo_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_lfo_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_lfo_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_lfo_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_lfo_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_lfo_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_LFO_PAN_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_lfo_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_lfo_vol_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_lfo_vol_counter != 0) {
			return value;
		}
		op1_lfo_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_lfo_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_lfo_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_lfo_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_lfo_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_lfo_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_lfo_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_lfo_vol_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_lfo_vol_counter != 0) {
			return value;
		}
		op2_lfo_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_lfo_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_lfo_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_lfo_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_lfo_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_lfo_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_lfo_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_lfo_vol_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_lfo_vol_counter != 0) {
			return value;
		}
		op3_lfo_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_lfo_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_lfo_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_lfo_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_lfo_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_lfo_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_lfo_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_lfo_vol_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_lfo_vol_counter != 0) {
			return value;
		}
		op4_lfo_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_lfo_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_lfo_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_lfo_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_lfo_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_lfo_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_lfo_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_lfo_vol_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_lfo_vol_counter != 0) {
			return value;
		}
		op5_lfo_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_lfo_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_lfo_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_lfo_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_lfo_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_lfo_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_lfo_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_lfo_vol_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_lfo_vol_counter != 0) {
			return value;
		}
		op6_lfo_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_lfo_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_lfo_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_lfo_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_lfo_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_lfo_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_LFO_VOL_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_lfo_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_lfo_mod_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_lfo_mod_counter != 0) {
			return value;
		}
		op1_lfo_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_lfo_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_lfo_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_lfo_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_lfo_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_lfo_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_lfo_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_lfo_mod_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_lfo_mod_counter != 0) {
			return value;
		}
		op2_lfo_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_lfo_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_lfo_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_lfo_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_lfo_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_lfo_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_lfo_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_lfo_mod_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_lfo_mod_counter != 0) {
			return value;
		}
		op3_lfo_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_lfo_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_lfo_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_lfo_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_lfo_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_lfo_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_lfo_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_lfo_mod_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_lfo_mod_counter != 0) {
			return value;
		}
		op4_lfo_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_lfo_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_lfo_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_lfo_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_lfo_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_lfo_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_lfo_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_lfo_mod_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_lfo_mod_counter != 0) {
			return value;
		}
		op5_lfo_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_lfo_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_lfo_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_lfo_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_lfo_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_lfo_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_lfo_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_lfo_mod_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_lfo_mod_counter != 0) {
			return value;
		}
		op6_lfo_mod_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_lfo_mod_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_lfo_mod_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_lfo_mod_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_lfo_mod_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_lfo_mod_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_LFO_MOD_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_lfo_mod_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_lfo_pitch_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_lfo_pitch_counter != 0) {
			return value;
		}
		op1_lfo_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_lfo_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_lfo_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_lfo_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_lfo_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_lfo_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_lfo_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_lfo_pitch_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_lfo_pitch_counter != 0) {
			return value;
		}
		op2_lfo_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_lfo_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_lfo_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_lfo_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_lfo_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_lfo_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_lfo_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_lfo_pitch_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_lfo_pitch_counter != 0) {
			return value;
		}
		op3_lfo_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_lfo_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_lfo_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_lfo_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_lfo_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_lfo_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_lfo_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_lfo_pitch_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_lfo_pitch_counter != 0) {
			return value;
		}
		op4_lfo_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_lfo_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_lfo_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_lfo_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_lfo_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_lfo_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_lfo_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_lfo_pitch_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_lfo_pitch_counter != 0) {
			return value;
		}
		op5_lfo_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_lfo_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_lfo_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_lfo_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_lfo_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_lfo_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_lfo_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_lfo_pitch_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_lfo_pitch_counter != 0) {
			return value;
		}
		op6_lfo_pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_lfo_pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_lfo_pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_lfo_pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_lfo_pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_lfo_pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_LFO_PITCH_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_lfo_pitch_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_lfo_phase_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_lfo_phase_counter != 0) {
			return value;
		}
		op1_lfo_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_lfo_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_lfo_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_lfo_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_lfo_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_lfo_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_lfo_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_lfo_phase_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_lfo_phase_counter != 0) {
			return value;
		}
		op2_lfo_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_lfo_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_lfo_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_lfo_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_lfo_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_lfo_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_lfo_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_lfo_phase_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_lfo_phase_counter != 0) {
			return value;
		}
		op3_lfo_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_lfo_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_lfo_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_lfo_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_lfo_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_lfo_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_lfo_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_lfo_phase_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_lfo_phase_counter != 0) {
			return value;
		}
		op4_lfo_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_lfo_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_lfo_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_lfo_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_lfo_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_lfo_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_lfo_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_lfo_phase_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_lfo_phase_counter != 0) {
			return value;
		}
		op5_lfo_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_lfo_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_lfo_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_lfo_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_lfo_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_lfo_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_lfo_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_lfo_phase_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_lfo_phase_counter != 0) {
			return value;
		}
		op6_lfo_phase_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_lfo_phase_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_lfo_phase_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_lfo_phase_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_lfo_phase_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_lfo_phase_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_LFO_PHASE_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_lfo_phase_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_pan_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_pan_env_counter != 0) {
			return value;
		}
		op1_pan_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_pan_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_pan_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_pan_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_pan_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_pan_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_pan_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_pan_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_pan_env_counter != 0) {
			return value;
		}
		op2_pan_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_pan_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_pan_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_pan_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_pan_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_pan_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_pan_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_pan_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_pan_env_counter != 0) {
			return value;
		}
		op3_pan_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_pan_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_pan_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_pan_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_pan_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_pan_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_pan_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_pan_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_pan_env_counter != 0) {
			return value;
		}
		op4_pan_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_pan_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_pan_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_pan_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_pan_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_pan_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_pan_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_pan_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_pan_env_counter != 0) {
			return value;
		}
		op5_pan_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_pan_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_pan_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_pan_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_pan_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_pan_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_pan_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_pan_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_pan_env_counter != 0) {
			return value;
		}
		op6_pan_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_pan_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_pan_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_pan_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_pan_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_pan_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PAN_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_pan_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_vol_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_vol_env_counter != 0) {
			return value;
		}
		op1_vol_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_vol_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_vol_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_vol_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_vol_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_vol_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_vol_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_vol_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_vol_env_counter != 0) {
			return value;
		}
		op2_vol_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_vol_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_vol_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_vol_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_vol_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_vol_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_vol_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_vol_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_vol_env_counter != 0) {
			return value;
		}
		op3_vol_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_vol_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_vol_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_vol_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_vol_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_vol_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_vol_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_vol_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_vol_env_counter != 0) {
			return value;
		}
		op4_vol_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_vol_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_vol_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_vol_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_vol_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_vol_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_vol_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_vol_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_vol_env_counter != 0) {
			return value;
		}
		op5_vol_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_vol_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_vol_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_vol_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_vol_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_vol_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_vol_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_vol_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_vol_env_counter != 0) {
			return value;
		}
		op6_vol_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_vol_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_vol_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_vol_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_vol_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_vol_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_VOL_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_vol_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_mod_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_mod_env_counter != 0) {
			return value;
		}
		op1_mod_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_mod_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_mod_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_mod_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_mod_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_mod_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_mod_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_mod_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_mod_env_counter != 0) {
			return value;
		}
		op2_mod_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_mod_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_mod_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_mod_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_mod_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_mod_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_mod_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_mod_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_mod_env_counter != 0) {
			return value;
		}
		op3_mod_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_mod_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_mod_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_mod_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_mod_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_mod_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_mod_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_mod_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_mod_env_counter != 0) {
			return value;
		}
		op4_mod_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_mod_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_mod_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_mod_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_mod_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_mod_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_mod_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_mod_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_mod_env_counter != 0) {
			return value;
		}
		op5_mod_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_mod_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_mod_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_mod_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_mod_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_mod_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_mod_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_mod_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_mod_env_counter != 0) {
			return value;
		}
		op6_mod_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_mod_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_mod_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_mod_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_mod_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_mod_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_MOD_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_mod_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_pitch_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_pitch_env_counter != 0) {
			return value;
		}
		op1_pitch_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_pitch_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_pitch_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_pitch_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_pitch_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_pitch_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_pitch_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_pitch_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_pitch_env_counter != 0) {
			return value;
		}
		op2_pitch_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_pitch_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_pitch_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_pitch_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_pitch_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_pitch_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_pitch_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_pitch_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_pitch_env_counter != 0) {
			return value;
		}
		op3_pitch_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_pitch_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_pitch_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_pitch_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_pitch_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_pitch_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_pitch_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_pitch_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_pitch_env_counter != 0) {
			return value;
		}
		op4_pitch_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_pitch_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_pitch_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_pitch_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_pitch_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_pitch_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_pitch_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_pitch_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_pitch_env_counter != 0) {
			return value;
		}
		op5_pitch_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_pitch_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_pitch_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_pitch_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_pitch_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_pitch_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_pitch_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_pitch_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_pitch_env_counter != 0) {
			return value;
		}
		op6_pitch_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_pitch_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_pitch_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_pitch_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_pitch_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_pitch_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PITCH_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_pitch_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_phase_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op1_phase_env_counter != 0) {
			return value;
		}
		op1_phase_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_phase_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_phase_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_phase_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_phase_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_phase_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_phase_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_phase_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op2_phase_env_counter != 0) {
			return value;
		}
		op2_phase_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_phase_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_phase_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_phase_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_phase_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_phase_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_phase_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_phase_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op3_phase_env_counter != 0) {
			return value;
		}
		op3_phase_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_phase_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_phase_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_phase_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_phase_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_phase_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_phase_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_phase_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op4_phase_env_counter != 0) {
			return value;
		}
		op4_phase_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_phase_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_phase_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_phase_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_phase_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_phase_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_phase_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_phase_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op5_phase_env_counter != 0) {
			return value;
		}
		op5_phase_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_phase_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_phase_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_phase_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_phase_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_phase_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_phase_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_phase_env_amount_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (op6_phase_env_counter != 0) {
			return value;
		}
		op6_phase_env_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_phase_env_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_phase_env_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_phase_env_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_phase_env_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_phase_env_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PHASE_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_phase_env_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (pan_counter != 0) {
			return value;
		}
		pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_volume_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (volume_counter != 0) {
			return value;
		}
		volume_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_VOLUME) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			volume_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_VOLUME) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			volume_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_VOLUME) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			volume_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_VOLUME) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			volume_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_VOLUME) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			volume_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_VOLUME) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			volume_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_pitch_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (pitch_counter != 0) {
			return value;
		}
		pitch_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_PITCH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			pitch_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_PITCH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			pitch_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_PITCH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			pitch_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_PITCH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			pitch_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_PITCH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			pitch_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_PITCH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			pitch_counter = 0;
		}
		return value;
	}
    
    inline TJBox_Float32 destination_fine_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
        TJBox_Float32 value = 0.0f;
        if (fine_counter != 0) {
            return value;
        }
        fine_counter++;
        if (properties->routing_1_destination == ROUTING_1_DESTINATION_FINE) {
            value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
            fine_counter = 0;
        }
        if (properties->routing_2_destination == ROUTING_2_DESTINATION_FINE) {
            value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
            fine_counter = 0;
        }
        if (properties->routing_3_destination == ROUTING_3_DESTINATION_FINE) {
            value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
            fine_counter = 0;
        }
        if (properties->routing_4_destination == ROUTING_4_DESTINATION_FINE) {
            value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
            fine_counter = 0;
        }
        if (properties->routing_5_destination == ROUTING_5_DESTINATION_FINE) {
            value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
            fine_counter = 0;
        }
        if (properties->routing_6_destination == ROUTING_6_DESTINATION_FINE) {
            value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
            fine_counter = 0;
        }
        return value;
    }

	inline TJBox_Float32 destination_cutoff_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (cutoff_counter != 0) {
			return value;
		}
		cutoff_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_CUTOFF) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			cutoff_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_CUTOFF) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			cutoff_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_CUTOFF) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			cutoff_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_CUTOFF) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			cutoff_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_CUTOFF) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			cutoff_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_CUTOFF) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			cutoff_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_resonance_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (resonance_counter != 0) {
			return value;
		}
		resonance_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_RESONANCE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			resonance_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_RESONANCE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			resonance_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_RESONANCE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			resonance_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_RESONANCE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			resonance_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_RESONANCE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			resonance_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_RESONANCE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			resonance_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter1_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter1_pan_counter != 0) {
			return value;
		}
		filter1_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter1_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter1_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter1_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter1_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter1_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_1_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter1_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter1_vol_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (filter1_vol_counter != 0) {
			return value;
		}
		filter1_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter1_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter1_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter1_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter1_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter1_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_1_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter1_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter1_dec_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter1_dec_counter != 0) {
			return value;
		}
		filter1_dec_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_1_DEC) {
			if (my_fabs(properties->routing_1_destination_amt_value) > KNOB_AT_ZERO) value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter1_dec_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_1_DEC) {
			if (my_fabs(properties->routing_2_destination_amt_value) > KNOB_AT_ZERO) value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter1_dec_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_1_DEC) {
			if (my_fabs(properties->routing_3_destination_amt_value) > KNOB_AT_ZERO) value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter1_dec_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_1_DEC) {
			if (my_fabs(properties->routing_4_destination_amt_value) > KNOB_AT_ZERO) value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter1_dec_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_1_DEC) {
			if (my_fabs(properties->routing_5_destination_amt_value) > KNOB_AT_ZERO) value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter1_dec_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_1_DEC) {
			if (my_fabs(properties->routing_6_destination_amt_value) > KNOB_AT_ZERO) value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter1_dec_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter1_freq_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter1_freq_counter != 0) {
			return value;
		}
		filter1_freq_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_1_FREQ) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter1_freq_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_1_FREQ) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter1_freq_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_1_FREQ) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter1_freq_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_1_FREQ) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter1_freq_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_1_FREQ) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter1_freq_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_1_FREQ) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter1_freq_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter1_res_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter1_res_counter != 0) {
			return value;
		}
		filter1_res_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_1_RES) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter1_res_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_1_RES) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter1_res_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_1_RES) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter1_res_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_1_RES) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter1_res_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_1_RES) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter1_res_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_1_RES) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter1_res_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter1_env_amt_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (filter1_env_amt_counter != 0) {
			return value;
		}
		filter1_env_amt_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_1_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter1_env_amt_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_1_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter1_env_amt_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_1_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter1_env_amt_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_1_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter1_env_amt_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_1_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter1_env_amt_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_1_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter1_env_amt_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter2_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter2_pan_counter != 0) {
			return value;
		}
		filter2_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter2_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter2_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter2_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter2_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter2_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_2_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter2_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter2_vol_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (filter2_vol_counter != 0) {
			return value;
		}
		filter2_vol_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_1_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter2_vol_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_2_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter2_vol_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_3_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter2_vol_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_4_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter2_vol_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_5_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter2_vol_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_2_VOL) {
			TJBox_Float32 fade = 0.2f*my_fabs(properties->routing_6_destination_amt_value);
			fade *= (1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			TJBox_Float32 routing_sample = 0.6075f + 0.6075f*0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice);
			TJBox_Float32 vol_mult = (1.0f - fade) + fade*routing_sample;
			value *= vol_mult;
			filter2_vol_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter2_sat_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter2_sat_counter != 0) {
			return value;
		}
		filter2_sat_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_2_SAT) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter2_sat_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_2_SAT) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter2_sat_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_2_SAT) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter2_sat_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_2_SAT) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter2_sat_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_2_SAT) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter2_sat_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_2_SAT) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter2_sat_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter2_freq_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter2_freq_counter != 0) {
			return value;
		}
		filter2_freq_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_2_FREQ) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter2_freq_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_2_FREQ) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter2_freq_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_2_FREQ) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter2_freq_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_2_FREQ) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter2_freq_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_2_FREQ) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter2_freq_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_2_FREQ) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter2_freq_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter2_res_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter2_res_counter != 0) {
			return value;
		}
		filter2_res_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_2_RES) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter2_res_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_2_RES) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter2_res_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_2_RES) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter2_res_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_2_RES) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter2_res_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_2_RES) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter2_res_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_2_RES) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter2_res_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter2_env_amt_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (filter2_env_amt_counter != 0) {
			return value;
		}
		filter2_env_amt_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_2_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter2_env_amt_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_2_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter2_env_amt_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_2_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter2_env_amt_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_2_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter2_env_amt_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_2_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter2_env_amt_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_2_ENV_AMT) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter2_env_amt_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter2_1_amt_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter2_1_amt_counter != 0) {
			return value;
		}
		filter2_1_amt_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_1MINUS2_AMT) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter2_1_amt_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_1MINUS2_AMT) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter2_1_amt_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_1MINUS2_AMT) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter2_1_amt_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_1MINUS2_AMT) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter2_1_amt_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_1MINUS2_AMT) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter2_1_amt_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_1MINUS2_AMT) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter2_1_amt_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_pan_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_pan_env_rate_counter != 0) {
			return value;
		}
		op1_pan_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_pan_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_pan_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_pan_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_pan_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_pan_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_pan_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_pan_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_pan_env_rate_counter != 0) {
			return value;
		}
		op2_pan_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_pan_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_pan_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_pan_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_pan_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_pan_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_pan_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_pan_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_pan_env_rate_counter != 0) {
			return value;
		}
		op3_pan_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_pan_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_pan_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_pan_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_pan_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_pan_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_pan_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_pan_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_pan_env_rate_counter != 0) {
			return value;
		}
		op4_pan_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_pan_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_pan_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_pan_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_pan_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_pan_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_pan_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_pan_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_pan_env_rate_counter != 0) {
			return value;
		}
		op5_pan_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_pan_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_pan_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_pan_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_pan_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_pan_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_pan_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_pan_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_pan_env_rate_counter != 0) {
			return value;
		}
		op6_pan_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_pan_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_pan_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_pan_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_pan_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_pan_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PAN_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_pan_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_vol_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_vol_env_rate_counter != 0) {
			return value;
		}
		op1_vol_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_vol_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_vol_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_vol_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_vol_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_vol_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_vol_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_vol_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_vol_env_rate_counter != 0) {
			return value;
		}
		op2_vol_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_vol_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_vol_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_vol_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_vol_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_vol_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_vol_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_vol_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_vol_env_rate_counter != 0) {
			return value;
		}
		op3_vol_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_vol_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_vol_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_vol_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_vol_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_vol_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_vol_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_vol_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_vol_env_rate_counter != 0) {
			return value;
		}
		op4_vol_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_vol_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_vol_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_vol_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_vol_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_vol_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_vol_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_vol_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_vol_env_rate_counter != 0) {
			return value;
		}
		op5_vol_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_vol_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_vol_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_vol_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_vol_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_vol_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_vol_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_vol_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_vol_env_rate_counter != 0) {
			return value;
		}
		op6_vol_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_vol_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_vol_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_vol_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_vol_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_vol_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_VOL_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_vol_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_mod_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_mod_env_rate_counter != 0) {
			return value;
		}
		op1_mod_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_mod_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_mod_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_mod_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_mod_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_mod_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_mod_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_mod_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_mod_env_rate_counter != 0) {
			return value;
		}
		op2_mod_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_mod_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_mod_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_mod_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_mod_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_mod_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_mod_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_mod_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_mod_env_rate_counter != 0) {
			return value;
		}
		op3_mod_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_mod_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_mod_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_mod_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_mod_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_mod_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_mod_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_mod_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_mod_env_rate_counter != 0) {
			return value;
		}
		op4_mod_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_mod_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_mod_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_mod_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_mod_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_mod_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_mod_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_mod_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_mod_env_rate_counter != 0) {
			return value;
		}
		op5_mod_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_mod_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_mod_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_mod_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_mod_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_mod_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_mod_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_mod_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_mod_env_rate_counter != 0) {
			return value;
		}
		op6_mod_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_mod_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_mod_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_mod_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_mod_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_mod_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_MOD_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_mod_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_pitch_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_pitch_env_rate_counter != 0) {
			return value;
		}
		op1_pitch_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_pitch_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_pitch_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_pitch_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_pitch_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_pitch_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_pitch_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_pitch_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_pitch_env_rate_counter != 0) {
			return value;
		}
		op2_pitch_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_pitch_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_pitch_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_pitch_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_pitch_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_pitch_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_pitch_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_pitch_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_pitch_env_rate_counter != 0) {
			return value;
		}
		op3_pitch_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_pitch_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_pitch_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_pitch_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_pitch_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_pitch_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_pitch_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_pitch_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_pitch_env_rate_counter != 0) {
			return value;
		}
		op4_pitch_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_pitch_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_pitch_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_pitch_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_pitch_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_pitch_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_pitch_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_pitch_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_pitch_env_rate_counter != 0) {
			return value;
		}
		op5_pitch_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_pitch_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_pitch_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_pitch_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_pitch_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_pitch_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_pitch_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_pitch_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_pitch_env_rate_counter != 0) {
			return value;
		}
		op6_pitch_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_pitch_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_pitch_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_pitch_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_pitch_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_pitch_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PITCH_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_pitch_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op1_phase_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op1_phase_env_rate_counter != 0) {
			return value;
		}
		op1_phase_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_1_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op1_phase_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_1_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op1_phase_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_1_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op1_phase_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_1_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op1_phase_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_1_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op1_phase_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_1_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op1_phase_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op2_phase_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op2_phase_env_rate_counter != 0) {
			return value;
		}
		op2_phase_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_2_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op2_phase_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_2_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op2_phase_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_2_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op2_phase_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_2_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op2_phase_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_2_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op2_phase_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_2_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op2_phase_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op3_phase_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op3_phase_env_rate_counter != 0) {
			return value;
		}
		op3_phase_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_3_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op3_phase_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_3_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op3_phase_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_3_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op3_phase_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_3_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op3_phase_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_3_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op3_phase_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_3_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op3_phase_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op4_phase_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op4_phase_env_rate_counter != 0) {
			return value;
		}
		op4_phase_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_4_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op4_phase_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_4_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op4_phase_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_4_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op4_phase_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_4_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op4_phase_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_4_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op4_phase_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_4_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op4_phase_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op5_phase_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op5_phase_env_rate_counter != 0) {
			return value;
		}
		op5_phase_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_5_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op5_phase_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_5_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op5_phase_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_5_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op5_phase_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_5_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op5_phase_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_5_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op5_phase_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_5_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op5_phase_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_op6_phase_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (op6_phase_env_rate_counter != 0) {
			return value;
		}
		op6_phase_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_6_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			op6_phase_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_6_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			op6_phase_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_6_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			op6_phase_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_6_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			op6_phase_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_6_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			op6_phase_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_6_PHASE_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			op6_phase_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter1_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter1_env_rate_counter != 0) {
			return value;
		}
		filter1_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_1_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter1_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_1_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter1_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_1_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter1_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_1_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter1_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_1_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter1_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_1_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter1_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_filter2_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (filter2_env_rate_counter != 0) {
			return value;
		}
		filter2_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_FILT_2_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			filter2_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_FILT_2_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			filter2_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_FILT_2_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			filter2_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_FILT_2_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			filter2_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_FILT_2_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			filter2_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_FILT_2_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			filter2_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_amp_env_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (amp_env_rate_counter != 0) {
			return value;
		}
		amp_env_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_AMP_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			amp_env_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_AMP_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			amp_env_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_AMP_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			amp_env_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_AMP_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			amp_env_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_AMP_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			amp_env_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_AMP_ENV_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			amp_env_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_chorus_delay_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (chorus_delay_counter != 0) {
			return value;
		}
		chorus_delay_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_CHORUS_DELAY) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			chorus_delay_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_CHORUS_DELAY) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			chorus_delay_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_CHORUS_DELAY) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			chorus_delay_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_CHORUS_DELAY) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			chorus_delay_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_CHORUS_DELAY) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			chorus_delay_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_CHORUS_DELAY) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			chorus_delay_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_chorus_rate_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (chorus_rate_counter != 0) {
			return value;
		}
		chorus_rate_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_CHORUS_RATE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			chorus_rate_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_CHORUS_RATE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			chorus_rate_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_CHORUS_RATE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			chorus_rate_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_CHORUS_RATE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			chorus_rate_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_CHORUS_RATE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			chorus_rate_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_CHORUS_RATE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			chorus_rate_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_chorus_depth_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (chorus_depth_counter != 0) {
			return value;
		}
		chorus_depth_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_CHORUS_DEPTH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			chorus_depth_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_CHORUS_DEPTH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			chorus_depth_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_CHORUS_DEPTH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			chorus_depth_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_CHORUS_DEPTH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			chorus_depth_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_CHORUS_DEPTH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			chorus_depth_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_CHORUS_DEPTH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			chorus_depth_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_chorus_feedback_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 1.0f;
		if (chorus_feedback_counter != 0) {
			return value;
		}
		chorus_feedback_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_CHORUS_FEEDBACK) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_1_destination_amt_value) + 0.2f*my_fabs(properties->routing_1_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			chorus_feedback_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_CHORUS_FEEDBACK) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_2_destination_amt_value) + 0.2f*my_fabs(properties->routing_2_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			chorus_feedback_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_CHORUS_FEEDBACK) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_3_destination_amt_value) + 0.2f*my_fabs(properties->routing_3_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			chorus_feedback_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_CHORUS_FEEDBACK) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_4_destination_amt_value) + 0.2f*my_fabs(properties->routing_4_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			chorus_feedback_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_CHORUS_FEEDBACK) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_5_destination_amt_value) + 0.2f*my_fabs(properties->routing_5_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			chorus_feedback_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_CHORUS_FEEDBACK) {
			value *= (1.0f - 0.2f*my_fabs(properties->routing_6_destination_amt_value) + 0.2f*my_fabs(properties->routing_6_destination_amt_value)*(0.5f + 0.5f*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)))*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			chorus_feedback_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_chorus_mix_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (chorus_mix_counter != 0) {
			return value;
		}
		chorus_mix_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_CHORUS_MIX) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			chorus_mix_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_CHORUS_MIX) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			chorus_mix_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_CHORUS_MIX) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			chorus_mix_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_CHORUS_MIX) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			chorus_mix_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_CHORUS_MIX) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			chorus_mix_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_CHORUS_MIX) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			chorus_mix_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_delay_left_time_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (delay_left_time_counter != 0) {
			return value;
		}
		delay_left_time_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_DELAY_L_TIME) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			delay_left_time_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_DELAY_L_TIME) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			delay_left_time_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_DELAY_L_TIME) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			delay_left_time_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_DELAY_L_TIME) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			delay_left_time_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_DELAY_L_TIME) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			delay_left_time_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_DELAY_L_TIME) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			delay_left_time_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_delay_right_time_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (delay_right_time_counter != 0) {
			return value;
		}
		delay_right_time_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_DELAY_R_TIME) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			delay_right_time_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_DELAY_R_TIME) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			delay_right_time_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_DELAY_R_TIME) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			delay_right_time_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_DELAY_R_TIME) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			delay_right_time_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_DELAY_R_TIME) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			delay_right_time_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_DELAY_R_TIME) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			delay_right_time_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_delay_feedback_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (delay_feedback_counter != 0) {
			return value;
		}
		delay_feedback_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_DELAY_FEEDBACK) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			delay_feedback_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_DELAY_FEEDBACK) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			delay_feedback_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_DELAY_FEEDBACK) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			delay_feedback_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_DELAY_FEEDBACK) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			delay_feedback_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_DELAY_FEEDBACK) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			delay_feedback_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_DELAY_FEEDBACK) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			delay_feedback_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_delay_width_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (delay_width_counter != 0) {
			return value;
		}
		delay_width_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_DELAY_WIDTH) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			delay_width_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_DELAY_WIDTH) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			delay_width_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_DELAY_WIDTH) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			delay_width_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_DELAY_WIDTH) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			delay_width_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_DELAY_WIDTH) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			delay_width_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_DELAY_WIDTH) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			delay_width_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_delay_fb_tone_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (delay_fb_tone_counter != 0) {
			return value;
		}
		delay_fb_tone_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_DELAY_TONE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			delay_fb_tone_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_DELAY_TONE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			delay_fb_tone_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_DELAY_TONE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			delay_fb_tone_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_DELAY_TONE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			delay_fb_tone_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_DELAY_TONE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			delay_fb_tone_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_DELAY_TONE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			delay_fb_tone_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_delay_fb_pan_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (delay_fb_pan_counter != 0) {
			return value;
		}
		delay_fb_pan_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_DELAY_PAN) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			delay_fb_pan_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_DELAY_PAN) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			delay_fb_pan_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_DELAY_PAN) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			delay_fb_pan_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_DELAY_PAN) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			delay_fb_pan_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_DELAY_PAN) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			delay_fb_pan_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_DELAY_PAN) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			delay_fb_pan_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_delay_mix_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (delay_mix_counter != 0) {
			return value;
		}
		delay_mix_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_DELAY_MIX) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			delay_mix_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_DELAY_MIX) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			delay_mix_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_DELAY_MIX) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			delay_mix_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_DELAY_MIX) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			delay_mix_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_DELAY_MIX) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			delay_mix_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_DELAY_MIX) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			delay_mix_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_reverb_low_time_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (reverb_low_time_counter != 0) {
			return value;
		}
		reverb_low_time_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_REVERB_LOW_TIME) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			reverb_low_time_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_REVERB_LOW_TIME) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			reverb_low_time_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_REVERB_LOW_TIME) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			reverb_low_time_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_REVERB_LOW_TIME) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			reverb_low_time_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_REVERB_LOW_TIME) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			reverb_low_time_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_REVERB_LOW_TIME) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			reverb_low_time_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_reverb_mid_time_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (reverb_mid_time_counter != 0) {
			return value;
		}
		reverb_mid_time_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_REVERB_MID_TIME) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			reverb_mid_time_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_REVERB_MID_TIME) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			reverb_mid_time_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_REVERB_MID_TIME) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			reverb_mid_time_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_REVERB_MID_TIME) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			reverb_mid_time_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_REVERB_MID_TIME) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			reverb_mid_time_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_REVERB_MID_TIME) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			reverb_mid_time_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_reverb_damping_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (reverb_damp_counter != 0) {
			return value;
		}
		reverb_damp_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_REVERB_DAMP) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			reverb_damp_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_REVERB_DAMP) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			reverb_damp_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_REVERB_DAMP) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			reverb_damp_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_REVERB_DAMP) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			reverb_damp_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_REVERB_DAMP) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			reverb_damp_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_REVERB_DAMP) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			reverb_damp_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_reverb_mix_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (reverb_mix_counter != 0) {
			return value;
		}
		reverb_mix_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_REVERB_MIX) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			reverb_mix_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_REVERB_MIX) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			reverb_mix_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_REVERB_MIX) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			reverb_mix_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_REVERB_MIX) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			reverb_mix_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_REVERB_MIX) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			reverb_mix_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_REVERB_MIX) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			reverb_mix_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_unison_detune_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (unison_detune_counter != 0) {
			return value;
		}
		unison_detune_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_UNISON_DETUNE) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			unison_detune_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_UNISON_DETUNE) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			unison_detune_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_UNISON_DETUNE) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			unison_detune_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_UNISON_DETUNE) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			unison_detune_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_UNISON_DETUNE) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			unison_detune_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_UNISON_DETUNE) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			unison_detune_counter = 0;
		}
		return value;
	}

	inline TJBox_Float32 destination_unison_spread_value(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
		TJBox_Float32 value = 0.0f;
		if (unison_spread_counter != 0) {
			return 0.0;
		}
		unison_spread_counter++;
		if (properties->routing_1_destination == ROUTING_1_DESTINATION_UNISON_SPREAD) {
			value += 0.2f*my_fabs(properties->routing_1_destination_amt_value)*sign(properties->routing_1_destination_amt_value)*routing_1_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_1_scale_amt_value) + 0.2f*my_fabs(properties->routing_1_scale_amt_value)*scale_help(properties->routing_1_scale_amt_value, routing_1_scale(velocity, random, note_number, voice)));
			unison_spread_counter = 0;
		}
		if (properties->routing_2_destination == ROUTING_2_DESTINATION_UNISON_SPREAD) {
			value += 0.2f*my_fabs(properties->routing_2_destination_amt_value)*sign(properties->routing_2_destination_amt_value)*routing_2_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_2_scale_amt_value) + 0.2f*my_fabs(properties->routing_2_scale_amt_value)*scale_help(properties->routing_2_scale_amt_value, routing_2_scale(velocity, random, note_number, voice)));
			unison_spread_counter = 0;
		}
		if (properties->routing_3_destination == ROUTING_3_DESTINATION_UNISON_SPREAD) {
			value += 0.2f*my_fabs(properties->routing_3_destination_amt_value)*sign(properties->routing_3_destination_amt_value)*routing_3_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_3_scale_amt_value) + 0.2f*my_fabs(properties->routing_3_scale_amt_value)*scale_help(properties->routing_3_scale_amt_value, routing_3_scale(velocity, random, note_number, voice)));
			unison_spread_counter = 0;
		}
		if (properties->routing_4_destination == ROUTING_4_DESTINATION_UNISON_SPREAD) {
			value += 0.2f*my_fabs(properties->routing_4_destination_amt_value)*sign(properties->routing_4_destination_amt_value)*routing_4_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_4_scale_amt_value) + 0.2f*my_fabs(properties->routing_4_scale_amt_value)*scale_help(properties->routing_4_scale_amt_value, routing_4_scale(velocity, random, note_number, voice)));
			unison_spread_counter = 0;
		}
		if (properties->routing_5_destination == ROUTING_5_DESTINATION_UNISON_SPREAD) {
			value += 0.2f*my_fabs(properties->routing_5_destination_amt_value)*sign(properties->routing_5_destination_amt_value)*routing_5_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_5_scale_amt_value) + 0.2f*my_fabs(properties->routing_5_scale_amt_value)*scale_help(properties->routing_5_scale_amt_value, routing_5_scale(velocity, random, note_number, voice)));
			unison_spread_counter = 0;
		}
		if (properties->routing_6_destination == ROUTING_6_DESTINATION_UNISON_SPREAD) {
			value += 0.2f*my_fabs(properties->routing_6_destination_amt_value)*sign(properties->routing_6_destination_amt_value)*routing_6_source(velocity, random, note_number, voice)*(1.0f - 0.2f*my_fabs(properties->routing_6_scale_amt_value) + 0.2f*my_fabs(properties->routing_6_scale_amt_value)*scale_help(properties->routing_6_scale_amt_value, routing_6_scale(velocity, random, note_number, voice)));
			unison_spread_counter = 0;
		}
		return 0.5f + 0.5f*value;
	}
};
