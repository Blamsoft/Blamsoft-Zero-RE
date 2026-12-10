#include <math.h>
#include <string.h>
#include <stdlib.h>
#include "Jukebox.h"
#include "JukeboxTypes.h"
#include "PolyCV.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "complex.h"
#include "chorus.h"
#include "delay.h"
#include "reverb.h"
#include "circular.h"
#include "resample.h"
#include "dsp.h"
#include "operator.h"
#include "voice.h"
#include "wavetable.h"
#include "routing.h"
#include "lfo.h"

// --- Public ---
dsp_t::dsp_t(data_t const *const properties_init, outputs_t *const outputs_init) : 
	properties(properties_init), outputs(outputs_init), waveshape_prev(0.0), next_voice(0) {
	my_rand = new my_rand_t();
	l_in_samples = new circular_buffer_t(false);
	r_in_samples = new circular_buffer_t(false);
	l_out_samples = new circular_buffer_t(false);
	r_out_samples = new circular_buffer_t(false);
	resampler = new resample_t();
	l_index = 0.0;
	r_index = 0.0;
	play_position_prev = -1;
	lfo_1 = new lfo_t(properties_init, 7);
	lfo_2 = new lfo_t(properties_init, 8);
	routing = new routing_t(properties_init, lfo_1, lfo_2);
	lfo_1->routing = routing;
	lfo_2->routing = routing;
	for (int i = 0; i < NUM_OPERATORS; i++) {
		operators[i] = new operator_t(properties_init, outputs_init, routing, i+1);
	}
	for (int i = 0; i < NUM_VOICES; i++) {
		voices[i] = new voice_t(properties_init, outputs_init, operators, routing, i);
	}
	chorus = new chorus_t(properties_init, routing);
	delay = new delay_t(properties_init, routing);
	reverb = new reverb_t(properties_init, routing);
	// note number initialization
	for (int j = 0; j < NUM_OPERATORS; j++) {
		operators[j]->lfo->note_number = &voices[0]->midi_num_glide;
	}
	lfo_1->note_number = &voices[0]->midi_num_glide;
	lfo_2->note_number = &voices[0]->midi_num_glide;
	chorus->note_number = &voices[0]->midi_num_glide;
	delay->note_number = &voices[0]->midi_num_glide;
	reverb->note_number = &voices[0]->midi_num_glide;
	// Gate/Note
	polycv_receiver = new PolyCV_receiver_t;
	polygate_valid_prev = false;
	polynote_valid_prev = false;
	gate_value_prev = 0.0;
	cv_midi_num_prev = 0;
	// note list
	note_list[0].prev = note_list+NOTE_LIST_SIZE-1;
	for (int i = 0; i < NOTE_LIST_SIZE; i++) {
		note_list[i].midi_num = 60;
		note_list[i].velocity = 0;
		note_list[i].is_on = false;
		if (i < NOTE_LIST_SIZE-1) {
			note_list[i].next = note_list+i+1;
			note_list[i+1].prev = note_list+i;
		}
		else {
			note_list[i].next = note_list;
		}
	}
	head = note_list;
	tail = note_list;
	for (int i = 0; i < 128; i++) {
		note_on_array[i].change = false;
		note_on_array[i].velocity = 0;
		note_on_array[i].start_index = 0;
		note_off_array[i].change = false;
		note_off_array[i].velocity = 0;
		note_off_array[i].start_index = 0;
	}
	note_changed = false;
}

void dsp_t::operator_select_change(void) {
	update_waveform_display();
}

void dsp_t::update_waveform_display(void) {
	if (properties->operator_select == 0) {
		operators[0]->update_waveform_display(properties->op1_waveshape, properties->op1_num_harmonics+1);
        operators[0]->update_sine_harmonics(1, properties->op1_waveshape, properties->op1_num_harmonics+1);
	}
	else if (properties->operator_select == 1) {
		operators[1]->update_waveform_display(properties->op2_waveshape, properties->op2_num_harmonics+1);
        operators[1]->update_sine_harmonics(2, properties->op2_waveshape, properties->op2_num_harmonics+1);
	}
	else if (properties->operator_select == 2) {
		operators[2]->update_waveform_display(properties->op3_waveshape, properties->op3_num_harmonics+1);
        operators[2]->update_sine_harmonics(3, properties->op3_waveshape, properties->op3_num_harmonics+1);
	}
	else if (properties->operator_select == 3) {
		operators[3]->update_waveform_display(properties->op4_waveshape, properties->op4_num_harmonics+1);
        operators[3]->update_sine_harmonics(4, properties->op4_waveshape, properties->op4_num_harmonics+1);
	}
	else if (properties->operator_select == 4) {
		operators[4]->update_waveform_display(properties->op5_waveshape, properties->op5_num_harmonics+1);
        operators[4]->update_sine_harmonics(5, properties->op5_waveshape, properties->op5_num_harmonics+1);
	}
	else if (properties->operator_select == 5) {
		operators[5]->update_waveform_display(properties->op6_waveshape, properties->op6_num_harmonics+1);
        operators[5]->update_sine_harmonics(6, properties->op6_waveshape, properties->op6_num_harmonics+1);
	}
}

void dsp_t::op1_wavetable_change(void) {
	operators[0]->load_gui_harmonics(1);
	operators[0]->coefficients_calc(properties->op1_waveshape);
	update_waveform_display();
}

void dsp_t::op2_wavetable_change(void) {
	operators[1]->load_gui_harmonics(2);
	operators[1]->coefficients_calc(properties->op2_waveshape);
	update_waveform_display();
}

void dsp_t::op3_wavetable_change(void) {
	operators[2]->load_gui_harmonics(3);
	operators[2]->coefficients_calc(properties->op3_waveshape);
	update_waveform_display();
}

void dsp_t::op4_wavetable_change(void) {
	operators[3]->load_gui_harmonics(4);
	operators[3]->coefficients_calc(properties->op4_waveshape);
	update_waveform_display();
}

void dsp_t::op5_wavetable_change(void) {
	operators[4]->load_gui_harmonics(5);
	operators[4]->coefficients_calc(properties->op5_waveshape);
	update_waveform_display();
}

void dsp_t::op6_wavetable_change(void) {
	operators[5]->load_gui_harmonics(6);
	operators[5]->coefficients_calc(properties->op6_waveshape);
	update_waveform_display();
}

void dsp_t::reset(void) {
	for (int i = 0; i < NUM_VOICES; i++) {
		voices[i]->held = false;
		voices[i]->reset_waveform();
		voices[i]->reset_envelopes();
		voices[i]->reset_counters();
		voices[i]->reset_notes();
		voices[i]->reset_volume();
	}
	for (int i = 0; i < NOTE_LIST_SIZE; i++) {
		note_list[i].is_on = false;
	}
	chorus->reset();
	delay->reset();
	reverb->reset();
	for (int j = 0; j < NUM_OPERATORS; j++) {
		operators[j]->lfo->reset();
	}
	lfo_1->reset();
	lfo_2->reset();
	my_rand->reset();
}

void dsp_t::init(dsp_t const *const prev) {
	if (prev) {
	}
}

void dsp_t::note(int start_index, int midi_num, int velocity) {
	if (velocity > 0) {
		note_on_array[midi_num].change = true;
		note_on_array[midi_num].velocity = velocity;
		note_on_array[midi_num].start_index = start_index;
	}
	else {
		note_off_array[midi_num].change = true;
		note_off_array[midi_num].velocity = velocity;
		note_off_array[midi_num].start_index = start_index;
	}
	note_changed = true;
}

void dsp_t::process_notes(int index) {
	if (note_changed) {
		// process note off
		for (int midi_num = 0; midi_num < 128; midi_num++) {
			if (note_off_array[midi_num].change) {
				if (index >= note_off_array[midi_num].start_index) {
					note_off_array[midi_num].change = false;
					note_change(midi_num, note_off_array[midi_num].velocity);
				}
			}
		}
		// process note on
		for (int midi_num = 0; midi_num < 128; midi_num++) {
			if (note_on_array[midi_num].change) {
				if (index >= note_on_array[midi_num].start_index) {
					note_on_array[midi_num].change = false;
					note_change(midi_num, note_on_array[midi_num].velocity);
				}
			}
		}
	}
}

void dsp_t::note_change(int midi_num, int velocity) {
	//WriteDebug("start index: %d, midi num: %d, velocity: %d\n", start_index, midi_num, velocity);
	if (velocity > 0) {
		// note on
		head->is_on = true;
		head->midi_num = midi_num;
		head->velocity = velocity;
		head = head->next;
		for (int i = 0; i < NUM_VOICES; i++) {
			voices[i]->cv_env = false;
		}
		if (properties->polyphony > 0) {
			int poly_num_voices = (properties->polyphony+1); 
			next_voice %= poly_num_voices;
			// check for sounding voices
			int k = 0;
			while (voices[next_voice]->is_on && k < poly_num_voices) {
				next_voice++;
				next_voice %= poly_num_voices;
				k++;
			}
			// try to steal the same note
			k = 0;
			while (voices[next_voice]->is_on && k < poly_num_voices) {
				if (voices[next_voice]->midi_num == midi_num) {
					break;
				}
				next_voice++;
				next_voice %= poly_num_voices;
				k++;
			}
			// check for newly held and try not to steal held
			k = 0;
			while (voices[next_voice]->held && k < poly_num_voices) {
				next_voice++;
				next_voice %= poly_num_voices;
				k++;
			}

			// reset
			if (voices[next_voice]->held && properties->legato == LEGATO_ON) {
				// don't reset
			}
			else {
				voices[next_voice]->reset_waveform();
				voices[next_voice]->reset_envelopes();
				voices[next_voice]->reset_counters();
			}

			// voice
			for (int j = 0; j < NUM_OPERATORS; j++) {
				operators[j]->lfo->voice = next_voice;
			}
			lfo_1->voice = next_voice;
			lfo_2->voice = next_voice;
			chorus->voice = next_voice;
			delay->voice = next_voice;
			reverb->voice = next_voice;

			// midi number
			voices[next_voice]->midi_num = midi_num;
			for (int j = 0; j < NUM_OPERATORS; j++) {
				operators[j]->lfo->note_number = &voices[next_voice]->midi_num_glide;
			}
			lfo_1->note_number = &voices[next_voice]->midi_num_glide;
			lfo_2->note_number = &voices[next_voice]->midi_num_glide;
			chorus->note_number = &voices[next_voice]->midi_num_glide;
			delay->note_number = &voices[next_voice]->midi_num_glide;
			reverb->note_number = &voices[next_voice]->midi_num_glide;

			// velocity
			voices[next_voice]->velocity = velocity;
			for (int j = 0; j < NUM_OPERATORS; j++) {
				operators[j]->lfo->velocity = velocity;
			}
			lfo_1->velocity = velocity;
			lfo_2->velocity = velocity;
			chorus->velocity = velocity;
			delay->velocity = velocity;
			reverb->velocity = velocity;

			// random
			voices[next_voice]->random = my_rand->tick();
			for (int j = 0; j < NUM_OPERATORS; j++) {
				operators[j]->lfo->random = voices[next_voice]->random;
			}
			lfo_1->random = voices[next_voice]->random;
			lfo_2->random = voices[next_voice]->random;
			chorus->random = voices[next_voice]->random;
			delay->random = voices[next_voice]->random;
			reverb->random = voices[next_voice]->random;

			voices[next_voice]->held = true;
			voices[next_voice]->cv_env = true;
			//next_voice++;
		}
		else { // Monophonic
			// reset
			if (voices[0]->held && properties->legato == LEGATO_ON) {
				// don't reset
			}
			else {
				voices[0]->reset_waveform();
				voices[0]->reset_envelopes();
				voices[0]->reset_counters();
			}

			// shut off polyphonic
			for (int i = 0; i < NUM_VOICES; i++) {
				voices[i]->held = false;
			}

			// voice
			for (int j = 0; j < NUM_OPERATORS; j++) {
				operators[j]->lfo->voice = 0;
			}
			lfo_1->voice = 0;
			lfo_2->voice = 0;
			chorus->voice = 0;
			delay->voice = 0;
			reverb->voice = 0;

			// midi number
			voices[0]->midi_num = midi_num;
			for (int j = 0; j < NUM_OPERATORS; j++) {
				operators[j]->lfo->note_number = &voices[0]->midi_num_glide;
			}
			lfo_1->note_number = &voices[0]->midi_num_glide;
			lfo_2->note_number = &voices[0]->midi_num_glide;
			chorus->note_number = &voices[0]->midi_num_glide;
			delay->note_number = &voices[0]->midi_num_glide;
			reverb->note_number = &voices[0]->midi_num_glide;

			// velocity
			voices[0]->velocity = velocity;
			for (int j = 0; j < NUM_OPERATORS; j++) {
				operators[j]->lfo->velocity = velocity;
			}
			lfo_1->velocity = velocity;
			lfo_2->velocity = velocity;
			chorus->velocity = velocity;
			delay->velocity = velocity;
			reverb->velocity = velocity;

			// random
			voices[0]->random = my_rand->tick();
			for (int j = 0; j < NUM_OPERATORS; j++) {
				operators[j]->lfo->random = voices[0]->random;
			}
			lfo_1->random = voices[0]->random;
			lfo_2->random = voices[0]->random;
			chorus->random = voices[0]->random;
			delay->random = voices[0]->random;
			reverb->random = voices[0]->random;

			voices[0]->held = true;
			voices[0]->cv_env = true;
		}
		for (int j = 0; j < NUM_OPERATORS; j++) {
			operators[j]->lfo->key_reset();
		}
		lfo_1->key_reset();
		lfo_2->key_reset();
	}
	else {
		// note off
		if (midi_num == -1) {
			for (int i = 0; i < NOTE_LIST_SIZE; i++) {
				note_list[i].is_on = false;
			}
		}
		else {
			for (int i = 0; i < NOTE_LIST_SIZE; i++) {
				if (note_list[i].midi_num == midi_num) {
					note_list[i].is_on = false;
				}
			}
		}
		if (properties->polyphony > 0) {
			for (int i = 0; i < NUM_VOICES; i++) {
				if ((midi_num == voices[i]->midi_num || midi_num == -1) && voices[i]->held) {
					voices[i]->held = false;
				}
			}
		}
		else { // monophonic
			if (midi_num == voices[0]->midi_num || midi_num == -1) {
				bool old_note = false;
				note_t *cur = head->prev;
				while (cur != head) {
					if (cur->is_on) {
						// reset
						if (voices[0]->held && properties->legato == LEGATO_ON) {
							// don't reset
						}
						else {
							voices[0]->reset_waveform();
							voices[0]->reset_envelopes();
							voices[0]->reset_counters();
						}

						// midi number
						voices[0]->midi_num = cur->midi_num;
						for (int j = 0; j < NUM_OPERATORS; j++) {
							operators[j]->lfo->note_number = &voices[0]->midi_num_glide;
						}
						lfo_1->note_number = &voices[0]->midi_num_glide;
						lfo_2->note_number = &voices[0]->midi_num_glide;
						chorus->note_number = &voices[0]->midi_num_glide;
						delay->note_number = &voices[0]->midi_num_glide;
						reverb->note_number = &voices[0]->midi_num_glide;

						// velocity
						voices[0]->velocity = cur->velocity;
						for (int j = 0; j < NUM_OPERATORS; j++) {
							operators[j]->lfo->velocity = cur->velocity;
						}
						lfo_1->velocity = cur->velocity;
						lfo_2->velocity = cur->velocity;
						chorus->velocity = cur->velocity;
						delay->velocity = cur->velocity;
						reverb->velocity = cur->velocity;

						// random
						voices[0]->random = my_rand->tick();
						for (int j = 0; j < NUM_OPERATORS; j++) {
							operators[j]->lfo->random = voices[0]->random;
						}
						lfo_1->random = voices[0]->random;
						lfo_2->random = voices[0]->random;
						chorus->random = voices[0]->random;
						delay->random = voices[0]->random;
						reverb->random = voices[0]->random;

						head = cur->next;

						old_note = true;
						break;						
					}
					cur = cur->prev;
				}
				if (!old_note) {
					for (int i = 0; i < NUM_VOICES; i++) {
						if ((midi_num == voices[i]->midi_num || midi_num == -1) && voices[i]->held) {
							voices[i]->held = false;
						}
					}
				}
			}
		}
	}
}

void dsp_t::transport(TJBox_Float32 play_position) {
	//WriteDebug("%f\n", play_position);
	if (play_position_prev == 0) {
		for (int j = 0; j < NUM_OPERATORS; j++) {
			operators[j]->lfo->reset();
		}
		lfo_1->reset();
		lfo_2->reset();
	}
	play_position_prev = play_position;
}	

void dsp_t::process_gate_note(void) {
	// Note and gate
	bool polygate_valid = false;
	if (properties->cv_in_gate_connected && properties->cv_in_gate_value < 0) {
		if (polycv_receiver->gate_handshake((TJBox_Float32)properties->cv_in_gate_value) == 1) {
			polygate_valid = true;
		}
	}
	else {
		polycv_receiver->reset_gate_handshake();
	}
	bool polynote_valid = false;
	if (properties->cv_in_note_connected && properties->cv_in_note_value < 0) {
		if (polycv_receiver->note_handshake((TJBox_Float32)properties->cv_in_note_value) == 1) {
			polynote_valid = true;
		}
	}
	else {
		polycv_receiver->reset_note_handshake();
	}
	if (polygate_valid && polynote_valid) {
		// PolyCV
		PolyCV_event_t my_event;
		polycv_receiver->receive_values((TJBox_Float32)properties->cv_in_note_value, (TJBox_Float32)properties->cv_in_gate_value);
		while (polycv_receiver->pop_event(&my_event)) {
			// Process Event
			WriteDebug("receive event: %d, %d, %d\n", my_event.channel, my_event.note, my_event.gate);
			note_change(my_event.note, my_event.gate);
		}
	}
	else {
		if (properties->cv_in_gate_connected && properties->cv_in_gate_value >= 0) {
            bool velocity_to_nonzero = false;
            int midi_num = 60;
            if (properties->cv_in_note_connected) {
                midi_num = (int)(properties->cv_in_note_value*127.0 + 0.5);
            }
            if (properties->cv_in_gate_value != gate_value_prev) {
				int velocity = (int)(properties->cv_in_gate_value*127.0 + 0.5);
                int velocity_prev = (int)(gate_value_prev*127.0 + 0.5);
                if (velocity == 0) {
                    note_change(-1, 0);
                }
                else if (velocity_prev == 0) {
                    note_change(midi_num, velocity);
                    velocity_to_nonzero = true;
                }
                else {
                    if (properties->polyphony > 0) {
                        voices[next_voice]->velocity = velocity;
                    }
                    else {
                        voices[0]->velocity = velocity;
                    }
                    for (int j = 0; j < NUM_OPERATORS; j++) {
                        operators[j]->lfo->velocity = velocity;
                    }
                    lfo_1->velocity = velocity;
                    lfo_2->velocity = velocity;
                    chorus->velocity = velocity;
                    delay->velocity = velocity;
                    reverb->velocity = velocity;
                }
				gate_value_prev = properties->cv_in_gate_value;
			}
			if (properties->cv_in_note_value >= 0 && midi_num != cv_midi_num_prev && !velocity_to_nonzero) {
                int velocity = 127;
                if (properties->cv_in_gate_connected) {
                    velocity = (int)(properties->cv_in_gate_value*127.0 + 0.5);
                }
                note_change(midi_num, velocity);
			}
            cv_midi_num_prev = midi_num;
        }
		else if (gate_value_prev != 0.0) {
			note_change(-1, 0);
			gate_value_prev = 0.0;
		}
	}
	if (!polygate_valid && polygate_valid_prev) {
		note_change(-1, 0);
	}
	if (!polynote_valid && polynote_valid_prev) {
		note_change(-1, 0);
	}
	polygate_valid_prev = polygate_valid;
	polynote_valid_prev = polynote_valid;
}

void dsp_t::op_active_calc(void) {
	for (int i = 0; i < NUM_OPERATORS; i++) {
		operators[i]->active = false;
		operators[i]->has_fm = false;
		operators[i]->has_rm = false;
	}
	// has fm test
	if (my_fabs(properties->matrix_1_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_1_fm_value) > KNOB_AT_ZERO) {
		operators[0]->has_fm = true;
	}
	if (my_fabs(properties->matrix_1_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_2_fm_value) > KNOB_AT_ZERO) {
		operators[1]->has_fm = true;
	}
	if (my_fabs(properties->matrix_1_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_3_fm_value) > KNOB_AT_ZERO) {
		operators[2]->has_fm = true;
	}
	if (my_fabs(properties->matrix_1_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_4_fm_value) > KNOB_AT_ZERO) {
		operators[3]->has_fm = true;
	}
	if (my_fabs(properties->matrix_1_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_5_fm_value) > KNOB_AT_ZERO) {
		operators[4]->has_fm = true;
	}
	if (my_fabs(properties->matrix_1_6_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_6_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_6_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_6_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_6_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_6_fm_value) > KNOB_AT_ZERO) {
		operators[5]->has_fm = true;
	}
	// has rm test
	if (my_fabs(properties->matrix_1_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_1_rm_value) > KNOB_AT_ZERO) {
		operators[0]->has_rm = true;
	}
	if (my_fabs(properties->matrix_1_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_2_rm_value) > KNOB_AT_ZERO) {
		operators[1]->has_rm = true;
	}
	if (my_fabs(properties->matrix_1_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_3_rm_value) > KNOB_AT_ZERO) {
		operators[2]->has_rm = true;
	}
	if (my_fabs(properties->matrix_1_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_4_rm_value) > KNOB_AT_ZERO) {
		operators[3]->has_rm = true;
	}
	if (my_fabs(properties->matrix_1_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_5_rm_value) > KNOB_AT_ZERO) {
		operators[4]->has_rm = true;
	}
	if (my_fabs(properties->matrix_1_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_6_rm_value) > KNOB_AT_ZERO) {
		operators[5]->has_rm = true;
	}
	// active test
	if (properties->matrix_1_Out_filtered > 0.0 || 
		my_fabs(properties->matrix_1_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_6_fm_value) > KNOB_AT_ZERO ||
		my_fabs(properties->matrix_1_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_f1_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_1_f2_value) > KNOB_AT_ZERO || 
		routing->op1_mod_env_used) {
		operators[0]->active = true;
	}
	if (properties->matrix_2_Out_filtered > 0.0 || 
		my_fabs(properties->matrix_2_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_6_fm_value) > KNOB_AT_ZERO ||
		my_fabs(properties->matrix_2_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_f1_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_2_f2_value) > KNOB_AT_ZERO || 
		routing->op2_mod_env_used) {
		operators[1]->active = true;
	}
	if (properties->matrix_3_Out_filtered > 0.0 || 
		my_fabs(properties->matrix_3_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_6_fm_value) > KNOB_AT_ZERO ||
		my_fabs(properties->matrix_3_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_f1_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_3_f2_value) > KNOB_AT_ZERO || 
		routing->op3_mod_env_used) {
		operators[2]->active = true;
	}
	if (properties->matrix_4_Out_filtered > 0.0 || 
		my_fabs(properties->matrix_4_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_6_fm_value) > KNOB_AT_ZERO ||
		my_fabs(properties->matrix_4_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_f1_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_4_f2_value) > KNOB_AT_ZERO || 
		routing->op4_mod_env_used) {
		operators[3]->active = true;
	}
	if (properties->matrix_5_Out_filtered > 0.0 || 
		my_fabs(properties->matrix_5_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_6_fm_value) > KNOB_AT_ZERO ||
		my_fabs(properties->matrix_5_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_f1_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_5_f2_value) > KNOB_AT_ZERO || 
		routing->op5_mod_env_used) {
		operators[4]->active = true;
	}
	if (properties->matrix_6_Out_filtered > 0.0 || 
		my_fabs(properties->matrix_6_1_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_2_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_3_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_4_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_5_fm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_6_fm_value) > KNOB_AT_ZERO ||
		my_fabs(properties->matrix_6_1_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_2_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_3_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_4_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_5_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_6_rm_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_f1_value) > KNOB_AT_ZERO || 
		my_fabs(properties->matrix_6_f2_value) > KNOB_AT_ZERO || 
		routing->op6_mod_env_used) {
		operators[5]->active = true;
	}
}

void dsp_t::process(TJBox_AudioSample **output_buffers, int batch_size) {
	process_gate_note();
	routing->op1_mod_env_used_calc();
	routing->op2_mod_env_used_calc();
	routing->op3_mod_env_used_calc();
	routing->op4_mod_env_used_calc();
	routing->op5_mod_env_used_calc();
	routing->op6_mod_env_used_calc();
	routing->counters_calc();
	op_active_calc();
	operators[0]->wavetable = (TJBox_Float32*)properties->op1_wavetable;
	operators[1]->wavetable = (TJBox_Float32*)properties->op2_wavetable;
	operators[2]->wavetable = (TJBox_Float32*)properties->op3_wavetable;
	operators[3]->wavetable = (TJBox_Float32*)properties->op4_wavetable;
	operators[4]->wavetable = (TJBox_Float32*)properties->op5_wavetable;
	operators[5]->wavetable = (TJBox_Float32*)properties->op6_wavetable;
	for (int j = 0; j < NUM_OPERATORS; j++) {
		operators[j]->update_bools();
	}
	TJBox_Float32 rho = (TJBox_Float32)properties->system_sample_rate/INTERNAL_SAMPLE_RATE;
	while (l_out_samples->offset() < batch_size) {
		//((data_t *const)properties)->tick(6, properties->oversampling+1);
		((data_t *const)properties)->tick(6, 1); // 3 needed for fm matrix
		process_notes(l_out_samples->offset());
		TJBox_Float32 sum_samples[2] = {0.0, 0.0};
		TJBox_Float32 amp_level_max = -1.0f;
		for (int j = 0; j < (properties->polyphony+1); j++) {
			TJBox_Float32 voice_samples[2] = {0.0, 0.0};
			TJBox_Float32 amp_level = voices[j]->tick(voice_samples);
			if (amp_level > amp_level_max) {
				amp_level_max = amp_level;
			}
			sum_samples[0] += voice_samples[0];
			sum_samples[1] += voice_samples[1];
		}
		routing->set_amp_level(amp_level_max);
		chorus->tick(INTERNAL_SAMPLE_RATE, sum_samples);
		delay->tick(INTERNAL_SAMPLE_RATE, sum_samples);
		reverb->tick(INTERNAL_SAMPLE_RATE, sum_samples);
		sum_samples[0] *= 0.7f*properties->volume_with_cv_filtered*properties->volume_with_cv_filtered*properties->volume_with_cv_filtered;
		sum_samples[1] *= 0.7f*properties->volume_with_cv_filtered*properties->volume_with_cv_filtered*properties->volume_with_cv_filtered;
		if (properties->system_sample_rate != INTERNAL_SAMPLE_RATE) {
			l_in_samples->pushSample(sum_samples[0]);
			resampler->ccrma(	properties->system_sample_rate, 
								l_in_samples, 
								l_out_samples, 
								1.0f, 
								42.0f, 
								rho,
								false, 
								&l_index);
			r_in_samples->pushSample(sum_samples[1]);
			resampler->ccrma(	properties->system_sample_rate, 
								r_in_samples, 
								r_out_samples, 
								1.0f, 
								42.0f, 
								rho,
								false, 
								&r_index);
		}
		else {
			l_out_samples->pushSample(sum_samples[0]);
			r_out_samples->pushSample(sum_samples[1]);
		}
		for (int j = 0; j < NUM_OPERATORS; j++) {
			operators[j]->lfo_tick();
		}
		lfo_1->waveform_tick();
		lfo_2->waveform_tick();
	}
	process_notes(l_out_samples->offset()); // needed if offset skips values
	note_changed = false;
	for (int i = 0; i < batch_size; i++) {
		output_buffers[AUDIO_OUT_L][i] = l_out_samples->popSample();
		output_buffers[AUDIO_OUT_R][i] = r_out_samples->popSample();
	}
	for (int i = 0; i < NUM_OPERATORS; i++) {
		operators[i]->wavetable = NULL;
	}
	outputs->cv_out_lfo_1 = lfo_1->waveform_sample();
	outputs->cv_out_lfo_2 = lfo_2->waveform_sample();
	outputs->note_on = false;
	for (int voice = 0; voice < NUM_VOICES; voice++) {
		if (voices[voice]->held) {
			outputs->note_on = true;
		}
	}
}

#define WAVESHAPE 0
#define NUM_HARMONICS 1
#define RATIO 2
#define PHASE_COHERENCE 3
#define MAGNITUDES 4
#define PHASES 5
#define NORMALIZE 6

void *dsp_t::create_native_object(const char iOperation[], const TJBox_Value iParams[], TJBox_UInt32 iParamCount) {
	if (iOperation) {
	}
	if (iParamCount) {
	}
	TJBox_Float32 waveshape = (TJBox_Float32)JBox_GetNumber(iParams[WAVESHAPE]);
	int num_harmonics = (int)JBox_GetNumber(iParams[NUM_HARMONICS]);
	int ratio = (int)JBox_GetNumber(iParams[RATIO]);
	TJBox_Float32 phase_coherence = (TJBox_Float32)JBox_GetNumber(iParams[PHASE_COHERENCE]);
	
	char magnitudes_string[1024];
	unsigned int length = JBox_GetStringLength(iParams[MAGNITUDES]);
    if (length > 0) {
        JBox_GetSubstring(iParams[MAGNITUDES], 0, length, magnitudes_string);
    }

	char phases_string[1024];
	length = JBox_GetStringLength(iParams[PHASES]);
    if (length > 0) {
        JBox_GetSubstring(iParams[PHASES], 0, length, phases_string);
    }
    
    bool normalize = JBox_GetNumber(iParams[NORMALIZE]) > 0;

	//WriteDebug("waveshape: %f, num_harmonics: %d, ratio: %d, coherence: %f\n", waveshape, num_harmonics, ratio, phase_coherence);
	//WriteDebug("magnitudes: %s\n", magnitudes_string);
	//WriteDebug("phases: %s\n", phases_string);

	wavetable_t *wt = new wavetable_t(waveshape, num_harmonics+1, ratio+1, phase_coherence, magnitudes_string, phases_string);
	wt->load_gui_harmonics();
	wt->coefficients_calc();
	return wt->generate_wavetable(normalize);
}
