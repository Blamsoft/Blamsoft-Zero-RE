#define LFO_UPDATE_DIVIDER 64

class lfo_t {
private:
	// data
    my_rand_t *my_rand;
    lag_t *lag_1;
    lag_t *lag_2;
	int update_counter;
	int op;
	TJBox_Float32 mod;
	TJBox_Float32 op1_sample;
	TJBox_Float32 op2_sample;
	TJBox_Float32 op3_sample;
	TJBox_Float32 op4_sample;
	TJBox_Float32 op5_sample;
	TJBox_Float32 op6_sample;
	TJBox_Float32 lfo_1_sample;
    TJBox_Float32 lfo_1_sh_sample;
    TJBox_Float32 lfo_1_lag_sh_sample;
	TJBox_Float32 lfo_2_sample;
    TJBox_Float32 lfo_2_sh_sample;
    TJBox_Float32 lfo_2_lag_sh_sample;
	bool op1_calculated;
	bool op2_calculated;
	bool op3_calculated;
	bool op4_calculated;
	bool op5_calculated;
	bool op6_calculated;
	bool lfo_1_calculated;
    bool lfo_1_sh_calculated;
	bool lfo_2_calculated;
    bool lfo_2_sh_calculated;
    TJBox_Float32 freq;
	TJBox_Float32 my_x;
    TJBox_Float32 my_x_prev;
	TJBox_Float32 display_x;
	class sine_t *sine;
	TJBox_Float32 sync_prev;
	// functions
	TJBox_Float32 triangle_sample(TJBox_Float32 duty, TJBox_Float32 x);
	TJBox_Float32 sawtooth_sample(TJBox_Float32 x);
	TJBox_Float32 pwm_sample(TJBox_Float32 duty, TJBox_Float32 x);
	TJBox_Float32 waveform_sample_calc(void);
	// GUI Interface
	class data_t const *const properties;
public:
	// data
	int velocity;
	TJBox_Float32 random;
	TJBox_Float32 *note_number;
	int voice;
	class routing_t *routing;
	// Public Interface
	TJBox_Float32 waveform_sample(void);
    TJBox_Float32 sh_waveform_sample(bool lag);
	void key_reset(void);
	void waveform_tick(void);
	void reset(void);
	lfo_t(data_t const *const properties_init, int op_init);
};
