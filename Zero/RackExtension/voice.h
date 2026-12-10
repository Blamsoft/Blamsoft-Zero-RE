#include "simd.h"
#define VOICE_UPDATE_DIVIDER 64
#define PAN_F1 0
#define PAN_F2 1
#define VOL_F1 2
#define VOL_F2 3

class voice_t {
private:
	// data
	int crossfade_counter;
	TJBox_Float32 iir_new;
	TJBox_Float32 iir_old;
	TJBox_Float32 iir_new_vol;
	TJBox_Float32 iir_old_vol;
	float4x32 iir_new_vec;
	float4x32 iir_old_vec;
	int update_counter;
	TJBox_Float32 detuning[6];
	TJBox_Float32 spread[6];
	TJBox_Float32 unison_detune_value;
	TJBox_Float32 unison_spread_value;
	TJBox_Float32 amp_env_tick;
	TJBox_Float32 filter1_env_sample;
	TJBox_Float32 filter2_env_sample;
	TJBox_Float32 pan_f1;
	TJBox_Float32 pan_f2;
    float4x32 solo_out_1_4;
    float4x32 solo_out_1_4_filtered;
    float4x32 solo_out_5_f2;
    float4x32 solo_out_5_f2_filtered;
    float4x32 solo_filter_in_1_4;
    float4x32 solo_filter_in_1_4_filtered;
    float4x32 solo_filter_in_5_6;
    float4x32 solo_filter_in_5_6_filtered;
	float4x32 filter_params;
	float4x32 filter_params_filtered;
	TJBox_Float32 filter1_frequency_value_total_filtered;
	TJBox_Float32 filter2_frequency_value_total_filtered;
	TJBox_Float32 pan;
	TJBox_Float32 pan_filtered;
	TJBox_Float32 f1_dec;
	TJBox_Float32 f1_vol_mult;
	TJBox_Float32 f2_vol_mult;
	float4x32 f2_out;
	TJBox_Float32 f2_f1_gain;
	TJBox_Float32 f2_f1_gain_filtered;
	TJBox_Float32 vol_mult;
	TJBox_Float32 vol_mult_filtered;
	int my_num;
	TJBox_Float32 glide;
	TJBox_Float32 glide_value_prev;
	TJBox_Float32 filter1_resonance_value;
	TJBox_Float32 filter2_resonance_value;
	class envelope_t *amp_envelope;
	class envelope_t *filter1_envelope;
	class envelope_t *filter2_envelope;
	class vcf_t *vcf1;
	class vcf_t *vcf2;
	TJBox_Float32 op1_out[UNISON_VOICES_MAX][4];
	TJBox_Float32 op2_out[UNISON_VOICES_MAX][4];
	TJBox_Float32 op3_out[UNISON_VOICES_MAX][4];
	TJBox_Float32 op4_out[UNISON_VOICES_MAX][4];
	TJBox_Float32 op5_out[UNISON_VOICES_MAX][4];
	TJBox_Float32 op6_out[UNISON_VOICES_MAX][4];
	TJBox_Float32 op1_out_cf[UNISON_VOICES_MAX][4];
	TJBox_Float32 op2_out_cf[UNISON_VOICES_MAX][4];
	TJBox_Float32 op3_out_cf[UNISON_VOICES_MAX][4];
	TJBox_Float32 op4_out_cf[UNISON_VOICES_MAX][4];
	TJBox_Float32 op5_out_cf[UNISON_VOICES_MAX][4];
	TJBox_Float32 op6_out_cf[UNISON_VOICES_MAX][4];
	TJBox_Float32 filter1_frequency_value_total;
	TJBox_Float32 filter2_frequency_value_total;
	TJBox_Float32 filter1_frequency_value_prev;
	TJBox_Float32 filter2_frequency_value_prev;
	TJBox_Float32 cutoff_note_1;
	TJBox_Float32 cutoff_note_2;
	TJBox_Float32 cutoff_note_1_total_prev;
	TJBox_Float32 cutoff_note_2_total_prev;
	TJBox_Float32 f2_gain, f2_gain_filtered;
	TJBox_Float32 f2_total, f2_total_filtered;
	TJBox_Float32 op1_reset_prev;
	TJBox_Float32 op2_reset_prev;
	TJBox_Float32 op3_reset_prev;
	TJBox_Float32 op4_reset_prev;
	TJBox_Float32 op5_reset_prev;
	TJBox_Float32 op6_reset_prev;
	float4x32 op1234_x[UNISON_VOICES_MAX];
	float4x32 op56_x[UNISON_VOICES_MAX];
	float4x32 op1234_x_cf[UNISON_VOICES_MAX];
	float4x32 op56_x_cf[UNISON_VOICES_MAX];
	class operator_t **operators;
	// functions
	// GUI Interface
	class data_t const *const properties;
	class outputs_t *const outputs;
	class routing_t *const routing;
public:
	// data
	TJBox_Float32 midi_num_glide;
	bool held;
	bool cv_env;
	bool is_on;
	int midi_num;
	int velocity;
	TJBox_Float32 random;
	// Public Interface
	voice_t(data_t const *const properties_init, outputs_t *const outputs_init, operator_t **operators_init, routing_t *const routing_init, int my_num_init);
	TJBox_Float32 tick(TJBox_Float32 *samples);
	void reset_waveform(void);
	void reset_envelopes(void);
	void reset_notes(void);
	void reset_counters(void);
	void reset_volume(void);
};
