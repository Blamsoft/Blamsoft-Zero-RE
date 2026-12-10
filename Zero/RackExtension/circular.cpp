#include <string.h>
#include "JukeboxTypes.h"
#include "circular.h"

circular_buffer_t::circular_buffer_t(bool large) :
	head(0),
	tail(0) {
	if (large) {
		buffer_size = 8388608;
		samples = new TJBox_Float32[8388608];
	}
	else {
		buffer_size = 4096;
		samples = new TJBox_Float32[4096];
	}
	for (int i = 0; i < buffer_size; i++) {
		samples[i] = 0;
	}
}


