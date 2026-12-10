#include <math.h>
#include <stdlib.h>
#include "JukeboxTypes.h"
#include "properties.h"
#include "debug.h"
#include "dsp.h"
#include "lfo.h"
#include "routing.h"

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

routing_t::routing_t(data_t const *const properties_init, lfo_t *lfo_1_init, lfo_t *lfo_2_init) : 
	properties(properties_init), lfo_1(lfo_1_init), lfo_2(lfo_2_init) {
	noise = new noise_t();
	for (int voice = 0; voice < NUM_VOICES; voice++) {
		for (int op = 0; op < NUM_OPERATORS; op++) {
			mod_env_storage[voice][op] = 0.0;
		}
		filter1_env_storage[voice] = 0.0;
		filter2_env_storage[voice] = 0.0;
		amp_env_storage[voice] = 0.0;
	}
	amp_level = 0.0;
	op1_mod_env_used = false;
	op2_mod_env_used = false;
	op3_mod_env_used = false;
	op4_mod_env_used = false;
	op5_mod_env_used = false;
	op6_mod_env_used = false;
	routing_1_destination_prev = -1;
	routing_2_destination_prev = -1;
	routing_3_destination_prev = -1;
	routing_4_destination_prev = -1;
	routing_5_destination_prev = -1;
	routing_6_destination_prev = -1;
	reset_counters();
}

TJBox_Float32 routing_t::routing_1_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_1_source == ROUTING_1_SOURCE_VELOCITY_PLUS) {
		return velocity/127.0f;
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_VELOCITY_PLUSMINUS) {
		return 2.0f*(velocity/127.0f - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_LFO_1) {
		return lfo_1->waveform_sample();
	}
    if (properties->routing_1_source == ROUTING_1_SOURCE_LFO_1_SPLUSH) {
        return lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_1_source == ROUTING_1_SOURCE_LFO_1_LAG_SPLUSH) {
        return lfo_1->sh_waveform_sample(true);
    }
	if (properties->routing_1_source == ROUTING_1_SOURCE_LFO_2) {
		return lfo_2->waveform_sample();
	}
    if (properties->routing_1_source == ROUTING_1_SOURCE_LFO_2_SPLUSH) {
        return lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_1_source == ROUTING_1_SOURCE_LFO_2_LAG_SPLUSH) {
        return lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_1_source == ROUTING_1_SOURCE_MODIFIER_X) {
		return 2.0f*(properties->modifier_x_filtered - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_MODIFIER_Y) {
		return 2.0f*(properties->modifier_y_filtered - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_MOD_WHEEL_PLUS) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_MOD_WHEEL_PLUSMINUS) {
		return 2.0f*(properties->mod_wheel_with_cv_filtered - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_AFTERTOUCH_PLUS) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_AFTERTOUCH_PLUSMINUS) {
		return 2.0f*(properties->aftertouch_with_cv_filtered - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_NOTE_NUMBER) {
		return 2.0f*(*note_number/127.0f - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_RANDOM) {
		return 2.0f*(random - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_RANDOM) {
		return 2.0f*(random - 0.5f);
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_NOISE) {
		return noise->tick();
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_1_MOD_ENV) {
		return mod_env_storage[voice][0];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_2_MOD_ENV) {
		return mod_env_storage[voice][1];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_3_MOD_ENV) {
		return mod_env_storage[voice][2];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_4_MOD_ENV) {
		return mod_env_storage[voice][3];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_5_MOD_ENV) {
		return mod_env_storage[voice][4];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_6_MOD_ENV) {
		return mod_env_storage[voice][5];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_FILT_1_ENV) {
		return filter1_env_storage[voice];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_FILT_2_ENV) {
		return filter2_env_storage[voice];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_AMP_ENV) {
		return amp_env_storage[voice];
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_CV_INPUT_1) {
		return properties->cv_in_1_filtered;
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_CV_INPUT_2) {
		return properties->cv_in_2_filtered;
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_CV_INPUT_3) {
		return properties->cv_in_3_filtered;
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_CV_INPUT_4) {
		return properties->cv_in_4_filtered;
	}
	if (properties->routing_1_source == ROUTING_1_SOURCE_CONSTANT) {
		return 1.0f;
	}
	return 0.0f;
}

TJBox_Float32 routing_t::routing_2_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_2_source == ROUTING_2_SOURCE_VELOCITY_PLUS) {
		return velocity/127.0f;
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_VELOCITY_PLUSMINUS) {
		return 2.0f*(velocity/127.0f - 0.5f);
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_LFO_1) {
		return lfo_1->waveform_sample();
	}
    if (properties->routing_2_source == ROUTING_2_SOURCE_LFO_1_SPLUSH) {
        return lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_2_source == ROUTING_2_SOURCE_LFO_1_LAG_SPLUSH) {
        return lfo_1->sh_waveform_sample(true);
    }
	if (properties->routing_2_source == ROUTING_2_SOURCE_LFO_2) {
		return lfo_2->waveform_sample();
	}
    if (properties->routing_2_source == ROUTING_2_SOURCE_LFO_2_SPLUSH) {
        return lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_2_source == ROUTING_2_SOURCE_LFO_2_LAG_SPLUSH) {
        return lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_2_source == ROUTING_2_SOURCE_MODIFIER_X) {
		return 2.0f*(properties->modifier_x_filtered - 0.5f);
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_MODIFIER_Y) {
		return 2.0f*(properties->modifier_y_filtered - 0.5f);
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_MOD_WHEEL_PLUS) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_MOD_WHEEL_PLUSMINUS) {
		return 2.0f*(properties->mod_wheel_with_cv_filtered - 0.5f);
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_AFTERTOUCH_PLUS) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_AFTERTOUCH_PLUSMINUS) {
		return 2.0f*(properties->aftertouch_with_cv_filtered - 0.5f);
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_NOTE_NUMBER) {
		return 2.0f*(*note_number/127.0f - 0.5f);
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_RANDOM) {
		return 2.0f*(random - 0.5f);
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_NOISE) {
		return noise->tick();
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_1_MOD_ENV) {
		return mod_env_storage[voice][0];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_2_MOD_ENV) {
		return mod_env_storage[voice][1];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_3_MOD_ENV) {
		return mod_env_storage[voice][2];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_4_MOD_ENV) {
		return mod_env_storage[voice][3];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_5_MOD_ENV) {
		return mod_env_storage[voice][4];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_6_MOD_ENV) {
		return mod_env_storage[voice][5];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_FILT_1_ENV) {
		return filter1_env_storage[voice];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_FILT_2_ENV) {
		return filter2_env_storage[voice];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_AMP_ENV) {
		return amp_env_storage[voice];
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_CV_INPUT_1) {
		return properties->cv_in_1_filtered;
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_CV_INPUT_2) {
		return properties->cv_in_2_filtered;
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_CV_INPUT_3) {
		return properties->cv_in_3_filtered;
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_CV_INPUT_4) {
		return properties->cv_in_4_filtered;
	}
	if (properties->routing_2_source == ROUTING_2_SOURCE_CONSTANT) {
		return 1.0f;
	}
	return 0.0f;
}

TJBox_Float32 routing_t::routing_3_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_3_source == ROUTING_3_SOURCE_VELOCITY_PLUS) {
		return velocity/127.0f;
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_VELOCITY_PLUSMINUS) {
		return 2.0f*(velocity/127.0f - 0.5f);
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_LFO_1) {
		return lfo_1->waveform_sample();
	}
    if (properties->routing_3_source == ROUTING_3_SOURCE_LFO_1_SPLUSH) {
        return lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_3_source == ROUTING_3_SOURCE_LFO_1_LAG_SPLUSH) {
        return lfo_1->sh_waveform_sample(true);
    }
	if (properties->routing_3_source == ROUTING_3_SOURCE_LFO_2) {
		return lfo_2->waveform_sample();
	}
    if (properties->routing_3_source == ROUTING_3_SOURCE_LFO_2_SPLUSH) {
        return lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_3_source == ROUTING_3_SOURCE_LFO_2_LAG_SPLUSH) {
        return lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_3_source == ROUTING_3_SOURCE_MODIFIER_X) {
		return 2.0f*(properties->modifier_x_filtered - 0.5f);
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_MODIFIER_Y) {
		return 2.0f*(properties->modifier_y_filtered - 0.5f);
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_MOD_WHEEL_PLUS) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_MOD_WHEEL_PLUSMINUS) {
		return 2.0f*(properties->mod_wheel_with_cv_filtered - 0.5f);
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_AFTERTOUCH_PLUS) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_AFTERTOUCH_PLUSMINUS) {
		return 2.0f*(properties->aftertouch_with_cv_filtered - 0.5f);
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_NOTE_NUMBER) {
		return 2.0f*(*note_number/127.0f - 0.5f);
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_RANDOM) {
		return 2.0f*(random - 0.5f);
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_NOISE) {
		return noise->tick();
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_1_MOD_ENV) {
		return mod_env_storage[voice][0];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_2_MOD_ENV) {
		return mod_env_storage[voice][1];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_3_MOD_ENV) {
		return mod_env_storage[voice][2];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_4_MOD_ENV) {
		return mod_env_storage[voice][3];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_5_MOD_ENV) {
		return mod_env_storage[voice][4];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_6_MOD_ENV) {
		return mod_env_storage[voice][5];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_FILT_1_ENV) {
		return filter1_env_storage[voice];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_FILT_2_ENV) {
		return filter2_env_storage[voice];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_AMP_ENV) {
		return amp_env_storage[voice];
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_CV_INPUT_1) {
		return properties->cv_in_1_filtered;
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_CV_INPUT_2) {
		return properties->cv_in_2_filtered;
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_CV_INPUT_3) {
		return properties->cv_in_3_filtered;
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_CV_INPUT_4) {
		return properties->cv_in_4_filtered;
	}
	if (properties->routing_3_source == ROUTING_3_SOURCE_CONSTANT) {
		return 1.0f;
	}
	return 0.0f;
}

TJBox_Float32 routing_t::routing_4_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_4_source == ROUTING_4_SOURCE_VELOCITY_PLUS) {
		return velocity/127.0f;
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_VELOCITY_PLUSMINUS) {
		return 2.0f*(velocity/127.0f - 0.5f);
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_LFO_1) {
		return lfo_1->waveform_sample();
	}
    if (properties->routing_4_source == ROUTING_4_SOURCE_LFO_1_SPLUSH) {
        return lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_4_source == ROUTING_4_SOURCE_LFO_1_LAG_SPLUSH) {
        return lfo_1->sh_waveform_sample(true);
    }
	if (properties->routing_4_source == ROUTING_4_SOURCE_LFO_2) {
		return lfo_2->waveform_sample();
	}
    if (properties->routing_4_source == ROUTING_4_SOURCE_LFO_2_SPLUSH) {
        return lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_4_source == ROUTING_4_SOURCE_LFO_2_LAG_SPLUSH) {
        return lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_4_source == ROUTING_4_SOURCE_MODIFIER_X) {
		return 2.0f*(properties->modifier_x_filtered - 0.5f);
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_MODIFIER_Y) {
		return 2.0f*(properties->modifier_y_filtered - 0.5f);
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_MOD_WHEEL_PLUS) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_MOD_WHEEL_PLUSMINUS) {
		return 2.0f*(properties->mod_wheel_with_cv_filtered - 0.5f);
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_AFTERTOUCH_PLUS) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_AFTERTOUCH_PLUSMINUS) {
		return 2.0f*(properties->aftertouch_with_cv_filtered - 0.5f);
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_NOTE_NUMBER) {
		return 2.0f*(*note_number/127.0f - 0.5f);
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_RANDOM) {
		return 2.0f*(random - 0.5f);
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_NOISE) {
		return noise->tick();
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_1_MOD_ENV) {
		return mod_env_storage[voice][0];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_2_MOD_ENV) {
		return mod_env_storage[voice][1];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_3_MOD_ENV) {
		return mod_env_storage[voice][2];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_4_MOD_ENV) {
		return mod_env_storage[voice][3];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_5_MOD_ENV) {
		return mod_env_storage[voice][4];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_6_MOD_ENV) {
		return mod_env_storage[voice][5];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_FILT_1_ENV) {
		return filter1_env_storage[voice];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_FILT_2_ENV) {
		return filter2_env_storage[voice];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_AMP_ENV) {
		return amp_env_storage[voice];
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_CV_INPUT_1) {
		return properties->cv_in_1_filtered;
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_CV_INPUT_2) {
		return properties->cv_in_2_filtered;
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_CV_INPUT_3) {
		return properties->cv_in_3_filtered;
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_CV_INPUT_4) {
		return properties->cv_in_4_filtered;
	}
	if (properties->routing_4_source == ROUTING_4_SOURCE_CONSTANT) {
		return 1.0f;
	}
	return 0.0f;
}

TJBox_Float32 routing_t::routing_5_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_5_source == ROUTING_5_SOURCE_VELOCITY_PLUS) {
		return velocity/127.0f;
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_VELOCITY_PLUSMINUS) {
		return 2.0f*(velocity/127.0f - 0.5f);
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_LFO_1) {
		return lfo_1->waveform_sample();
	}
    if (properties->routing_5_source == ROUTING_5_SOURCE_LFO_1_SPLUSH) {
        return lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_5_source == ROUTING_5_SOURCE_LFO_1_LAG_SPLUSH) {
        return lfo_1->sh_waveform_sample(true);
    }
	if (properties->routing_5_source == ROUTING_5_SOURCE_LFO_2) {
		return lfo_2->waveform_sample();
	}
    if (properties->routing_5_source == ROUTING_5_SOURCE_LFO_2_SPLUSH) {
        return lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_5_source == ROUTING_5_SOURCE_LFO_2_LAG_SPLUSH) {
        return lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_5_source == ROUTING_5_SOURCE_MODIFIER_X) {
		return 2.0f*(properties->modifier_x_filtered - 0.5f);
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_MODIFIER_Y) {
		return 2.0f*(properties->modifier_y_filtered - 0.5f);
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_MOD_WHEEL_PLUS) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_MOD_WHEEL_PLUSMINUS) {
		return 2.0f*(properties->mod_wheel_with_cv_filtered - 0.5f);
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_AFTERTOUCH_PLUS) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_AFTERTOUCH_PLUSMINUS) {
		return 2.0f*(properties->aftertouch_with_cv_filtered - 0.5f);
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_NOTE_NUMBER) {
		return 2.0f*(*note_number/127.0f - 0.5f);
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_RANDOM) {
		return 2.0f*(random - 0.5f);
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_NOISE) {
		return noise->tick();
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_1_MOD_ENV) {
		return mod_env_storage[voice][0];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_2_MOD_ENV) {
		return mod_env_storage[voice][1];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_3_MOD_ENV) {
		return mod_env_storage[voice][2];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_4_MOD_ENV) {
		return mod_env_storage[voice][3];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_5_MOD_ENV) {
		return mod_env_storage[voice][4];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_6_MOD_ENV) {
		return mod_env_storage[voice][5];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_FILT_1_ENV) {
		return filter1_env_storage[voice];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_FILT_2_ENV) {
		return filter2_env_storage[voice];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_AMP_ENV) {
		return amp_env_storage[voice];
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_CV_INPUT_1) {
		return properties->cv_in_1_filtered;
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_CV_INPUT_2) {
		return properties->cv_in_2_filtered;
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_CV_INPUT_3) {
		return properties->cv_in_3_filtered;
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_CV_INPUT_4) {
		return properties->cv_in_4_filtered;
	}
	if (properties->routing_5_source == ROUTING_5_SOURCE_CONSTANT) {
		return 1.0f;
	}
	return 0.0f;
}

TJBox_Float32 routing_t::routing_6_source(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_6_source == ROUTING_6_SOURCE_VELOCITY_PLUS) {
		return velocity/127.0f;
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_VELOCITY_PLUSMINUS) {
		return 2.0f*(velocity/127.0f - 0.5f);
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_LFO_1) {
		return lfo_1->waveform_sample();
	}
    if (properties->routing_6_source == ROUTING_6_SOURCE_LFO_1_SPLUSH) {
        return lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_6_source == ROUTING_6_SOURCE_LFO_1_LAG_SPLUSH) {
        return lfo_1->sh_waveform_sample(true);
    }
	if (properties->routing_6_source == ROUTING_6_SOURCE_LFO_2) {
		return lfo_2->waveform_sample();
	}
    if (properties->routing_6_source == ROUTING_6_SOURCE_LFO_2_SPLUSH) {
        return lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_6_source == ROUTING_6_SOURCE_LFO_2_LAG_SPLUSH) {
        return lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_6_source == ROUTING_6_SOURCE_MODIFIER_X) {
		return 2.0f*(properties->modifier_x_filtered - 0.5f);
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_MODIFIER_Y) {
		return 2.0f*(properties->modifier_y_filtered - 0.5f);
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_MOD_WHEEL_PLUS) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_MOD_WHEEL_PLUSMINUS) {
		return 2.0f*(properties->mod_wheel_with_cv_filtered - 0.5f);
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_AFTERTOUCH_PLUS) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_AFTERTOUCH_PLUSMINUS) {
		return 2.0f*(properties->aftertouch_with_cv_filtered - 0.5f);
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_NOTE_NUMBER) {
		return 2.0f*(*note_number/127.0f - 0.5f);
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_RANDOM) {
		return 2.0f*(random - 0.5f);
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_NOISE) {
		return noise->tick();
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_1_MOD_ENV) {
		return mod_env_storage[voice][0];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_2_MOD_ENV) {
		return mod_env_storage[voice][1];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_3_MOD_ENV) {
		return mod_env_storage[voice][2];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_4_MOD_ENV) {
		return mod_env_storage[voice][3];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_5_MOD_ENV) {
		return mod_env_storage[voice][4];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_6_MOD_ENV) {
		return mod_env_storage[voice][5];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_FILT_1_ENV) {
		return filter1_env_storage[voice];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_FILT_2_ENV) {
		return filter2_env_storage[voice];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_AMP_ENV) {
		return amp_env_storage[voice];
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_CV_INPUT_1) {
		return properties->cv_in_1_filtered;
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_CV_INPUT_2) {
		return properties->cv_in_2_filtered;
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_CV_INPUT_3) {
		return properties->cv_in_3_filtered;
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_CV_INPUT_4) {
		return properties->cv_in_4_filtered;
	}
	if (properties->routing_6_source == ROUTING_6_SOURCE_CONSTANT) {
		return 1.0f;
	}
	return 0.0f;
}

TJBox_Float32 routing_t::routing_1_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_1_scale == ROUTING_1_SCALE_VELOCITY) {
		return velocity/127.0f;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_LFO_1) {
		return 0.5f + 0.5f*lfo_1->waveform_sample();
	}
    if (properties->routing_1_scale == ROUTING_1_SCALE_LFO_1_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_1_scale == ROUTING_1_SCALE_LFO_1_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(true);
    }
	if (properties->routing_1_scale == ROUTING_1_SCALE_LFO_2) {
		return 0.5f + 0.5f*lfo_2->waveform_sample();
	}
    if (properties->routing_1_scale == ROUTING_1_SCALE_LFO_2_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_1_scale == ROUTING_1_SCALE_LFO_2_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_1_scale == ROUTING_1_SCALE_MODIFIER_X) {
		return properties->modifier_x_filtered;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_MODIFIER_Y) {
		return properties->modifier_y_filtered;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_MOD_WHEEL) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_AFTERTOUCH) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_NOTE_NUMBER) {
		return *note_number/127.0f;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_RANDOM) {
		return random;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_NOISE) {
		return 0.5f + 0.5f*noise->tick();
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_1_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][0];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_2_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][1];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_3_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][2];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_4_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][3];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_5_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][4];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_6_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][5];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_FILT_1_ENV) {
		return 0.5f + 0.5f*filter1_env_storage[voice];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_FILT_2_ENV) {
		return 0.5f + 0.5f*filter2_env_storage[voice];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_AMP_ENV) {
		return 0.5f + 0.5f*amp_env_storage[voice];
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_CV_INPUT_1) {
		return 0.5f + 0.5f*properties->cv_in_1_filtered;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_CV_INPUT_2) {
		return 0.5f + 0.5f*properties->cv_in_2_filtered;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_CV_INPUT_3) {
		return 0.5f + 0.5f*properties->cv_in_3_filtered;
	}
	if (properties->routing_1_scale == ROUTING_1_SCALE_CV_INPUT_4) {
		return 0.5f + 0.5f*properties->cv_in_4_filtered;
	}
	if (properties->routing_1_scale_amt_value > 0) {
		return 1.0f;
	}
	else {
		return 0.0f;
	}
}

TJBox_Float32 routing_t::routing_2_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_2_scale == ROUTING_2_SCALE_VELOCITY) {
		return velocity/127.0f;
	}
    if (properties->routing_2_scale == ROUTING_2_SCALE_LFO_1) {
        return 0.5f + 0.5f*lfo_1->waveform_sample();
    }
    if (properties->routing_2_scale == ROUTING_2_SCALE_LFO_1_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_2_scale == ROUTING_2_SCALE_LFO_1_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(true);
    }
    if (properties->routing_2_scale == ROUTING_2_SCALE_LFO_2) {
        return 0.5f + 0.5f*lfo_2->waveform_sample();
    }
    if (properties->routing_2_scale == ROUTING_2_SCALE_LFO_2_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_2_scale == ROUTING_2_SCALE_LFO_2_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_2_scale == ROUTING_2_SCALE_MODIFIER_X) {
		return properties->modifier_x_filtered;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_MODIFIER_Y) {
		return properties->modifier_y_filtered;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_MOD_WHEEL) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_AFTERTOUCH) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_NOTE_NUMBER) {
		return *note_number/127.0f;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_RANDOM) {
		return random;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_NOISE) {
		return 0.5f + 0.5f*noise->tick();
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_1_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][0];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_2_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][1];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_3_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][2];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_4_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][3];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_5_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][4];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_6_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][5];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_FILT_1_ENV) {
		return 0.5f + 0.5f*filter1_env_storage[voice];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_FILT_2_ENV) {
		return 0.5f + 0.5f*filter2_env_storage[voice];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_AMP_ENV) {
		return 0.5f + 0.5f*amp_env_storage[voice];
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_CV_INPUT_1) {
		return 0.5f + 0.5f*properties->cv_in_1_filtered;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_CV_INPUT_2) {
		return 0.5f + 0.5f*properties->cv_in_2_filtered;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_CV_INPUT_3) {
		return 0.5f + 0.5f*properties->cv_in_3_filtered;
	}
	if (properties->routing_2_scale == ROUTING_2_SCALE_CV_INPUT_4) {
		return 0.5f + 0.5f*properties->cv_in_4_filtered;
	}
	if (properties->routing_2_scale_amt_value > 0) {
		return 1.0f;
	}
	else {
		return 0.0f;
	}
}

TJBox_Float32 routing_t::routing_3_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_3_scale == ROUTING_3_SCALE_VELOCITY) {
		return velocity/127.0f;
	}
    if (properties->routing_3_scale == ROUTING_3_SCALE_LFO_1) {
        return 0.5f + 0.5f*lfo_1->waveform_sample();
    }
    if (properties->routing_3_scale == ROUTING_3_SCALE_LFO_1_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_3_scale == ROUTING_3_SCALE_LFO_1_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(true);
    }
    if (properties->routing_3_scale == ROUTING_3_SCALE_LFO_2) {
        return 0.5f + 0.5f*lfo_2->waveform_sample();
    }
    if (properties->routing_3_scale == ROUTING_3_SCALE_LFO_2_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_3_scale == ROUTING_3_SCALE_LFO_2_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_3_scale == ROUTING_3_SCALE_MODIFIER_X) {
		return properties->modifier_x_filtered;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_MODIFIER_Y) {
		return properties->modifier_y_filtered;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_MOD_WHEEL) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_AFTERTOUCH) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_NOTE_NUMBER) {
		return *note_number/127.0f;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_RANDOM) {
		return random;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_NOISE) {
		return 0.5f + 0.5f*noise->tick();
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_1_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][0];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_2_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][1];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_3_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][2];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_4_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][3];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_5_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][4];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_6_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][5];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_FILT_1_ENV) {
		return 0.5f + 0.5f*filter1_env_storage[voice];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_FILT_2_ENV) {
		return 0.5f + 0.5f*filter2_env_storage[voice];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_AMP_ENV) {
		return 0.5f + 0.5f*amp_env_storage[voice];
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_CV_INPUT_1) {
		return 0.5f + 0.5f*properties->cv_in_1_filtered;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_CV_INPUT_2) {
		return 0.5f + 0.5f*properties->cv_in_2_filtered;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_CV_INPUT_3) {
		return 0.5f + 0.5f*properties->cv_in_3_filtered;
	}
	if (properties->routing_3_scale == ROUTING_3_SCALE_CV_INPUT_4) {
		return 0.5f + 0.5f*properties->cv_in_4_filtered;
	}
	if (properties->routing_3_scale_amt_value > 0) {
		return 1.0f;
	}
	else {
		return 0.0f;
	}
}

TJBox_Float32 routing_t::routing_4_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_4_scale == ROUTING_4_SCALE_VELOCITY) {
		return velocity/127.0f;
	}
    if (properties->routing_4_scale == ROUTING_4_SCALE_LFO_1) {
        return 0.5f + 0.5f*lfo_1->waveform_sample();
    }
    if (properties->routing_4_scale == ROUTING_4_SCALE_LFO_1_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_4_scale == ROUTING_4_SCALE_LFO_1_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(true);
    }
    if (properties->routing_4_scale == ROUTING_4_SCALE_LFO_2) {
        return 0.5f + 0.5f*lfo_2->waveform_sample();
    }
    if (properties->routing_4_scale == ROUTING_4_SCALE_LFO_2_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_4_scale == ROUTING_4_SCALE_LFO_2_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_4_scale == ROUTING_4_SCALE_MODIFIER_X) {
		return properties->modifier_x_filtered;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_MODIFIER_Y) {
		return properties->modifier_y_filtered;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_MOD_WHEEL) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_AFTERTOUCH) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_NOTE_NUMBER) {
		return *note_number/127.0f;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_RANDOM) {
		return random;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_NOISE) {
		return 0.5f + 0.5f*noise->tick();
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_1_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][0];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_2_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][1];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_3_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][2];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_4_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][3];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_5_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][4];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_6_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][5];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_FILT_1_ENV) {
		return 0.5f + 0.5f*filter1_env_storage[voice];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_FILT_2_ENV) {
		return 0.5f + 0.5f*filter2_env_storage[voice];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_AMP_ENV) {
		return 0.5f + 0.5f*amp_env_storage[voice];
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_CV_INPUT_1) {
		return 0.5f + 0.5f*properties->cv_in_1_filtered;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_CV_INPUT_2) {
		return 0.5f + 0.5f*properties->cv_in_2_filtered;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_CV_INPUT_3) {
		return 0.5f + 0.5f*properties->cv_in_3_filtered;
	}
	if (properties->routing_4_scale == ROUTING_4_SCALE_CV_INPUT_4) {
		return 0.5f + 0.5f*properties->cv_in_4_filtered;
	}
	if (properties->routing_4_scale_amt_value > 0) {
		return 1.0f;
	}
	else {
		return 0.0f;
	}
}

TJBox_Float32 routing_t::routing_5_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_5_scale == ROUTING_5_SCALE_VELOCITY) {
		return velocity/127.0f;
	}
    if (properties->routing_5_scale == ROUTING_5_SCALE_LFO_1) {
        return 0.5f + 0.5f*lfo_1->waveform_sample();
    }
    if (properties->routing_5_scale == ROUTING_5_SCALE_LFO_1_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_5_scale == ROUTING_5_SCALE_LFO_1_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(true);
    }
    if (properties->routing_5_scale == ROUTING_5_SCALE_LFO_2) {
        return 0.5f + 0.5f*lfo_2->waveform_sample();
    }
    if (properties->routing_5_scale == ROUTING_5_SCALE_LFO_2_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_5_scale == ROUTING_5_SCALE_LFO_2_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_5_scale == ROUTING_5_SCALE_MODIFIER_X) {
		return properties->modifier_x_filtered;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_MODIFIER_Y) {
		return properties->modifier_y_filtered;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_MOD_WHEEL) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_AFTERTOUCH) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_NOTE_NUMBER) {
		return *note_number/127.0f;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_RANDOM) {
		return random;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_NOISE) {
		return 0.5f + 0.5f*noise->tick();
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_1_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][0];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_2_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][1];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_3_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][2];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_4_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][3];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_5_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][4];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_6_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][5];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_FILT_1_ENV) {
		return 0.5f + 0.5f*filter1_env_storage[voice];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_FILT_2_ENV) {
		return 0.5f + 0.5f*filter2_env_storage[voice];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_AMP_ENV) {
		return 0.5f + 0.5f*amp_env_storage[voice];
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_CV_INPUT_1) {
		return 0.5f + 0.5f*properties->cv_in_1_filtered;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_CV_INPUT_2) {
		return 0.5f + 0.5f*properties->cv_in_2_filtered;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_CV_INPUT_3) {
		return 0.5f + 0.5f*properties->cv_in_3_filtered;
	}
	if (properties->routing_5_scale == ROUTING_5_SCALE_CV_INPUT_4) {
		return 0.5f + 0.5f*properties->cv_in_4_filtered;
	}
	if (properties->routing_5_scale_amt_value > 0) {
		return 1.0f;
	}
	else {
		return 0.0f;
	}
}

TJBox_Float32 routing_t::routing_6_scale(int velocity, TJBox_Float32 random, TJBox_Float32 *note_number, int voice) {
	if (properties->routing_6_scale == ROUTING_6_SCALE_VELOCITY) {
		return velocity/127.0f;
	}
    if (properties->routing_6_scale == ROUTING_6_SCALE_LFO_1) {
        return 0.5f + 0.5f*lfo_1->waveform_sample();
    }
    if (properties->routing_6_scale == ROUTING_6_SCALE_LFO_1_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(false);
    }
    if (properties->routing_6_scale == ROUTING_6_SCALE_LFO_1_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_1->sh_waveform_sample(true);
    }
    if (properties->routing_6_scale == ROUTING_6_SCALE_LFO_2) {
        return 0.5f + 0.5f*lfo_2->waveform_sample();
    }
    if (properties->routing_6_scale == ROUTING_6_SCALE_LFO_2_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(false);
    }
    if (properties->routing_6_scale == ROUTING_6_SCALE_LFO_2_LAG_SPLUSH) {
        return 0.5f + 0.5f*lfo_2->sh_waveform_sample(true);
    }
	if (properties->routing_6_scale == ROUTING_6_SCALE_MODIFIER_X) {
		return properties->modifier_x_filtered;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_MODIFIER_Y) {
		return properties->modifier_y_filtered;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_MOD_WHEEL) {
		return properties->mod_wheel_with_cv_filtered;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_PITCH_WHEEL) {
		return 2.0f*(properties->pitch_bend_with_cv_filtered - 0.5f);
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_AFTERTOUCH) {
		return properties->aftertouch_with_cv_filtered;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_NOTE_NUMBER) {
		return *note_number/127.0f;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_RANDOM) {
		return random;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_NOISE) {
		return 0.5f + 0.5f*noise->tick();
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_1_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][0];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_2_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][1];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_3_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][2];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_4_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][3];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_5_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][4];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_6_MOD_ENV) {
		return 0.5f + 0.5f*mod_env_storage[voice][5];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_FILT_1_ENV) {
		return 0.5f + 0.5f*filter1_env_storage[voice];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_FILT_2_ENV) {
		return 0.5f + 0.5f*filter2_env_storage[voice];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_AMP_ENV) {
		return 0.5f + 0.5f*amp_env_storage[voice];
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_AMP_LEVEL) {
		return amp_level;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_CV_INPUT_1) {
		return 0.5f + 0.5f*properties->cv_in_1_filtered;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_CV_INPUT_2) {
		return 0.5f + 0.5f*properties->cv_in_2_filtered;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_CV_INPUT_3) {
		return 0.5f + 0.5f*properties->cv_in_3_filtered;
	}
	if (properties->routing_6_scale == ROUTING_6_SCALE_CV_INPUT_4) {
		return 0.5f + 0.5f*properties->cv_in_4_filtered;
	}
	if (properties->routing_6_scale_amt_value > 0) {
		return 1.0f;
	}
	else {
		return 0.0f;
	}
}
