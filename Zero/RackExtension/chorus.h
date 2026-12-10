#define CHORUS_UPDATE_DIVIDER 64

class chorus_t {
private:
	// data
	int silence_counter;
	int update_counter;
	TJBox_Float32 lfo_x;
	class circular_buffer_t *delay_line_l;
	class circular_buffer_t *delay_line_r;
	class vcf_t *vcf_l;
	class vcf_t *vcf_r;
	bool chorus_enable_prev;
	float4x32 iir_new_vec;
	float4x32 iir_old_vec;
	float4x32 values;
	float4x32 values_filtered;
	TJBox_Float32 chorus_rate_value;
	// functions
	TJBox_Float32 triangle_sample(TJBox_Float32 x);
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
	chorus_t(data_t const *const properties_init, routing_t *const routing_init);
	void tick(int system_sample_rate, TJBox_Float32 *samples);
	void reset(void);
};
