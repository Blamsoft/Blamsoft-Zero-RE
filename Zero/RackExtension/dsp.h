#define BATCH_SIZE 64
//#define INTERNAL_SAMPLE_RATE 44100
#define INTERNAL_SAMPLE_RATE properties->my_sample_rate_value
#define NUM_VOICES 12
#define UNISON_VOICES_MAX_X_NUM_VOICES 48
#define NUM_OPERATORS 6
#define NOTE_LIST_SIZE 12

/*
// ccrma.stanford.edu/~jos/filters/DC_Blocker.html
class dc_blocker_t {
private:
	float4x32 xm1, ym1, R_vec;
	int system_sample_rate_prev;
public:
	dc_blocker_t(void) : system_sample_rate_prev(0) {
		float4x32 zeros = {0.0, 0.0, 0.0, 0.0};
		xm1 = zeros;
		ym1 = zeros;
		R_vec = zeros;
	}
	inline void tick(int system_sample_rate, TJBox_Float32 *samples) {
		if (system_sample_rate != system_sample_rate_prev) {
			TJBox_Float32 R = 0.995f*system_sample_rate/44100;
			float4x32 R_vec_tmp = {R, R, 0, 0};
			R_vec = R_vec_tmp;
			system_sample_rate_prev = system_sample_rate;
		}
		float4x32 x = {samples[0], samples[1]};
		float4x32 y = x - xm1 + R_vec*ym1;
		xm1 = x;
		ym1 = y;
		samples[0] = y[0];
		samples[1] = y[1];
	}
};
*/

class my_rand_t {
private:
	int waveform;
public:
	my_rand_t(void) {
		waveform = 0;
	}
	inline void reset(void) {
		waveform = 0;
	}
	inline TJBox_Float32 tick(void) {
		waveform += 12345;
		waveform *= 1103515245;
		return 0.5f + 0.5f*waveform/2147483647.0f;
	}
};

class lag_t {
private:
    TJBox_Float32 a, output, lag_time_prev;
    int system_sample_rate_prev;
public:
    
    lag_t(void) {
        a = 0.999f;
        output = 0.0;
        lag_time_prev = -1.0f;
        system_sample_rate_prev = 0;
    }
    
    inline TJBox_Float32 tick(int system_sample_rate, int divider, TJBox_Float32 lag_time, TJBox_Float32 input) {
        if (lag_time != lag_time_prev || system_sample_rate != system_sample_rate_prev) {
            a = exp(-1.0f*divider/(system_sample_rate*lag_time));
            lag_time_prev = lag_time;
            system_sample_rate_prev = system_sample_rate;
        }
        output = a*output + (1.0f - a)*input;
        return output;
    }
    
    inline TJBox_Float32 tick_a(TJBox_Float32 my_a, TJBox_Float32 input) {
        output = my_a*output + (1.0f - my_a)*input;
        return output;
    }
    
    inline void reset(void) {
        output = 0.0;
    }
};

typedef struct note {
	int midi_num;
	int velocity;
	bool is_on;
	struct note *next;
	struct note *prev;
} note_t;

typedef struct note_change {
	bool change;
	int velocity;
	int start_index;
} note_change_t;

class dsp_t {
private:
	// data
	my_rand_t *my_rand;
	note_change_t note_on_array[128];
	note_change_t note_off_array[128];
	bool note_changed;
	note_t *head;
	note_t *tail;
	note_t note_list[NOTE_LIST_SIZE];
	TJBox_Float32 play_position_prev;
	class circular_buffer_t *l_in_samples;
	class circular_buffer_t *r_in_samples;
	class circular_buffer_t *l_out_samples;
	class circular_buffer_t *r_out_samples;
	class resample_t *resampler;
	TJBox_Float32 l_index;
	TJBox_Float32 r_index;
	TJBox_Float32 waveshape_prev;
	class operator_t *operators[NUM_OPERATORS];
	class voice_t *voices[NUM_VOICES];
	class routing_t *routing;
	class lfo_t *lfo_1;
	class lfo_t *lfo_2;
	int next_voice;
	class chorus_t *chorus;
	class delay_t *delay;
	class reverb_t *reverb;
	// Gate/Note
	class PolyCV_receiver_t *polycv_receiver;
	bool polygate_valid_prev;
	bool polynote_valid_prev;
	TJBox_Float32 gate_value_prev;
	int cv_midi_num_prev;
	// functions
	void update_waveform_display(void);
	void process_gate_note(void);
	void op_active_calc(void);
	void note_change(int midi_num, int velocity);
	void process_notes(int index);
	// GUI Interface
	class data_t const *const properties;
	class outputs_t *const outputs;
public:
	// Public Interface
	dsp_t(data_t const *const properties_init, outputs_t *const outputs_init);
	void reset(void);
	void init(dsp_t const *const prev);
	void process(TJBox_AudioSample **output_buffers, int batch_size);
	void note(int start_index, int midi_num, int velocity);
	void transport(TJBox_Float32 play_position);
	void operator_select_change(void);
	void op1_wavetable_change(void);
	void op2_wavetable_change(void);
	void op3_wavetable_change(void);
	void op4_wavetable_change(void);
	void op5_wavetable_change(void);
	void op6_wavetable_change(void);
	static void *create_native_object(const char iOperation[], const TJBox_Value iParams[], TJBox_UInt32 iParamCount);
};



