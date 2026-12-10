#define KNOB_AT_ZERO 1e-4
#define DELAY_UPDATE_DIVIDER 64

class delay_t {
private:
	// data
	int update_counter;
	TJBox_Float32 iir_new;
	TJBox_Float32 iir_old;
	TJBox_Float32 iir_new_time;
	TJBox_Float32 iir_old_time;
	TJBox_Float32 new_l_delay_time;
	TJBox_Float32 new_r_delay_time;
	TJBox_Float32 delay_feedback_value;
	TJBox_Float32 delay_width_value;
	TJBox_Float32 delay_fb_tone_value;
	TJBox_Float32 delay_fb_pan_value;
	TJBox_Float32 delay_mix_value;
	TJBox_Float32 delay_mix_value_filtered;
	TJBox_Float32 l_delay_time;
	TJBox_Float32 r_delay_time;
	TJBox_Float32 lfo_x;
	class circular_buffer_t *delay_line_l;
	class circular_buffer_t *delay_line_r;
	class vcf_t *vcf_l_hp;
	class vcf_t *vcf_r_hp;
	class vcf_t *vcf_l_lp;
	class vcf_t *vcf_r_lp;
	TJBox_Float32 filt_frequency;
	TJBox_Float32 delay_fb_tone_value_prev;
	class sine_t *lfo;
	bool delay_enable_prev;
	// functions
	// GUI Interface
	class data_t const *const properties;
	class routing_t *const routing;
public:
	// data
	int velocity;
	TJBox_Float32 random;
	TJBox_Float32 *note_number;
	int voice;
	// Public Interface
	delay_t(data_t const *const properties_init, routing_t *const routing_init);
	void tick(int system_sample_rate, TJBox_Float32 *samples);
	void reset(void);
};
