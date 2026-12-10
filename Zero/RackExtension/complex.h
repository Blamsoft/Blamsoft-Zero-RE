#include "simd.h"
#define PI 3.14159265358979323846f

class complex_t {
private:
public:
	// data
	float4x32 mag;
	float4x32 arg;
	float4x32 random;
	float4x32 a;
	float4x32 b;
	// functions
	complex_t(void) {
		float4x32 zeros = {0.0f, 0.0f, 0.0f, 0.0f};
		mag = zeros;
		arg = zeros;
		float4x32 r = {(TJBox_Float32)rand()/RAND_MAX, (TJBox_Float32)rand()/RAND_MAX, (TJBox_Float32)rand()/RAND_MAX, (TJBox_Float32)rand()/RAND_MAX};
		random = r;
	}
	inline void calc_polar(void) {
		float4x32 a_squared = a*a;
		float4x32 b_squared = b*b;
		for (int k = 0; k < 4; k++) {
			mag[k] = sqrtf(a_squared[k] + b_squared[k]);
		}
		for (int k = 0; k < 4; k++) {
			if (a[k] == 0.0) {
                if (b[k] == 0.0) {
                    arg[k] = 0.0;
                }
                else if (b[k] > 0.0) {
                    arg[k] = 0.25f;
                }
                else {
                    arg[k] = 0.75f;
                }
			}
			else {
				arg[k] = atanf(b[k]/a[k])/(2*PI);
				if (a[k] < 0.0) {
					arg[k] += 0.5f;
				}
			}
			if (arg[k] < 0.0) {
				arg[k] += 1.0f;
			}
		}
	}
};
