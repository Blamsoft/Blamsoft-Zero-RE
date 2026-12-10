#define OP1_ENV_PAN_TIME_1_SYNCED_0 0
#define OP1_ENV_PAN_TIME_1_SYNCED_1_128 1
#define OP1_ENV_PAN_TIME_1_SYNCED_1_64 2
#define OP1_ENV_PAN_TIME_1_SYNCED_1_32 3
#define OP1_ENV_PAN_TIME_1_SYNCED_1_32T 4
#define OP1_ENV_PAN_TIME_1_SYNCED_1_16 5
#define OP1_ENV_PAN_TIME_1_SYNCED_1_16T 6
#define OP1_ENV_PAN_TIME_1_SYNCED_1_8 7
#define OP1_ENV_PAN_TIME_1_SYNCED_1_8T 8
#define OP1_ENV_PAN_TIME_1_SYNCED_3_16 9
#define OP1_ENV_PAN_TIME_1_SYNCED_1_4 10
#define OP1_ENV_PAN_TIME_1_SYNCED_3_8 11
#define OP1_ENV_PAN_TIME_1_SYNCED_1_2 12
#define OP1_ENV_PAN_TIME_1_SYNCED_3_4 13
#define OP1_ENV_PAN_TIME_1_SYNCED_4_4 14
#define OP1_ENV_PAN_TIME_1_SYNCED_5_4 15
#define OP1_ENV_PAN_TIME_1_SYNCED_3_2 16
#define OP1_ENV_PAN_TIME_1_SYNCED_7_4 17
#define OP1_ENV_PAN_TIME_1_SYNCED_8_4 18
#define OP1_ENV_PAN_TIME_1_SYNCED_12_4 19
#define OP1_ENV_PAN_TIME_1_SYNCED_16_4 20
#define OP1_ENV_PAN_TIME_MODE_SEC 0
#define OP1_ENV_PAN_TIME_MODE_DIV 1
#define OP1_ENV_PAN_END_STAGE_MIN 1
#define OP1_ENV_PAN_END_STAGE_MAX 6
#define OP1_ENV_PAN_LOOP_SYNC_SYNC 0
#define OP1_ENV_PAN_LOOP_SYNC_FREE 1

#define BATCH_SIZE 64

#define MODE_OP 0 
#define MODE_FILT1 1
#define MODE_FILT2 2
#define MODE_AMP 3

#define PAN_ID 0
#define VOL_ID 1
#define MOD_ID 2
#define PITCH_ID 3
#define PHASE_ID 4

#define ENV_PROPERTIES_DIVIDER 4

class envelope_t {
private:
	// data
	int mode;
	int op;
	int id;
	int waveform_counter;
	int properties_counter;
	TJBox_Float32 output;
	TJBox_Float32 output_filtered;
	TJBox_Float32 iir_new_amount;
	TJBox_Float32 waveform;
	TJBox_Float32 time_values[8];
	int stage_number;
	TJBox_Float32 now;
	TJBox_Float32 stage_fraction;
	TJBox_Float32 curve_prev;
	TJBox_Float32 exp_c_prev;
	TJBox_Float32 exp_neg_c_prev;
	TJBox_Float32 start_time_prev;
	TJBox_Float32 exp_opt;
	bool held_prev;
	TJBox_Float32 my_init_level;
	TJBox_Float32 next_init_level;
	TJBox_Float32 now_prev;
	TJBox_Float32 my_sustain_level;
	TJBox_Float32 sync_prev;
	TJBox_Float32 incr_mod;
	// properties
    TJBox_Float32 properties_level_0;
    TJBox_Float32 properties_level_1;
    TJBox_Float32 properties_level_2;
    TJBox_Float32 properties_level_3;
    TJBox_Float32 properties_level_4;
    TJBox_Float32 properties_level_5;
    TJBox_Float32 properties_level_6;
    TJBox_Float32 properties_time_1_value;
    TJBox_Float32 properties_time_2_value;
    TJBox_Float32 properties_time_3_value;
    TJBox_Float32 properties_time_4_value;
    TJBox_Float32 properties_time_5_value;
    TJBox_Float32 properties_time_6_value;
    int properties_time_1_synced;
    int properties_time_2_synced;
    int properties_time_3_synced;
    int properties_time_4_synced;
    int properties_time_5_synced;
    int properties_time_6_synced;
    TJBox_Float32 properties_curve_1_value;
    TJBox_Float32 properties_curve_2_value;
    TJBox_Float32 properties_curve_3_value;
    TJBox_Float32 properties_curve_4_value;
    TJBox_Float32 properties_curve_5_value;
    TJBox_Float32 properties_curve_6_value;
    int properties_sustain_stage_value;
    int properties_end_stage_value;
    int properties_time_mode;
    int properties_loop_mode;
    int properties_loop_sync;
	// functions
	void refresh_properties(void);
	void refresh_incr_mod(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
	TJBox_Float32 get_time_synced(int time_synced);
	TJBox_Float32 get_loop_time(int setting);
	TJBox_Float32 start_time_lookup(void);
	TJBox_Float32 start_time_lookup(int stage);
	TJBox_Float32 end_time_lookup(void);
	TJBox_Float32 end_time_lookup(int stage);
	int stage_lookup(void);
	TJBox_Float32 start_level_lookup(int stage);
	TJBox_Float32 finish_level_lookup(int stage);
	TJBox_Float32 waveform_lookup(TJBox_Float32 sustain_level=-1, TJBox_Float32 init_level=-1);
	void get_time_values(void);
	void unpack_curves(const char *curves);
	void unpack_times_synced(const char *times_synced);
	void unpack_settings(const char *settings);
	// GUI Interface
	class data_t const *const properties;
	class routing_t *const routing;
public:
	// data
	int phase;
	// Public Interface
	void reset(void);
	envelope_t(data_t const *const properties_init, routing_t *const routing_init, int mode, int op, int id);
	TJBox_Float32 tick(bool held, int ext_divider, int waveform_divider, int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice);
};
