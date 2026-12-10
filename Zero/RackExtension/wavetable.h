#define PI 3.14159265358979323846f
#define NUM_OSC_HARMONICS 1024
#define NUM_GUI_HARMONICS 126
#define WAVETABLE_SIZE 2048

class wavetable_t {
private:
	// properties
	TJBox_Float32 waveshape;
	int num_harmonics;
	int ratio;
	TJBox_Float32 phase_coherence;
	char *magnitudes_string;
	char *phases_string;
	// data
	class sine_t *oscillator;
	class complex_t a_n[NUM_OSC_HARMONICS/4];
	class complex_t b_n[NUM_OSC_HARMONICS/4];
	TJBox_Float32 magnitudes[NUM_GUI_HARMONICS];
	TJBox_Float32 phases[NUM_GUI_HARMONICS];
	TJBox_Float32 dc_offset;
	TJBox_Float32 magnitude_total;
	// functions
	void add_sine_harmonics(TJBox_Float32 amount);
	void add_triangle_harmonics(TJBox_Float32 duty, TJBox_Float32 amount);
	void add_sawtooth_harmonics(TJBox_Float32 amount);
	void add_square_harmonics(TJBox_Float32 amount);
	void add_pwm_harmonics(TJBox_Float32 duty);
public:
	// Public Interface
	wavetable_t(TJBox_Float32 waveshape_init, int num_harmonics_init, int ratio_init, TJBox_Float32 phase_coherence_init, char *magnitudes_string_init, char *phases_string_init);
	void load_gui_harmonics(void);
	void coefficients_calc(void);
	TJBox_Float32 *generate_wavetable(bool normalize);
};
