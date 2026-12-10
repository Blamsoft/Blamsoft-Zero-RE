#include "simd.h"

#define PI 3.14159265358979323846f
#define NUM_OSC_HARMONICS 1024
#define NUM_GUI_HARMONICS 126
#define WAVETABLE_SIZE 2048
#define KNOB_AT_ZERO 1e-4
#define OP_UPDATE_DIVIDER 64
#define LFO_MODULATION 0
#define ENV_MODULATION 1
#define ROUTE_MODULATION 2
#define CV_MODULATION 3

class noise_t {
private:
	int waveform;
public:
	noise_t(void) {
		waveform = rand() % 2147483647;
	}
	inline TJBox_Float32 tick(void) {
		waveform += 12345;
		waveform *= 1103515245;
		return waveform/2147483647.0f;
	}
};

class operator_t {
private:
	// data
	TJBox_Float32 iir_new;
	TJBox_Float32 iir_old;
	float4x32 iir_new_vec;
	float4x32 iir_old_vec;
	float4x32 mod_modulation[NUM_VOICES];
	TJBox_Float32 phase_mod[NUM_VOICES];
	TJBox_Float32 vol_mult[NUM_VOICES];
	TJBox_Float32 vol_mult_filtered[NUM_VOICES];
	TJBox_Float32 pan[NUM_VOICES];
	TJBox_Float32 pan_filtered[NUM_VOICES];
	class envelope_t *pan_envelopes[NUM_VOICES];
	class envelope_t *vol_envelopes[NUM_VOICES];
	class envelope_t *mod_envelopes[NUM_VOICES];
	class envelope_t *pitch_envelopes[NUM_VOICES];
	class envelope_t *phase_envelopes[NUM_VOICES];
	class noise_t *noise;
	class sine_t *oscillator;
	class sine_t *display_oscillator;

	int update_counter[UNISON_VOICES_MAX_X_NUM_VOICES];
	TJBox_Float32 midi_num_prev[UNISON_VOICES_MAX_X_NUM_VOICES];
	TJBox_Float32 master_tune_value_prev[UNISON_VOICES_MAX_X_NUM_VOICES];
	
	TJBox_Float32 midi_num_offset[NUM_VOICES];
	TJBox_Float32 magnitudes[NUM_GUI_HARMONICS];
	TJBox_Float32 phases[NUM_GUI_HARMONICS];
	TJBox_Float32 magnitude_total;
	class complex_t a_n[NUM_OSC_HARMONICS/4];
	class complex_t b_n[NUM_OSC_HARMONICS/4];
	TJBox_Float32 dc_offset;
	float4x32 display_x[NUM_OSC_HARMONICS/4];
	// bools
	bool op1_lfo_pan_amount_value_used;
	bool op2_lfo_pan_amount_value_used;
	bool op3_lfo_pan_amount_value_used;
	bool op4_lfo_pan_amount_value_used;
	bool op5_lfo_pan_amount_value_used;
	bool op6_lfo_pan_amount_value_used;
	bool op1_lfo_vol_amount_value_used;
	bool op2_lfo_vol_amount_value_used;
	bool op3_lfo_vol_amount_value_used;
	bool op4_lfo_vol_amount_value_used;
	bool op5_lfo_vol_amount_value_used;
	bool op6_lfo_vol_amount_value_used;
	bool op1_lfo_mod_amount_value_used;
	bool op2_lfo_mod_amount_value_used;
	bool op3_lfo_mod_amount_value_used;
	bool op4_lfo_mod_amount_value_used;
	bool op5_lfo_mod_amount_value_used;
	bool op6_lfo_mod_amount_value_used;
	bool op1_lfo_pitch_amount_value_used;
	bool op2_lfo_pitch_amount_value_used;
	bool op3_lfo_pitch_amount_value_used;
	bool op4_lfo_pitch_amount_value_used;
	bool op5_lfo_pitch_amount_value_used;
	bool op6_lfo_pitch_amount_value_used;
	bool op1_lfo_phase_amount_value_used;
	bool op2_lfo_phase_amount_value_used;
	bool op3_lfo_phase_amount_value_used;
	bool op4_lfo_phase_amount_value_used;
	bool op5_lfo_phase_amount_value_used;
	bool op6_lfo_phase_amount_value_used;
	bool op1_env_pan_amount_value_used;
	bool op2_env_pan_amount_value_used;
	bool op3_env_pan_amount_value_used;
	bool op4_env_pan_amount_value_used;
	bool op5_env_pan_amount_value_used;
	bool op6_env_pan_amount_value_used;
	bool op1_env_vol_amount_value_used;
	bool op2_env_vol_amount_value_used;
	bool op3_env_vol_amount_value_used;
	bool op4_env_vol_amount_value_used;
	bool op5_env_vol_amount_value_used;
	bool op6_env_vol_amount_value_used;
	bool op1_env_mod_amount_value_used;
	bool op2_env_mod_amount_value_used;
	bool op3_env_mod_amount_value_used;
	bool op4_env_mod_amount_value_used;
	bool op5_env_mod_amount_value_used;
	bool op6_env_mod_amount_value_used;
	bool op1_env_pitch_amount_value_used;
	bool op2_env_pitch_amount_value_used;
	bool op3_env_pitch_amount_value_used;
	bool op4_env_pitch_amount_value_used;
	bool op5_env_pitch_amount_value_used;
	bool op6_env_pitch_amount_value_used;
	bool op1_env_phase_amount_value_used;
	bool op2_env_phase_amount_value_used;
	bool op3_env_phase_amount_value_used;
	bool op4_env_phase_amount_value_used;
	bool op5_env_phase_amount_value_used;
	bool op6_env_phase_amount_value_used;
	// functions
	void add_sine_harmonics(TJBox_Float32 amount);
	void add_triangle_harmonics(TJBox_Float32 duty, TJBox_Float32 amount);
	void add_sawtooth_harmonics(TJBox_Float32 amount);
	void add_square_harmonics(TJBox_Float32 amount);
	void add_pwm_harmonics(TJBox_Float32 duty);
	// GUI Interface
	class data_t const *const properties;
	class outputs_t *const outputs;
	class routing_t *const routing;
public:
	// data
	float4x32 mod_modulation_filtered[NUM_VOICES];
	TJBox_Float32 phase_mod_filtered[NUM_VOICES];
	
	TJBox_Float32 midi_num_frac[UNISON_VOICES_MAX_X_NUM_VOICES];
	int midi_num_index[UNISON_VOICES_MAX_X_NUM_VOICES];
	TJBox_Float32 freq_value[UNISON_VOICES_MAX_X_NUM_VOICES];

	class lfo_t *lfo;
	TJBox_Float32 *wavetable;
	// Public Interface
	bool active;
	bool has_fm;
	bool has_rm;
	void coefficients_calc(TJBox_Float32 setting);
	void waveform_tick_pre(bool held, int voice, int unison_voice, int op, int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, TJBox_Float32 midi_num);
	void waveform_tick_post(TJBox_Float32 *samples, int voice, int op, TJBox_Float32 waveform);
	TJBox_Float32 display_waveform_tick(TJBox_Float32 waveshape, TJBox_Float32 freq, int num_harmonics, float4x32 *x);
	void load_gui_harmonics(int op_num);
	void update_waveform_display(TJBox_Float32 waveshape, int num_harmonics);
    void update_sine_harmonics(int op_num, TJBox_Float32 waveshape, int num_harmonics);
	void lfo_tick(void);
	void reset_envelopes(int voice);
	void reset_counter(int voice);
	operator_t(data_t const *const properties_init, outputs_t *const outputs_init, routing_t *const routing_init, int my_num);
	void update_bools(void);
};

float4x32 waveform_tick1234(float4x32 system_sample_rate_vec, operator_t **operators, int voice, int unison_voice, float4x32 freq_mod, float4x32 ring_mod, float4x32 *x);
float4x32 waveform_tick56(float4x32 system_sample_rate_vec, operator_t **operators, int voice, int unison_voice, float4x32 freq_mod, float4x32 ring_mod, float4x32 *x);
