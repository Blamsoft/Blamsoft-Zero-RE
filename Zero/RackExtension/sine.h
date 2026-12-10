#define PI 3.14159265358979323846f
#include "simd.h"
#include "sin.h"

const float4x32 sine_table_size = {SIN_TABLE_SIZE_FLOAT, SIN_TABLE_SIZE_FLOAT, SIN_TABLE_SIZE_FLOAT, SIN_TABLE_SIZE_FLOAT};

class sine_t {
private:
public:
	sine_t(void) {}
	inline TJBox_Float32 sample(TJBox_Float32 phase, TJBox_Float32 x);
	#if (BLAM_SIMD)
	inline float4x32 sample_simd(complex_t *coeffs, int harmonic, float4x32 phase, float4x32 phase_incoherence, float4x32 *x);
	#endif
	inline TJBox_Float32 sin_lookup(TJBox_Float32 x);
	inline TJBox_Float32 cos_lookup(TJBox_Float32 x);
};

inline TJBox_Float32 sine_t::sample(TJBox_Float32 phase, TJBox_Float32 x) {
	x += phase;
	int x_int = (int)x;
	x -= x_int;
	//x += 1.0f;
	//x_int = (int)x;
	//x -= x_int;
	TJBox_Float32 i_float = SIN_TABLE_SIZE*x;
	int i = (int)i_float;
	//TJBox_Float32 frac = i_float - i;
	//int j = i + 1;
	TJBox_Float32 val1 = *(TJBox_Float32*)&sin_table[i];
	//TJBox_Float32 val2 = *(TJBox_Float32*)&sin_table[j];
	//return (1.0f - frac)*val1 + frac*val2;
	return val1;
}

inline float4x32 sine_t::sample_simd(complex_t *coeffs, int index, float4x32 phase, float4x32 phase_incoherence, float4x32 *x) {
	float4x32 random = coeffs[index].random;
	float4x32 incoherence = phase_incoherence*random;
	float4x32 arg = coeffs[index].arg;
	float4x32 x_vec = x[index];
	x_vec += phase + arg + incoherence;
	int4x32 x_int = __builtin_convertvector(x_vec, int4x32);
	x_vec = x_vec - __builtin_convertvector(x_int, float4x32);
	//float4x32 float_ones = {1.0f, 1.0f, 1.0f, 1.0f};
	//x_vec += float_ones;
	//x_int = __builtin_convertvector(x_vec, int4x32);
	//x_vec -= __builtin_convertvector(x_int, float4x32);
	float4x32 i_float = sine_table_size*x_vec;
	int4x32 i = __builtin_convertvector(i_float, int4x32);
	uint4x32 val1_uint = {sin_table[i[0]], sin_table[i[1]], sin_table[i[2]], sin_table[i[3]]};
	float4x32 val1 = *(float4x32*)&val1_uint;
	////float4x32 frac = i_float - __builtin_convertvector(i, float4x32);
	////int4x32 int_ones = {1, 1, 1, 1};
	////int4x32 j = i + int_ones;
	////uint4x32 val2_uint = {sin_table[j[0]], sin_table[j[1]], sin_table[j[2]], sin_table[j[3]]};
	////float4x32 val2 = *(float4x32*)&val2_uint;
	////float4x32 interped = (float_ones - frac)*val1 + frac*val2;
	float4x32 mag = coeffs[index].mag;
	////float4x32 result = mag*interped;
	float4x32 result = mag*val1;
	return result;
}

inline TJBox_Float32 sine_t::sin_lookup(TJBox_Float32 x) {
	x /= 2*PI;
	while (x < 0) {
		x += 1.0;
	}
	int factor = (int)x;
	TJBox_Float32 x_wrapped = x- factor;
	TJBox_Float32 i_float = SIN_TABLE_SIZE*x_wrapped;
	int i = (int)i_float;
	TJBox_Float32 interp = i_float - i;
	int j = i + 1;
	TJBox_Float32 val1 = *(TJBox_Float32*)&sin_table[i];
	TJBox_Float32 val2 = *(TJBox_Float32*)&sin_table[j];
	return (1.0f - interp)*val1 + interp*val2;
}

inline TJBox_Float32 sine_t::cos_lookup(TJBox_Float32 x) {
	x /= 2*PI;
	while (x < 0) {
		x += 1.0;
	}
	x += 0.25;
	int factor = (int)x;
	TJBox_Float32 x_wrapped = x- factor;
	TJBox_Float32 i_float = SIN_TABLE_SIZE*x_wrapped;
	int i = (int)i_float;
	TJBox_Float32 interp = i_float - i;
	int j = i + 1;
	TJBox_Float32 val1 = *(TJBox_Float32*)&sin_table[i];
	TJBox_Float32 val2 = *(TJBox_Float32*)&sin_table[j];
	return (1.0f - interp)*val1 + interp*val2;
}
