// Zero Hybrid Synthesizer Main
// Copyright 2017 Blamsoft, Inc.
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "Jukebox.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "dsp.h"

static void CreateTagTable(int *tags) {
    // Custom Properties
    TJBox_ObjectRef customPropertiesRef = JBox_GetMotherboardObjectRef("/custom_properties");
    // Instance
    TJBox_PropertyRef propertyRef = JBox_MakePropertyRef(customPropertiesRef, "instance");
    TJBox_Tag propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[instance_index] = (int)propertyTag;
    // Note On LED
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "note_on");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[note_on_index] = (int)propertyTag;
    // Pitch Wheel
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pitch_bend");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pitch_bend_index] = (int)propertyTag;
    // Mod Wheel
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "mod_wheel");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[mod_wheel_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "expression");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[expression_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "aftertouch");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[aftertouch_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "breath_control");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[breath_control_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "sustain_pedal");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[sustain_pedal_index] = (int)propertyTag;
    // Glide
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "glide");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[glide_index] = (int)propertyTag;
    // Pitch Wheel Range
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pitch_wheel_range");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pitch_wheel_range_index] = (int)propertyTag;
    // Monophonic Legato
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "legato");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[legato_index] = (int)propertyTag;
    // Polyphony
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "polyphony");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[polyphony_index] = (int)propertyTag;
    // Volume
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "volume");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[volume_index] = (int)propertyTag;
    // Op 1 LFO Sync
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_lfo_sync");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_lfo_sync_index] = (int)propertyTag;
    // Op 2 LFO Sync
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_lfo_sync");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_lfo_sync_index] = (int)propertyTag;
    // Op 3 LFO Sync
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_lfo_sync");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_lfo_sync_index] = (int)propertyTag;
    // Op 4 LFO Sync
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_lfo_sync");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_lfo_sync_index] = (int)propertyTag;
    // Op 5 LFO Sync
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_lfo_sync");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_lfo_sync_index] = (int)propertyTag;
    // Op 6 LFO Sync
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_lfo_sync");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_lfo_sync_index] = (int)propertyTag;
    // Op 1 LFO Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_lfo_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_lfo_rate_index] = (int)propertyTag;
    // Op 2 LFO Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_lfo_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_lfo_rate_index] = (int)propertyTag;
    // Op 3 LFO Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_lfo_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_lfo_rate_index] = (int)propertyTag;
    // Op 4 LFO Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_lfo_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_lfo_rate_index] = (int)propertyTag;
    // Op 5 LFO Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_lfo_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_lfo_rate_index] = (int)propertyTag;
    // Op 6 LFO Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_lfo_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_lfo_rate_index] = (int)propertyTag;
    // Op 1 LFO Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_lfo_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_lfo_waveshape_index] = (int)propertyTag;
    // Op 2 LFO Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_lfo_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_lfo_waveshape_index] = (int)propertyTag;
    // Op 3 LFO Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_lfo_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_lfo_waveshape_index] = (int)propertyTag;
    // Op 4 LFO Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_lfo_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_lfo_waveshape_index] = (int)propertyTag;
    // Op 5 LFO Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_lfo_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_lfo_waveshape_index] = (int)propertyTag;
    // Op 6 LFO Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_lfo_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_lfo_waveshape_index] = (int)propertyTag;
    // Op 1 LFO Pan Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_lfo_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_lfo_pan_amount_index] = (int)propertyTag;
    // Op 2 LFO Pan Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_lfo_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_lfo_pan_amount_index] = (int)propertyTag;
    // Op 3 LFO Pan Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_lfo_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_lfo_pan_amount_index] = (int)propertyTag;
    // Op 4 LFO Pan Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_lfo_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_lfo_pan_amount_index] = (int)propertyTag;
    // Op 5 LFO Pan Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_lfo_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_lfo_pan_amount_index] = (int)propertyTag;
    // Op 6 LFO Pan Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_lfo_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_lfo_pan_amount_index] = (int)propertyTag;
    // Op 1 LFO Volume Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_lfo_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_lfo_vol_amount_index] = (int)propertyTag;
    // Op 2 LFO Volume Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_lfo_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_lfo_vol_amount_index] = (int)propertyTag;
    // Op 3 LFO Volume Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_lfo_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_lfo_vol_amount_index] = (int)propertyTag;
    // Op 4 LFO Volume Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_lfo_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_lfo_vol_amount_index] = (int)propertyTag;
    // Op 5 LFO Volume Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_lfo_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_lfo_vol_amount_index] = (int)propertyTag;
    // Op 6 LFO Volume Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_lfo_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_lfo_vol_amount_index] = (int)propertyTag;
    // Op 1 LFO Modulation Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_lfo_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_lfo_mod_amount_index] = (int)propertyTag;
    // Op 2 LFO Modulation Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_lfo_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_lfo_mod_amount_index] = (int)propertyTag;
    // Op 3 LFO Modulation Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_lfo_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_lfo_mod_amount_index] = (int)propertyTag;
    // Op 4 LFO Modulation Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_lfo_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_lfo_mod_amount_index] = (int)propertyTag;
    // Op 5 LFO Modulation Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_lfo_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_lfo_mod_amount_index] = (int)propertyTag;
    // Op 6 LFO Modulation Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_lfo_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_lfo_mod_amount_index] = (int)propertyTag;
    // Op 1 LFO Pitch Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_lfo_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_lfo_pitch_amount_index] = (int)propertyTag;
    // Op 2 LFO Pitch Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_lfo_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_lfo_pitch_amount_index] = (int)propertyTag;
    // Op 3 LFO Pitch Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_lfo_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_lfo_pitch_amount_index] = (int)propertyTag;
    // Op 4 LFO Pitch Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_lfo_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_lfo_pitch_amount_index] = (int)propertyTag;
    // Op 5 LFO Pitch Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_lfo_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_lfo_pitch_amount_index] = (int)propertyTag;
    // Op 6 LFO Pitch Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_lfo_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_lfo_pitch_amount_index] = (int)propertyTag;
    // Op 1 LFO Phase Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_lfo_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_lfo_phase_amount_index] = (int)propertyTag;
    // Op 2 LFO Phase Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_lfo_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_lfo_phase_amount_index] = (int)propertyTag;
    // Op 3 LFO Phase Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_lfo_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_lfo_phase_amount_index] = (int)propertyTag;
    // Op 4 LFO Phase Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_lfo_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_lfo_phase_amount_index] = (int)propertyTag;
    // Op 5 LFO Phase Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_lfo_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_lfo_phase_amount_index] = (int)propertyTag;
    // Op 6 LFO Phase Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_lfo_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_lfo_phase_amount_index] = (int)propertyTag;
    // Global LFO Selection
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lfo_select");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lfo_select_index] = (int)propertyTag;
    // LFO 1 Sync
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lfo_1_sync");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lfo_1_sync_index] = (int)propertyTag;
    // LFO 2 Sync
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lfo_2_sync");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lfo_2_sync_index] = (int)propertyTag;
    // LFO 1 Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lfo_1_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lfo_1_rate_index] = (int)propertyTag;
    // LFO 2 Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lfo_2_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lfo_2_rate_index] = (int)propertyTag;
    // LFO 1 Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lfo_1_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lfo_1_waveshape_index] = (int)propertyTag;
    // LFO 2 Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lfo_2_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lfo_2_waveshape_index] = (int)propertyTag;
    // Op 1 Coarse Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_coarse_semitones");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_coarse_semitones_index] = (int)propertyTag;
    // Op 2 Coarse Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_coarse_semitones");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_coarse_semitones_index] = (int)propertyTag;
    // Op 3 Coarse Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_coarse_semitones");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_coarse_semitones_index] = (int)propertyTag;
    // Op 4 Coarse Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_coarse_semitones");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_coarse_semitones_index] = (int)propertyTag;
    // Op 5 Coarse Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_coarse_semitones");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_coarse_semitones_index] = (int)propertyTag;
    // Op 6 Coarse Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_coarse_semitones");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_coarse_semitones_index] = (int)propertyTag;
    // Op 1 Fine Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_freq_fine");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_freq_fine_index] = (int)propertyTag;
    // Op 2 Fine Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_freq_fine");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_freq_fine_index] = (int)propertyTag;
    // Op 3 Fine Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_freq_fine");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_freq_fine_index] = (int)propertyTag;
    // Op 4 Fine Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_freq_fine");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_freq_fine_index] = (int)propertyTag;
    // Op 5 Fine Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_freq_fine");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_freq_fine_index] = (int)propertyTag;
    // Op 6 Fine Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_freq_fine");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_freq_fine_index] = (int)propertyTag;
    // Op 1 Noise Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_noise_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_noise_mix_index] = (int)propertyTag;
    // Op 2 Noise Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_noise_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_noise_mix_index] = (int)propertyTag;
    // Op 3 Noise Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_noise_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_noise_mix_index] = (int)propertyTag;
    // Op 4 Noise Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_noise_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_noise_mix_index] = (int)propertyTag;
    // Op 5 Noise Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_noise_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_noise_mix_index] = (int)propertyTag;
    // Op 6 Noise Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_noise_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_noise_mix_index] = (int)propertyTag;
    // Op 1 Volume
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_volume");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_volume_index] = (int)propertyTag;
    // Op 2 Volume
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_volume");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_volume_index] = (int)propertyTag;
    // Op 3 Volume
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_volume");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_volume_index] = (int)propertyTag;
    // Op 4 Volume
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_volume");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_volume_index] = (int)propertyTag;
    // Op 5 Volume
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_volume");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_volume_index] = (int)propertyTag;
    // Op 6 Volume
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_volume");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_volume_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_wavetable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_wavetable_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_wavetable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_wavetable_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_wavetable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_wavetable_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_wavetable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_wavetable_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_wavetable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_wavetable_index] = (int)propertyTag;
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_wavetable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_wavetable_index] = (int)propertyTag;
    // Op 1 Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_waveshape_index] = (int)propertyTag;
    // Op 2 Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_waveshape_index] = (int)propertyTag;
    // Op 3 Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_waveshape_index] = (int)propertyTag;
    // Op 4 Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_waveshape_index] = (int)propertyTag;
    // Op 5 Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_waveshape_index] = (int)propertyTag;
    // Op 6 Wave
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_waveshape");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_waveshape_index] = (int)propertyTag;
    // Op 1 Number of Harmonics
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_num_harmonics");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_num_harmonics_index] = (int)propertyTag;
    // Op 2 Number of Harmonics
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_num_harmonics");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_num_harmonics_index] = (int)propertyTag;
    // Op 3 Number of Harmonics
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_num_harmonics");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_num_harmonics_index] = (int)propertyTag;
    // Op 4 Number of Harmonics
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_num_harmonics");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_num_harmonics_index] = (int)propertyTag;
    // Op 5 Number of Harmonics
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_num_harmonics");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_num_harmonics_index] = (int)propertyTag;
    // Op 6 Number of Harmonics
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_num_harmonics");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_num_harmonics_index] = (int)propertyTag;
    // Op 1 Ratio
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_ratio");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_ratio_index] = (int)propertyTag;
    // Op 2 Ratio
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_ratio");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_ratio_index] = (int)propertyTag;
    // Op 3 Ratio
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_ratio");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_ratio_index] = (int)propertyTag;
    // Op 4 Ratio
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_ratio");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_ratio_index] = (int)propertyTag;
    // Op 5 Ratio
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_ratio");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_ratio_index] = (int)propertyTag;
    // Op 6 Ratio
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_ratio");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_ratio_index] = (int)propertyTag;
    // Op 1 Phase Coherence
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_phase_coherence");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_phase_coherence_index] = (int)propertyTag;
    // Op 2 Phase Coherence
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_phase_coherence");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_phase_coherence_index] = (int)propertyTag;
    // Op 3 Phase Coherence
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_phase_coherence");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_phase_coherence_index] = (int)propertyTag;
    // Op 4 Phase Coherence
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_phase_coherence");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_phase_coherence_index] = (int)propertyTag;
    // Op 5 Phase Coherence
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_phase_coherence");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_phase_coherence_index] = (int)propertyTag;
    // Op 6 Phase Coherence
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_phase_coherence");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_phase_coherence_index] = (int)propertyTag;
    // Op 1 Key Reset
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_reset");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_reset_index] = (int)propertyTag;
    // Op 2 Key Reset
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_reset");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_reset_index] = (int)propertyTag;
    // Op 3 Key Reset
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_reset");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_reset_index] = (int)propertyTag;
    // Op 4 Key Reset
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_reset");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_reset_index] = (int)propertyTag;
    // Op 5 Key Reset
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_reset");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_reset_index] = (int)propertyTag;
    // Op 6 Key Reset
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_reset");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_reset_index] = (int)propertyTag;
    // Number of Voices
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "unison_voices");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[unison_voices_index] = (int)propertyTag;
    // Detuning
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "unison_detune");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[unison_detune_index] = (int)propertyTag;
    // Modifier X
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "modifier_x");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[modifier_x_index] = (int)propertyTag;
    // Modifier Y
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "modifier_y");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[modifier_y_index] = (int)propertyTag;
    // Operator Selection
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "operator_select");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[operator_select_index] = (int)propertyTag;
    // Envelope/Harmonics Selection
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "env_harm_select");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[env_harm_select_index] = (int)propertyTag;
    // FM/RM Selection
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "fm_rm_select");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[fm_rm_select_index] = (int)propertyTag;
    // Op 1 Solo
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_solo");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_solo_index] = (int)propertyTag;
    // Op 2 Solo
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_solo");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_solo_index] = (int)propertyTag;
    // Op 3 Solo
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_solo");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_solo_index] = (int)propertyTag;
    // Op 4 Solo
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_solo");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_solo_index] = (int)propertyTag;
    // Op 5 Solo
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_solo");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_solo_index] = (int)propertyTag;
    // Op 6 Solo
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_solo");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_solo_index] = (int)propertyTag;
    // Filter 1 Solo
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "f1_solo");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[f1_solo_index] = (int)propertyTag;
    // Filter 2 Solo
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "f2_solo");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[f2_solo_index] = (int)propertyTag;
    // Op 1 to Op 1 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_1_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_1_fm_index] = (int)propertyTag;
    // Op 1 to Op 1 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_1_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_1_rm_index] = (int)propertyTag;
    // Op 2 to Op 1 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_1_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_1_fm_index] = (int)propertyTag;
    // Op 2 to Op 1 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_1_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_1_rm_index] = (int)propertyTag;
    // Op 3 to Op 1 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_1_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_1_fm_index] = (int)propertyTag;
    // Op 3 to Op 1 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_1_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_1_rm_index] = (int)propertyTag;
    // Op 4 to Op 1 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_1_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_1_fm_index] = (int)propertyTag;
    // Op 4 to Op 1 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_1_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_1_rm_index] = (int)propertyTag;
    // Op 5 to Op 1 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_1_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_1_fm_index] = (int)propertyTag;
    // Op 5 to Op 1 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_1_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_1_rm_index] = (int)propertyTag;
    // Op 6 to Op 1 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_1_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_1_fm_index] = (int)propertyTag;
    // Op 6 to Op 1 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_1_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_1_rm_index] = (int)propertyTag;
    // Op 1 to Op 2 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_2_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_2_fm_index] = (int)propertyTag;
    // Op 1 to Op 2 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_2_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_2_rm_index] = (int)propertyTag;
    // Op 2 to Op 2 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_2_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_2_fm_index] = (int)propertyTag;
    // Op 2 to Op 2 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_2_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_2_rm_index] = (int)propertyTag;
    // Op 3 to Op 2 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_2_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_2_fm_index] = (int)propertyTag;
    // Op 3 to Op 2 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_2_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_2_rm_index] = (int)propertyTag;
    // Op 4 to Op 2 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_2_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_2_fm_index] = (int)propertyTag;
    // Op 4 to Op 2 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_2_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_2_rm_index] = (int)propertyTag;
    // Op 5 to Op 2 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_2_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_2_fm_index] = (int)propertyTag;
    // Op 5 to Op 2 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_2_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_2_rm_index] = (int)propertyTag;
    // Op 6 to Op 2 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_2_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_2_fm_index] = (int)propertyTag;
    // Op 6 to Op 2 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_2_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_2_rm_index] = (int)propertyTag;
    // Op 1 to Op 3 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_3_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_3_fm_index] = (int)propertyTag;
    // Op 1 to Op 3 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_3_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_3_rm_index] = (int)propertyTag;
    // Op 2 to Op 3 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_3_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_3_fm_index] = (int)propertyTag;
    // Op 2 to Op 3 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_3_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_3_rm_index] = (int)propertyTag;
    // Op 3 to Op 3 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_3_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_3_fm_index] = (int)propertyTag;
    // Op 3 to Op 3 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_3_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_3_rm_index] = (int)propertyTag;
    // Op 4 to Op 3 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_3_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_3_fm_index] = (int)propertyTag;
    // Op 4 to Op 3 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_3_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_3_rm_index] = (int)propertyTag;
    // Op 5 to Op 3 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_3_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_3_fm_index] = (int)propertyTag;
    // Op 5 to Op 3 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_3_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_3_rm_index] = (int)propertyTag;
    // Op 6 to Op 3 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_3_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_3_fm_index] = (int)propertyTag;
    // Op 6 to Op 3 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_3_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_3_rm_index] = (int)propertyTag;
    // Op 1 to Op 4 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_4_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_4_fm_index] = (int)propertyTag;
    // Op 1 to Op 4 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_4_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_4_rm_index] = (int)propertyTag;
    // Op 2 to Op 4 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_4_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_4_fm_index] = (int)propertyTag;
    // Op 2 to Op 4 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_4_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_4_rm_index] = (int)propertyTag;
    // Op 3 to Op 4 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_4_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_4_fm_index] = (int)propertyTag;
    // Op 3 to Op 4 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_4_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_4_rm_index] = (int)propertyTag;
    // Op 4 to Op 4 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_4_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_4_fm_index] = (int)propertyTag;
    // Op 4 to Op 4 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_4_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_4_rm_index] = (int)propertyTag;
    // Op 5 to Op 4 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_4_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_4_fm_index] = (int)propertyTag;
    // Op 5 to Op 4 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_4_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_4_rm_index] = (int)propertyTag;
    // Op 6 to Op 4 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_4_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_4_fm_index] = (int)propertyTag;
    // Op 6 to Op 4 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_4_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_4_rm_index] = (int)propertyTag;
    // Op 1 to Op 5 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_5_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_5_fm_index] = (int)propertyTag;
    // Op 1 to Op 5 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_5_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_5_rm_index] = (int)propertyTag;
    // Op 2 to Op 5 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_5_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_5_fm_index] = (int)propertyTag;
    // Op 2 to Op 5 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_5_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_5_rm_index] = (int)propertyTag;
    // Op 3 to Op 5 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_5_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_5_fm_index] = (int)propertyTag;
    // Op 3 to Op 5 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_5_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_5_rm_index] = (int)propertyTag;
    // Op 4 to Op 5 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_5_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_5_fm_index] = (int)propertyTag;
    // Op 4 to Op 5 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_5_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_5_rm_index] = (int)propertyTag;
    // Op 5 to Op 5 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_5_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_5_fm_index] = (int)propertyTag;
    // Op 5 to Op 5 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_5_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_5_rm_index] = (int)propertyTag;
    // Op 6 to Op 5 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_5_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_5_fm_index] = (int)propertyTag;
    // Op 6 to Op 5 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_5_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_5_rm_index] = (int)propertyTag;
    // Op 1 to Op 6 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_6_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_6_fm_index] = (int)propertyTag;
    // Op 1 to Op 6 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_6_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_6_rm_index] = (int)propertyTag;
    // Op 2 to Op 6 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_6_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_6_fm_index] = (int)propertyTag;
    // Op 2 to Op 6 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_6_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_6_rm_index] = (int)propertyTag;
    // Op 3 to Op 6 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_6_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_6_fm_index] = (int)propertyTag;
    // Op 3 to Op 6 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_6_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_6_rm_index] = (int)propertyTag;
    // Op 4 to Op 6 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_6_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_6_fm_index] = (int)propertyTag;
    // Op 4 to Op 6 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_6_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_6_rm_index] = (int)propertyTag;
    // Op 5 to Op 6 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_6_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_6_fm_index] = (int)propertyTag;
    // Op 5 to Op 6 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_6_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_6_rm_index] = (int)propertyTag;
    // Op 6 to Op 6 FM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_6_fm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_6_fm_index] = (int)propertyTag;
    // Op 6 to Op 6 RM
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_6_rm");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_6_rm_index] = (int)propertyTag;
    // Op 1 to Filter 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_f1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_f1_index] = (int)propertyTag;
    // Op 2 to Filter 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_f1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_f1_index] = (int)propertyTag;
    // Op 3 to Filter 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_f1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_f1_index] = (int)propertyTag;
    // Op 4 to Filter 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_f1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_f1_index] = (int)propertyTag;
    // Op 5 to Filter 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_f1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_f1_index] = (int)propertyTag;
    // Op 6 to Filter 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_f1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_f1_index] = (int)propertyTag;
    // Op 1 to Filter 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_f2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_f2_index] = (int)propertyTag;
    // Op 2 to Filter 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_f2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_f2_index] = (int)propertyTag;
    // Op 3 to Filter 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_f2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_f2_index] = (int)propertyTag;
    // Op 4 to Filter 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_f2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_f2_index] = (int)propertyTag;
    // Op 5 to Filter 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_f2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_f2_index] = (int)propertyTag;
    // Op 6 to Filter 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_f2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_f2_index] = (int)propertyTag;
    // Op 1 Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_Pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_Pan_index] = (int)propertyTag;
    // Op 2 Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_Pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_Pan_index] = (int)propertyTag;
    // Op 3 Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_Pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_Pan_index] = (int)propertyTag;
    // Op 4 Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_Pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_Pan_index] = (int)propertyTag;
    // Op 5 Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_Pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_Pan_index] = (int)propertyTag;
    // Op 6 Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_Pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_Pan_index] = (int)propertyTag;
    // Filter 1 Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_f1_Pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_f1_Pan_index] = (int)propertyTag;
    // Filter 2 Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_f2_Pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_f2_Pan_index] = (int)propertyTag;
    // Op 1 Output
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_1_Out");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_1_Out_index] = (int)propertyTag;
    // Op 2 Output
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_2_Out");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_2_Out_index] = (int)propertyTag;
    // Op 3 Output
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_3_Out");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_3_Out_index] = (int)propertyTag;
    // Op 4 Output
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_4_Out");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_4_Out_index] = (int)propertyTag;
    // Op 5 Output
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_5_Out");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_5_Out_index] = (int)propertyTag;
    // Op 6 Output
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_6_Out");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_6_Out_index] = (int)propertyTag;
    // Filter 1 Output
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_f1_Out");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_f1_Out_index] = (int)propertyTag;
    // Filter 2 Output
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "matrix_f2_Out");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[matrix_f2_Out_index] = (int)propertyTag;
    // Waveform 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_1_index] = (int)propertyTag;
    // Waveform 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_2_index] = (int)propertyTag;
    // Waveform 3
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_3_index] = (int)propertyTag;
    // Waveform 4
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_4_index] = (int)propertyTag;
    // Waveform 5
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_5_index] = (int)propertyTag;
    // Waveform 6
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_6_index] = (int)propertyTag;
    // Waveform 7
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_7");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_7_index] = (int)propertyTag;
    // Waveform 8
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_8");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_8_index] = (int)propertyTag;
    // Waveform 9
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_9");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_9_index] = (int)propertyTag;
    // Waveform 10
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_10");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_10_index] = (int)propertyTag;
    // Waveform 11
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_11");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_11_index] = (int)propertyTag;
    // Waveform 12
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_12");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_12_index] = (int)propertyTag;
    // Waveform 13
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_13");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_13_index] = (int)propertyTag;
    // Waveform 14
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_14");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_14_index] = (int)propertyTag;
    // Waveform 15
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_15");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_15_index] = (int)propertyTag;
    // Waveform 16
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_16");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_16_index] = (int)propertyTag;
    // Waveform 17
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_17");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_17_index] = (int)propertyTag;
    // Waveform 18
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_18");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_18_index] = (int)propertyTag;
    // Waveform 19
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_19");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_19_index] = (int)propertyTag;
    // Waveform 20
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_20");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_20_index] = (int)propertyTag;
    // Waveform 21
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_21");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_21_index] = (int)propertyTag;
    // Waveform 22
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_22");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_22_index] = (int)propertyTag;
    // Waveform 23
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_23");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_23_index] = (int)propertyTag;
    // Waveform 24
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_24");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_24_index] = (int)propertyTag;
    // Waveform 25
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_25");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_25_index] = (int)propertyTag;
    // Waveform 26
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_26");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_26_index] = (int)propertyTag;
    // Waveform 27
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_27");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_27_index] = (int)propertyTag;
    // Waveform 28
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_28");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_28_index] = (int)propertyTag;
    // Waveform 29
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_29");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_29_index] = (int)propertyTag;
    // Waveform 30
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_30");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_30_index] = (int)propertyTag;
    // Waveform 31
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_31");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_31_index] = (int)propertyTag;
    // Waveform 32
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_32");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_32_index] = (int)propertyTag;
    // Waveform 33
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_33");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_33_index] = (int)propertyTag;
    // Waveform 34
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_34");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_34_index] = (int)propertyTag;
    // Waveform 35
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_35");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_35_index] = (int)propertyTag;
    // Waveform 36
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_36");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_36_index] = (int)propertyTag;
    // Waveform 37
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_37");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_37_index] = (int)propertyTag;
    // Waveform 38
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_38");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_38_index] = (int)propertyTag;
    // Waveform 39
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_39");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_39_index] = (int)propertyTag;
    // Waveform 40
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_40");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_40_index] = (int)propertyTag;
    // Waveform 41
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_41");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_41_index] = (int)propertyTag;
    // Waveform 42
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_42");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_42_index] = (int)propertyTag;
    // Waveform 43
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_43");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_43_index] = (int)propertyTag;
    // Waveform 44
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_44");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_44_index] = (int)propertyTag;
    // Waveform 45
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_45");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_45_index] = (int)propertyTag;
    // Waveform 46
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_46");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_46_index] = (int)propertyTag;
    // Waveform 47
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_47");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_47_index] = (int)propertyTag;
    // Waveform 48
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_48");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_48_index] = (int)propertyTag;
    // Waveform 49
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_49");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_49_index] = (int)propertyTag;
    // Waveform 50
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_50");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_50_index] = (int)propertyTag;
    // Waveform 51
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_51");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_51_index] = (int)propertyTag;
    // Waveform 52
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_52");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_52_index] = (int)propertyTag;
    // Waveform 53
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_53");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_53_index] = (int)propertyTag;
    // Waveform 54
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_54");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_54_index] = (int)propertyTag;
    // Waveform 55
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_55");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_55_index] = (int)propertyTag;
    // Waveform 56
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_56");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_56_index] = (int)propertyTag;
    // Waveform 57
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_57");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_57_index] = (int)propertyTag;
    // Waveform 58
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_58");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_58_index] = (int)propertyTag;
    // Waveform 59
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_59");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_59_index] = (int)propertyTag;
    // Waveform 60
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_60");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_60_index] = (int)propertyTag;
    // Waveform 61
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_61");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_61_index] = (int)propertyTag;
    // Waveform 62
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_62");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_62_index] = (int)propertyTag;
    // Waveform 63
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_63");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_63_index] = (int)propertyTag;
    // Waveform 64
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_64");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_64_index] = (int)propertyTag;
    // Waveform 65
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_65");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_65_index] = (int)propertyTag;
    // Waveform 66
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_66");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_66_index] = (int)propertyTag;
    // Waveform 67
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_67");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_67_index] = (int)propertyTag;
    // Waveform 68
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_68");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_68_index] = (int)propertyTag;
    // Waveform 69
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_69");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_69_index] = (int)propertyTag;
    // Waveform 70
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_70");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_70_index] = (int)propertyTag;
    // Waveform 71
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_71");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_71_index] = (int)propertyTag;
    // Waveform 72
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_72");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_72_index] = (int)propertyTag;
    // Waveform 73
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_73");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_73_index] = (int)propertyTag;
    // Waveform 74
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_74");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_74_index] = (int)propertyTag;
    // Waveform 75
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_75");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_75_index] = (int)propertyTag;
    // Waveform 76
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_76");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_76_index] = (int)propertyTag;
    // Waveform 77
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_77");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_77_index] = (int)propertyTag;
    // Waveform 78
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_78");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_78_index] = (int)propertyTag;
    // Waveform 79
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_79");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_79_index] = (int)propertyTag;
    // Waveform 80
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_80");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_80_index] = (int)propertyTag;
    // Waveform 81
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_81");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_81_index] = (int)propertyTag;
    // Waveform 82
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_82");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_82_index] = (int)propertyTag;
    // Waveform 83
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_83");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_83_index] = (int)propertyTag;
    // Waveform 84
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "waveform_84");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[waveform_84_index] = (int)propertyTag;
    // Op 1 Pan Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_amount_index] = (int)propertyTag;
    // Op 2 Pan Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_amount_index] = (int)propertyTag;
    // Op 3 Pan Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_amount_index] = (int)propertyTag;
    // Op 4 Pan Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_amount_index] = (int)propertyTag;
    // Op 5 Pan Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_amount_index] = (int)propertyTag;
    // Op 6 Pan Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_amount_index] = (int)propertyTag;
    // Op 1 Volume Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_amount_index] = (int)propertyTag;
    // Op 2 Volume Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_amount_index] = (int)propertyTag;
    // Op 3 Volume Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_amount_index] = (int)propertyTag;
    // Op 4 Volume Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_amount_index] = (int)propertyTag;
    // Op 5 Volume Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_amount_index] = (int)propertyTag;
    // Op 6 Volume Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_amount_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_amount_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_amount_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_amount_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_amount_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_amount_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_amount_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_amount_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_amount_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_amount_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_amount_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_amount_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_amount_index] = (int)propertyTag;
    // Op 1 Phase Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_amount_index] = (int)propertyTag;
    // Op 2 Phase Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_amount_index] = (int)propertyTag;
    // Op 3 Phase Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_amount_index] = (int)propertyTag;
    // Op 4 Phase Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_amount_index] = (int)propertyTag;
    // Op 5 Phase Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_amount_index] = (int)propertyTag;
    // Op 6 Phase Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_amount_index] = (int)propertyTag;
    // Harmonics Normalization
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "harmonics_normalization");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[harmonics_normalization_index] = (int)propertyTag;
    // Harmonics Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "harmonics_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[harmonics_settings_index] = (int)propertyTag;
    // Envelope Copy Buffer
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "env_copy_buffer");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[env_copy_buffer_index] = (int)propertyTag;
    // Harmonics Copy Buffer
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "harm_copy_buffer");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[harm_copy_buffer_index] = (int)propertyTag;
    // Operator Copy Buffer
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op_copy_buffer");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op_copy_buffer_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_level_0_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_level_1_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_level_2_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_level_3_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_level_4_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_level_5_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_level_6_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_time_1_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_time_2_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_time_3_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_time_4_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_time_5_index] = (int)propertyTag;
    // Op 1 Pan Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_time_6_index] = (int)propertyTag;
    // Op 1 Pan Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_times_synced_index] = (int)propertyTag;
    // Op 1 Pan Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_curves_index] = (int)propertyTag;
    // Op 1 Pan Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_settings_index] = (int)propertyTag;
    // Op 1 Pan Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pan_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pan_loop_mode_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_level_0_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_level_1_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_level_2_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_level_3_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_level_4_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_level_5_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_level_6_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_time_1_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_time_2_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_time_3_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_time_4_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_time_5_index] = (int)propertyTag;
    // Op 2 Pan Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_time_6_index] = (int)propertyTag;
    // Op 2 Pan Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_times_synced_index] = (int)propertyTag;
    // Op 2 Pan Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_curves_index] = (int)propertyTag;
    // Op 2 Pan Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_settings_index] = (int)propertyTag;
    // Op 2 Pan Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pan_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pan_loop_mode_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_level_0_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_level_1_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_level_2_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_level_3_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_level_4_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_level_5_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_level_6_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_time_1_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_time_2_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_time_3_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_time_4_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_time_5_index] = (int)propertyTag;
    // Op 3 Pan Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_time_6_index] = (int)propertyTag;
    // Op 3 Pan Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_times_synced_index] = (int)propertyTag;
    // Op 3 Pan Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_curves_index] = (int)propertyTag;
    // Op 3 Pan Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_settings_index] = (int)propertyTag;
    // Op 3 Pan Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pan_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pan_loop_mode_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_level_0_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_level_1_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_level_2_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_level_3_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_level_4_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_level_5_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_level_6_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_time_1_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_time_2_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_time_3_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_time_4_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_time_5_index] = (int)propertyTag;
    // Op 4 Pan Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_time_6_index] = (int)propertyTag;
    // Op 4 Pan Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_times_synced_index] = (int)propertyTag;
    // Op 4 Pan Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_curves_index] = (int)propertyTag;
    // Op 4 Pan Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_settings_index] = (int)propertyTag;
    // Op 4 Pan Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pan_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pan_loop_mode_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_level_0_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_level_1_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_level_2_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_level_3_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_level_4_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_level_5_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_level_6_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_time_1_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_time_2_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_time_3_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_time_4_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_time_5_index] = (int)propertyTag;
    // Op 5 Pan Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_time_6_index] = (int)propertyTag;
    // Op 5 Pan Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_times_synced_index] = (int)propertyTag;
    // Op 5 Pan Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_curves_index] = (int)propertyTag;
    // Op 5 Pan Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_settings_index] = (int)propertyTag;
    // Op 5 Pan Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pan_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pan_loop_mode_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_level_0_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_level_1_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_level_2_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_level_3_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_level_4_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_level_5_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_level_6_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_time_1_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_time_2_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_time_3_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_time_4_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_time_5_index] = (int)propertyTag;
    // Op 6 Pan Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_time_6_index] = (int)propertyTag;
    // Op 6 Pan Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_times_synced_index] = (int)propertyTag;
    // Op 6 Pan Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_curves_index] = (int)propertyTag;
    // Op 6 Pan Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_settings_index] = (int)propertyTag;
    // Op 6 Pan Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pan_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pan_loop_mode_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_level_0_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_level_1_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_level_2_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_level_3_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_level_4_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_level_5_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_level_6_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_time_1_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_time_2_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_time_3_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_time_4_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_time_5_index] = (int)propertyTag;
    // Op 1 Volume Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_time_6_index] = (int)propertyTag;
    // Op 1 Volume Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_times_synced_index] = (int)propertyTag;
    // Op 1 Volume Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_curves_index] = (int)propertyTag;
    // Op 1 Volume Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_settings_index] = (int)propertyTag;
    // Op 1 Volume Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_vol_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_vol_loop_mode_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_level_0_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_level_1_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_level_2_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_level_3_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_level_4_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_level_5_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_level_6_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_time_1_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_time_2_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_time_3_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_time_4_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_time_5_index] = (int)propertyTag;
    // Op 2 Volume Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_time_6_index] = (int)propertyTag;
    // Op 2 Volume Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_times_synced_index] = (int)propertyTag;
    // Op 2 Volume Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_curves_index] = (int)propertyTag;
    // Op 2 Volume Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_settings_index] = (int)propertyTag;
    // Op 2 Volume Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_vol_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_vol_loop_mode_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_level_0_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_level_1_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_level_2_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_level_3_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_level_4_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_level_5_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_level_6_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_time_1_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_time_2_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_time_3_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_time_4_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_time_5_index] = (int)propertyTag;
    // Op 3 Volume Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_time_6_index] = (int)propertyTag;
    // Op 3 Volume Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_times_synced_index] = (int)propertyTag;
    // Op 3 Volume Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_curves_index] = (int)propertyTag;
    // Op 3 Volume Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_settings_index] = (int)propertyTag;
    // Op 3 Volume Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_vol_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_vol_loop_mode_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_level_0_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_level_1_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_level_2_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_level_3_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_level_4_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_level_5_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_level_6_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_time_1_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_time_2_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_time_3_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_time_4_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_time_5_index] = (int)propertyTag;
    // Op 4 Volume Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_time_6_index] = (int)propertyTag;
    // Op 4 Volume Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_times_synced_index] = (int)propertyTag;
    // Op 4 Volume Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_curves_index] = (int)propertyTag;
    // Op 4 Volume Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_settings_index] = (int)propertyTag;
    // Op 4 Volume Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_vol_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_vol_loop_mode_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_level_0_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_level_1_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_level_2_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_level_3_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_level_4_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_level_5_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_level_6_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_time_1_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_time_2_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_time_3_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_time_4_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_time_5_index] = (int)propertyTag;
    // Op 5 Volume Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_time_6_index] = (int)propertyTag;
    // Op 5 Volume Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_times_synced_index] = (int)propertyTag;
    // Op 5 Volume Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_curves_index] = (int)propertyTag;
    // Op 5 Volume Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_settings_index] = (int)propertyTag;
    // Op 5 Volume Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_vol_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_vol_loop_mode_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_level_0_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_level_1_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_level_2_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_level_3_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_level_4_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_level_5_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_level_6_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_time_1_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_time_2_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_time_3_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_time_4_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_time_5_index] = (int)propertyTag;
    // Op 6 Volume Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_time_6_index] = (int)propertyTag;
    // Op 6 Volume Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_times_synced_index] = (int)propertyTag;
    // Op 6 Volume Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_curves_index] = (int)propertyTag;
    // Op 6 Volume Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_settings_index] = (int)propertyTag;
    // Op 6 Volume Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_vol_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_vol_loop_mode_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_level_0_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_level_1_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_level_2_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_level_3_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_level_4_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_level_5_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_level_6_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_time_1_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_time_2_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_time_3_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_time_4_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_time_5_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_time_6_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_times_synced_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_curves_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_settings_index] = (int)propertyTag;
    // Op 1 Modulation Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_mod_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_mod_loop_mode_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_level_0_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_level_1_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_level_2_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_level_3_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_level_4_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_level_5_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_level_6_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_time_1_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_time_2_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_time_3_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_time_4_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_time_5_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_time_6_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_times_synced_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_curves_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_settings_index] = (int)propertyTag;
    // Op 2 Modulation Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_mod_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_mod_loop_mode_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_level_0_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_level_1_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_level_2_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_level_3_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_level_4_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_level_5_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_level_6_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_time_1_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_time_2_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_time_3_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_time_4_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_time_5_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_time_6_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_times_synced_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_curves_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_settings_index] = (int)propertyTag;
    // Op 3 Modulation Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_mod_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_mod_loop_mode_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_level_0_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_level_1_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_level_2_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_level_3_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_level_4_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_level_5_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_level_6_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_time_1_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_time_2_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_time_3_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_time_4_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_time_5_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_time_6_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_times_synced_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_curves_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_settings_index] = (int)propertyTag;
    // Op 4 Modulation Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_mod_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_mod_loop_mode_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_level_0_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_level_1_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_level_2_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_level_3_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_level_4_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_level_5_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_level_6_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_time_1_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_time_2_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_time_3_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_time_4_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_time_5_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_time_6_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_times_synced_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_curves_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_settings_index] = (int)propertyTag;
    // Op 5 Modulation Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_mod_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_mod_loop_mode_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_level_0_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_level_1_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_level_2_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_level_3_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_level_4_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_level_5_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_level_6_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_time_1_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_time_2_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_time_3_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_time_4_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_time_5_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_time_6_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_times_synced_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_curves_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_settings_index] = (int)propertyTag;
    // Op 6 Modulation Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_mod_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_mod_loop_mode_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_level_0_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_level_1_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_level_2_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_level_3_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_level_4_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_level_5_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_level_6_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_time_1_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_time_2_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_time_3_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_time_4_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_time_5_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_time_6_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_times_synced_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_curves_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_settings_index] = (int)propertyTag;
    // Op 1 Pitch Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_pitch_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_pitch_loop_mode_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_level_0_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_level_1_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_level_2_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_level_3_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_level_4_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_level_5_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_level_6_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_time_1_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_time_2_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_time_3_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_time_4_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_time_5_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_time_6_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_times_synced_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_curves_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_settings_index] = (int)propertyTag;
    // Op 2 Pitch Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_pitch_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_pitch_loop_mode_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_level_0_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_level_1_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_level_2_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_level_3_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_level_4_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_level_5_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_level_6_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_time_1_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_time_2_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_time_3_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_time_4_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_time_5_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_time_6_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_times_synced_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_curves_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_settings_index] = (int)propertyTag;
    // Op 3 Pitch Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_pitch_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_pitch_loop_mode_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_level_0_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_level_1_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_level_2_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_level_3_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_level_4_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_level_5_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_level_6_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_time_1_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_time_2_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_time_3_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_time_4_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_time_5_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_time_6_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_times_synced_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_curves_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_settings_index] = (int)propertyTag;
    // Op 4 Pitch Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_pitch_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_pitch_loop_mode_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_level_0_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_level_1_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_level_2_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_level_3_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_level_4_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_level_5_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_level_6_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_time_1_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_time_2_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_time_3_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_time_4_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_time_5_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_time_6_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_times_synced_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_curves_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_settings_index] = (int)propertyTag;
    // Op 5 Pitch Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_pitch_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_pitch_loop_mode_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_level_0_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_level_1_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_level_2_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_level_3_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_level_4_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_level_5_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_level_6_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_time_1_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_time_2_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_time_3_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_time_4_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_time_5_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_time_6_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_times_synced_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_curves_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_settings_index] = (int)propertyTag;
    // Op 6 Pitch Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_pitch_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_pitch_loop_mode_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_level_0_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_level_1_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_level_2_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_level_3_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_level_4_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_level_5_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_level_6_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_time_1_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_time_2_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_time_3_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_time_4_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_time_5_index] = (int)propertyTag;
    // Op 1 Phase Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_time_6_index] = (int)propertyTag;
    // Op 1 Phase Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_times_synced_index] = (int)propertyTag;
    // Op 1 Phase Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_curves_index] = (int)propertyTag;
    // Op 1 Phase Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_settings_index] = (int)propertyTag;
    // Op 1 Phase Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_env_phase_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_env_phase_loop_mode_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_level_0_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_level_1_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_level_2_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_level_3_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_level_4_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_level_5_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_level_6_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_time_1_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_time_2_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_time_3_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_time_4_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_time_5_index] = (int)propertyTag;
    // Op 2 Phase Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_time_6_index] = (int)propertyTag;
    // Op 2 Phase Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_times_synced_index] = (int)propertyTag;
    // Op 2 Phase Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_curves_index] = (int)propertyTag;
    // Op 2 Phase Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_settings_index] = (int)propertyTag;
    // Op 2 Phase Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_env_phase_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_env_phase_loop_mode_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_level_0_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_level_1_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_level_2_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_level_3_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_level_4_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_level_5_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_level_6_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_time_1_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_time_2_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_time_3_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_time_4_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_time_5_index] = (int)propertyTag;
    // Op 3 Phase Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_time_6_index] = (int)propertyTag;
    // Op 3 Phase Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_times_synced_index] = (int)propertyTag;
    // Op 3 Phase Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_curves_index] = (int)propertyTag;
    // Op 3 Phase Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_settings_index] = (int)propertyTag;
    // Op 3 Phase Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_env_phase_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_env_phase_loop_mode_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_level_0_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_level_1_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_level_2_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_level_3_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_level_4_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_level_5_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_level_6_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_time_1_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_time_2_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_time_3_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_time_4_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_time_5_index] = (int)propertyTag;
    // Op 4 Phase Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_time_6_index] = (int)propertyTag;
    // Op 4 Phase Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_times_synced_index] = (int)propertyTag;
    // Op 4 Phase Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_curves_index] = (int)propertyTag;
    // Op 4 Phase Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_settings_index] = (int)propertyTag;
    // Op 4 Phase Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_env_phase_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_env_phase_loop_mode_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_level_0_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_level_1_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_level_2_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_level_3_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_level_4_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_level_5_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_level_6_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_time_1_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_time_2_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_time_3_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_time_4_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_time_5_index] = (int)propertyTag;
    // Op 5 Phase Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_time_6_index] = (int)propertyTag;
    // Op 5 Phase Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_times_synced_index] = (int)propertyTag;
    // Op 5 Phase Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_curves_index] = (int)propertyTag;
    // Op 5 Phase Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_settings_index] = (int)propertyTag;
    // Op 5 Phase Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_env_phase_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_env_phase_loop_mode_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_level_0_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_level_1_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_level_2_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_level_3_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_level_4_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_level_5_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_level_6_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_time_1_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_time_2_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_time_3_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_time_4_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_time_5_index] = (int)propertyTag;
    // Op 6 Phase Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_time_6_index] = (int)propertyTag;
    // Op 6 Phase Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_times_synced_index] = (int)propertyTag;
    // Op 6 Phase Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_curves_index] = (int)propertyTag;
    // Op 6 Phase Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_settings_index] = (int)propertyTag;
    // Op 6 Phase Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_env_phase_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_env_phase_loop_mode_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_level_0_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_level_1_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_level_2_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_level_3_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_level_4_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_level_5_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_level_6_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_time_1_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_time_2_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_time_3_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_time_4_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_time_5_index] = (int)propertyTag;
    // Filter 1 Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_time_6_index] = (int)propertyTag;
    // Filter 1 Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_times_synced_index] = (int)propertyTag;
    // Filter 1 Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_curves_index] = (int)propertyTag;
    // Filter 1 Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_settings_index] = (int)propertyTag;
    // Filter 1 Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_env_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_env_loop_mode_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_level_0_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_level_1_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_level_2_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_level_3_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_level_4_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_level_5_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_level_6_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_time_1_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_time_2_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_time_3_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_time_4_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_time_5_index] = (int)propertyTag;
    // Filter 2 Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_time_6_index] = (int)propertyTag;
    // Filter 2 Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_times_synced_index] = (int)propertyTag;
    // Filter 2 Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_curves_index] = (int)propertyTag;
    // Filter 2 Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_settings_index] = (int)propertyTag;
    // Filter 2 Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_env_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_env_loop_mode_index] = (int)propertyTag;
    // Amp Envelope Stage 0 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_level_0");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_level_0_index] = (int)propertyTag;
    // Amp Envelope Stage 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_level_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_level_1_index] = (int)propertyTag;
    // Amp Envelope Stage 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_level_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_level_2_index] = (int)propertyTag;
    // Amp Envelope Stage 3 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_level_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_level_3_index] = (int)propertyTag;
    // Amp Envelope Stage 4 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_level_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_level_4_index] = (int)propertyTag;
    // Amp Envelope Stage 5 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_level_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_level_5_index] = (int)propertyTag;
    // Amp Envelope Stage 6 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_level_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_level_6_index] = (int)propertyTag;
    // Amp Envelope Stage 1 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_time_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_time_1_index] = (int)propertyTag;
    // Amp Envelope Stage 2 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_time_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_time_2_index] = (int)propertyTag;
    // Amp Envelope Stage 3 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_time_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_time_3_index] = (int)propertyTag;
    // Amp Envelope Stage 4 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_time_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_time_4_index] = (int)propertyTag;
    // Amp Envelope Stage 5 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_time_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_time_5_index] = (int)propertyTag;
    // Amp Envelope Stage 6 Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_time_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_time_6_index] = (int)propertyTag;
    // Amp Envelope Times Synced
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_times_synced");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_times_synced_index] = (int)propertyTag;
    // Amp Envelope Curves
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_curves");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_curves_index] = (int)propertyTag;
    // Amp Envelope Settings
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_settings");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_settings_index] = (int)propertyTag;
    // Amp Envelope Loop Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_env_loop_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_env_loop_mode_index] = (int)propertyTag;
    // Updating String
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "updating_string");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[updating_string_index] = (int)propertyTag;
    // Op 1 Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_magnitudes_index] = (int)propertyTag;
    // Op 1 Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_phases_index] = (int)propertyTag;
    // Op 1 Sine Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_sine_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_sine_magnitudes_index] = (int)propertyTag;
    // Op 1 Sine Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_sine_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_sine_phases_index] = (int)propertyTag;
    // Op 2 Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_magnitudes_index] = (int)propertyTag;
    // Op 2 Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_phases_index] = (int)propertyTag;
    // Op 2 Sine Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_sine_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_sine_magnitudes_index] = (int)propertyTag;
    // Op 2 Sine Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_sine_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_sine_phases_index] = (int)propertyTag;
    // Op 3 Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_magnitudes_index] = (int)propertyTag;
    // Op 3 Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_phases_index] = (int)propertyTag;
    // Op 3 Sine Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_sine_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_sine_magnitudes_index] = (int)propertyTag;
    // Op 3 Sine Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_sine_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_sine_phases_index] = (int)propertyTag;
    // Op 4 Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_magnitudes_index] = (int)propertyTag;
    // Op 4 Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_phases_index] = (int)propertyTag;
    // Op 4 Sine Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_sine_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_sine_magnitudes_index] = (int)propertyTag;
    // Op 4 Sine Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_sine_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_sine_phases_index] = (int)propertyTag;
    // Op 5 Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_magnitudes_index] = (int)propertyTag;
    // Op 5 Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_phases_index] = (int)propertyTag;
    // Op 5 Sine Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_sine_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_sine_magnitudes_index] = (int)propertyTag;
    // Op 5 Sine Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_sine_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_sine_phases_index] = (int)propertyTag;
    // Op 6 Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_magnitudes_index] = (int)propertyTag;
    // Op 6 Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_phases_index] = (int)propertyTag;
    // Op 6 Sine Magnitudes
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_sine_magnitudes");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_sine_magnitudes_index] = (int)propertyTag;
    // Op 6 Sine Phases
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_sine_phases");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_sine_phases_index] = (int)propertyTag;
    // Filter 1 Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_mode_index] = (int)propertyTag;
    // Filter 1 Frequency
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_frequency");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_frequency_index] = (int)propertyTag;
    // Filter 1 Post Decimation
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_post_decimation");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_post_decimation_index] = (int)propertyTag;
    // Filter 1 Decimation
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_decimation");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_decimation_index] = (int)propertyTag;
    // Filter 1 Resonance
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_resonance");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_resonance_index] = (int)propertyTag;
    // Filter 1 Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter1_envelope_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter1_envelope_amount_index] = (int)propertyTag;
    // Filter 2 Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_mode_index] = (int)propertyTag;
    // Filter 2 Frequency
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_frequency");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_frequency_index] = (int)propertyTag;
    // Filter 1 Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_filter1in");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_filter1in_index] = (int)propertyTag;
    // Filter 2 Saturation
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_saturation");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_saturation_index] = (int)propertyTag;
    // Filter 2 Resonance
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_resonance");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_resonance_index] = (int)propertyTag;
    // Filter 2 Envelope Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "filter2_envelope_amount");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[filter2_envelope_amount_index] = (int)propertyTag;
    // Routing 1 Source
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_1_source");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_1_source_index] = (int)propertyTag;
    // Routing 2 Source
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_2_source");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_2_source_index] = (int)propertyTag;
    // Routing 3 Source
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_3_source");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_3_source_index] = (int)propertyTag;
    // Routing 4 Source
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_4_source");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_4_source_index] = (int)propertyTag;
    // Routing 5 Source
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_5_source");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_5_source_index] = (int)propertyTag;
    // Routing 6 Source
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_6_source");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_6_source_index] = (int)propertyTag;
    // Routing 1 Destination Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_1_destination_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_1_destination_amt_index] = (int)propertyTag;
    // Routing 2 Destination Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_2_destination_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_2_destination_amt_index] = (int)propertyTag;
    // Routing 3 Destination Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_3_destination_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_3_destination_amt_index] = (int)propertyTag;
    // Routing 4 Destination Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_4_destination_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_4_destination_amt_index] = (int)propertyTag;
    // Routing 5 Destination Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_5_destination_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_5_destination_amt_index] = (int)propertyTag;
    // Routing 6 Destination Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_6_destination_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_6_destination_amt_index] = (int)propertyTag;
    // Drag Selection Row
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "drag_select_row");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[drag_select_row_index] = (int)propertyTag;
    // Routing 1 Destination
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_1_destination");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_1_destination_index] = (int)propertyTag;
    // Routing 2 Destination
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_2_destination");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_2_destination_index] = (int)propertyTag;
    // Routing 3 Destination
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_3_destination");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_3_destination_index] = (int)propertyTag;
    // Routing 4 Destination
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_4_destination");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_4_destination_index] = (int)propertyTag;
    // Routing 5 Destination
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_5_destination");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_5_destination_index] = (int)propertyTag;
    // Routing 6 Destination
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_6_destination");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_6_destination_index] = (int)propertyTag;
    // Routing 1 Scale Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_1_scale_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_1_scale_amt_index] = (int)propertyTag;
    // Routing 2 Scale Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_2_scale_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_2_scale_amt_index] = (int)propertyTag;
    // Routing 3 Scale Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_3_scale_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_3_scale_amt_index] = (int)propertyTag;
    // Routing 4 Scale Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_4_scale_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_4_scale_amt_index] = (int)propertyTag;
    // Routing 5 Scale Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_5_scale_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_5_scale_amt_index] = (int)propertyTag;
    // Routing 6 Scale Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_6_scale_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_6_scale_amt_index] = (int)propertyTag;
    // Routing 1 Scale
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_1_scale");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_1_scale_index] = (int)propertyTag;
    // Routing 2 Scale
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_2_scale");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_2_scale_index] = (int)propertyTag;
    // Routing 3 Scale
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_3_scale");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_3_scale_index] = (int)propertyTag;
    // Routing 4 Scale
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_4_scale");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_4_scale_index] = (int)propertyTag;
    // Routing 5 Scale
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_5_scale");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_5_scale_index] = (int)propertyTag;
    // Routing 6 Scale
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "routing_6_scale");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[routing_6_scale_index] = (int)propertyTag;
    // Chorus Enable
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "chorus_enable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[chorus_enable_index] = (int)propertyTag;
    // Chorus Delay
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "chorus_delay");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[chorus_delay_index] = (int)propertyTag;
    // Chorus Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "chorus_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[chorus_rate_index] = (int)propertyTag;
    // Chorus Depth
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "chorus_depth");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[chorus_depth_index] = (int)propertyTag;
    // Chorus Feedback
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "chorus_feedback");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[chorus_feedback_index] = (int)propertyTag;
    // Chorus Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "chorus_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[chorus_mix_index] = (int)propertyTag;
    // Delay Enable
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_enable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_enable_index] = (int)propertyTag;
    // Left Delay Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_left_time");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_left_time_index] = (int)propertyTag;
    // Right Delay Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_right_time");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_right_time_index] = (int)propertyTag;
    // Delay Feedback
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_feedback");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_feedback_index] = (int)propertyTag;
    // Delay Mode
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_mode");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_mode_index] = (int)propertyTag;
    // Delay Width
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_width");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_width_index] = (int)propertyTag;
    // Feedback Tone
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_fb_tone");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_fb_tone_index] = (int)propertyTag;
    // Feedback Pan
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_fb_pan");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_fb_pan_index] = (int)propertyTag;
    // Modulation Amount
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_mod_amt");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_mod_amt_index] = (int)propertyTag;
    // Modulation Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_mod_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_mod_rate_index] = (int)propertyTag;
    // Delay Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "delay_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[delay_mix_index] = (int)propertyTag;
    // Reverb Enable
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "reverb_enable");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[reverb_enable_index] = (int)propertyTag;
    // Reverb Low Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "reverb_time_low");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[reverb_time_low_index] = (int)propertyTag;
    // Reverb Mid Time
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "reverb_time_mid");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[reverb_time_mid_index] = (int)propertyTag;
    // Reverb Low-Mid Crossover
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "reverb_crossover");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[reverb_crossover_index] = (int)propertyTag;
    // Reverb Damping
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "reverb_damping");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[reverb_damping_index] = (int)propertyTag;
    // Reverb Input Delay
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "reverb_delay");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[reverb_delay_index] = (int)propertyTag;
    // Reverb Mix
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "reverb_mix");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[reverb_mix_index] = (int)propertyTag;
    // Op 1 Keyboard Tracking Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op1_kb_tracking");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op1_kb_tracking_index] = (int)propertyTag;
    // Op 2 Keyboard Tracking Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op2_kb_tracking");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op2_kb_tracking_index] = (int)propertyTag;
    // Op 3 Keyboard Tracking Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op3_kb_tracking");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op3_kb_tracking_index] = (int)propertyTag;
    // Op 4 Keyboard Tracking Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op4_kb_tracking");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op4_kb_tracking_index] = (int)propertyTag;
    // Op 5 Keyboard Tracking Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op5_kb_tracking");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op5_kb_tracking_index] = (int)propertyTag;
    // Op 6 Keyboard Tracking Semitones
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "op6_kb_tracking");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[op6_kb_tracking_index] = (int)propertyTag;
    // Sample Rate
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "my_sample_rate");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[my_sample_rate_index] = (int)propertyTag;
    // Oversampling
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "oversampling");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[oversampling_index] = (int)propertyTag;
    // Version
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "version");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[version_index] = (int)propertyTag;
}

typedef struct buffers {
    // buffers
    TJBox_AudioSample *audio_out_l_samples;
    TJBox_AudioSample *audio_out_l_samples_prev;
    TJBox_AudioSample *audio_out_r_samples;
    TJBox_AudioSample *audio_out_r_samples_prev;
    TJBox_Value audio_out_l_buffer;
    TJBox_Value audio_out_r_buffer;
    int audio_out_l_sample_count;
    int audio_out_r_sample_count;
} buffers_t;

typedef struct instance {
    int tags[sizeofTags];
    data_t *data_cur;
    data_t *data_prev;
    outputs_t *outputs_cur;
    outputs_t *outputs_prev;
    buffers_t *buffers;
    dsp_t *dsp_cur;
    bool crossfade;
    TJBox_Float32 crossfade_counter;
    TJBox_Float32 crossfade_increment;
} instance_t;

void *JBox_Export_CreateNativeObject(const char iOperation[], const TJBox_Value iParams[], TJBox_UInt32 iParamCount) {
    if (iParams) {} // unused
    if (*iOperation == 'I' && iParamCount == 0) {
        SetupDebug();
        WriteDebug("CreateNativeObject: %s\n", iOperation);
        // instance
        instance_t *myInstance = NULL;
        myInstance = new instance_t;
        CreateTagTable(myInstance->tags);
        myInstance->data_cur = new data_t();
        myInstance->data_prev = new data_t();
        myInstance->outputs_cur = new outputs_t();
        myInstance->outputs_prev = new outputs_t();
        myInstance->buffers = new buffers_t;
        #if BLAM_MALLOC
        int alignment = JBox_GetMemoryAlignment();
        #endif
        myInstance->buffers->audio_out_l_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_l_samples, 0, sizeof(TJBox_AudioSample)*BATCH_SIZE);
        myInstance->buffers->audio_out_l_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_l_samples_prev, 0, sizeof(TJBox_AudioSample)*BATCH_SIZE);
        myInstance->buffers->audio_out_r_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_r_samples, 0, sizeof(TJBox_AudioSample)*BATCH_SIZE);
        myInstance->buffers->audio_out_r_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_r_samples_prev, 0, sizeof(TJBox_AudioSample)*BATCH_SIZE);
        myInstance->dsp_cur = new dsp_t(myInstance->data_cur, myInstance->outputs_cur);
        myInstance->crossfade = false;
        WriteDebug("Created instance! myInstance @ %x\n", myInstance);
        return myInstance;
    }
    else {
        //WriteDebug("CreateNativeObject: iOperation = %s, iParamCount = %d\n", iOperation, iParamCount);
        return dsp_t::create_native_object(iOperation, iParams, iParamCount);
        //return NULL;
    }
}

#if BLAM_DEBUG
const char *const bool_names[] = {
    "False",
    "True",
};
#endif

#if BLAM_DEBUG
const char* const pitch_wheel_range_names[] = {
    "  0",
    "  1",
    "  2",
    "  3",
    "  4",
    "  5",
    "  6",
    "  7",
    "  8",
    "  9",
    " 10",
    " 11",
    " 12",
    " 13",
    " 14",
    " 15",
    " 16",
    " 17",
    " 18",
    " 19",
    " 20",
    " 21",
    " 22",
    " 23",
    " 24",
};
#endif

#if BLAM_DEBUG
const char* const legato_names[] = {
    "Off",
    "On",
};
#endif

#if BLAM_DEBUG
const char* const polyphony_names[] = {
    "  1",
    "  2",
    "  3",
    "  4",
    "  5",
    "  6",
    "  7",
    "  8",
    "  9",
    " 10",
    " 11",
    " 12",
};
#endif

#if BLAM_DEBUG
const char* const op1_lfo_sync_names[] = {
    "Free",
    "Key Reset",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op2_lfo_sync_names[] = {
    "Free",
    "Key Reset",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op3_lfo_sync_names[] = {
    "Free",
    "Key Reset",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op4_lfo_sync_names[] = {
    "Free",
    "Key Reset",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op5_lfo_sync_names[] = {
    "Free",
    "Key Reset",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op6_lfo_sync_names[] = {
    "Free",
    "Key Reset",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const lfo_1_sync_names[] = {
    "Free",
    "Key Reset",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const lfo_2_sync_names[] = {
    "Free",
    "Key Reset",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op1_num_harmonics_names[] = {
    "1",
    "2",
    "3",
    "4",
    "5",
    "6",
    "7",
    "8",
    "9",
    "10",
    "11",
    "12",
    "13",
    "14",
    "15",
    "16",
    "17",
    "18",
    "19",
    "20",
    "21",
    "22",
    "23",
    "24",
    "25",
    "26",
    "27",
    "28",
    "29",
    "30",
    "31",
    "32",
    "33",
    "34",
    "35",
    "36",
    "37",
    "38",
    "39",
    "40",
    "41",
    "42",
    "43",
    "44",
    "45",
    "46",
    "47",
    "48",
    "49",
    "50",
    "51",
    "52",
    "53",
    "54",
    "55",
    "56",
    "57",
    "58",
    "59",
    "60",
    "61",
    "62",
    "63",
    "64",
    "65",
    "66",
    "67",
    "68",
    "69",
    "70",
    "71",
    "72",
    "73",
    "74",
    "75",
    "76",
    "77",
    "78",
    "79",
    "80",
    "81",
    "82",
    "83",
    "84",
    "85",
    "86",
    "87",
    "88",
    "89",
    "90",
    "91",
    "92",
    "93",
    "94",
    "95",
    "96",
    "97",
    "98",
    "99",
    "100",
    "All",
};
#endif

#if BLAM_DEBUG
const char* const op2_num_harmonics_names[] = {
    "1",
    "2",
    "3",
    "4",
    "5",
    "6",
    "7",
    "8",
    "9",
    "10",
    "11",
    "12",
    "13",
    "14",
    "15",
    "16",
    "17",
    "18",
    "19",
    "20",
    "21",
    "22",
    "23",
    "24",
    "25",
    "26",
    "27",
    "28",
    "29",
    "30",
    "31",
    "32",
    "33",
    "34",
    "35",
    "36",
    "37",
    "38",
    "39",
    "40",
    "41",
    "42",
    "43",
    "44",
    "45",
    "46",
    "47",
    "48",
    "49",
    "50",
    "51",
    "52",
    "53",
    "54",
    "55",
    "56",
    "57",
    "58",
    "59",
    "60",
    "61",
    "62",
    "63",
    "64",
    "65",
    "66",
    "67",
    "68",
    "69",
    "70",
    "71",
    "72",
    "73",
    "74",
    "75",
    "76",
    "77",
    "78",
    "79",
    "80",
    "81",
    "82",
    "83",
    "84",
    "85",
    "86",
    "87",
    "88",
    "89",
    "90",
    "91",
    "92",
    "93",
    "94",
    "95",
    "96",
    "97",
    "98",
    "99",
    "100",
    "All",
};
#endif

#if BLAM_DEBUG
const char* const op3_num_harmonics_names[] = {
    "1",
    "2",
    "3",
    "4",
    "5",
    "6",
    "7",
    "8",
    "9",
    "10",
    "11",
    "12",
    "13",
    "14",
    "15",
    "16",
    "17",
    "18",
    "19",
    "20",
    "21",
    "22",
    "23",
    "24",
    "25",
    "26",
    "27",
    "28",
    "29",
    "30",
    "31",
    "32",
    "33",
    "34",
    "35",
    "36",
    "37",
    "38",
    "39",
    "40",
    "41",
    "42",
    "43",
    "44",
    "45",
    "46",
    "47",
    "48",
    "49",
    "50",
    "51",
    "52",
    "53",
    "54",
    "55",
    "56",
    "57",
    "58",
    "59",
    "60",
    "61",
    "62",
    "63",
    "64",
    "65",
    "66",
    "67",
    "68",
    "69",
    "70",
    "71",
    "72",
    "73",
    "74",
    "75",
    "76",
    "77",
    "78",
    "79",
    "80",
    "81",
    "82",
    "83",
    "84",
    "85",
    "86",
    "87",
    "88",
    "89",
    "90",
    "91",
    "92",
    "93",
    "94",
    "95",
    "96",
    "97",
    "98",
    "99",
    "100",
    "All",
};
#endif

#if BLAM_DEBUG
const char* const op4_num_harmonics_names[] = {
    "1",
    "2",
    "3",
    "4",
    "5",
    "6",
    "7",
    "8",
    "9",
    "10",
    "11",
    "12",
    "13",
    "14",
    "15",
    "16",
    "17",
    "18",
    "19",
    "20",
    "21",
    "22",
    "23",
    "24",
    "25",
    "26",
    "27",
    "28",
    "29",
    "30",
    "31",
    "32",
    "33",
    "34",
    "35",
    "36",
    "37",
    "38",
    "39",
    "40",
    "41",
    "42",
    "43",
    "44",
    "45",
    "46",
    "47",
    "48",
    "49",
    "50",
    "51",
    "52",
    "53",
    "54",
    "55",
    "56",
    "57",
    "58",
    "59",
    "60",
    "61",
    "62",
    "63",
    "64",
    "65",
    "66",
    "67",
    "68",
    "69",
    "70",
    "71",
    "72",
    "73",
    "74",
    "75",
    "76",
    "77",
    "78",
    "79",
    "80",
    "81",
    "82",
    "83",
    "84",
    "85",
    "86",
    "87",
    "88",
    "89",
    "90",
    "91",
    "92",
    "93",
    "94",
    "95",
    "96",
    "97",
    "98",
    "99",
    "100",
    "All",
};
#endif

#if BLAM_DEBUG
const char* const op5_num_harmonics_names[] = {
    "1",
    "2",
    "3",
    "4",
    "5",
    "6",
    "7",
    "8",
    "9",
    "10",
    "11",
    "12",
    "13",
    "14",
    "15",
    "16",
    "17",
    "18",
    "19",
    "20",
    "21",
    "22",
    "23",
    "24",
    "25",
    "26",
    "27",
    "28",
    "29",
    "30",
    "31",
    "32",
    "33",
    "34",
    "35",
    "36",
    "37",
    "38",
    "39",
    "40",
    "41",
    "42",
    "43",
    "44",
    "45",
    "46",
    "47",
    "48",
    "49",
    "50",
    "51",
    "52",
    "53",
    "54",
    "55",
    "56",
    "57",
    "58",
    "59",
    "60",
    "61",
    "62",
    "63",
    "64",
    "65",
    "66",
    "67",
    "68",
    "69",
    "70",
    "71",
    "72",
    "73",
    "74",
    "75",
    "76",
    "77",
    "78",
    "79",
    "80",
    "81",
    "82",
    "83",
    "84",
    "85",
    "86",
    "87",
    "88",
    "89",
    "90",
    "91",
    "92",
    "93",
    "94",
    "95",
    "96",
    "97",
    "98",
    "99",
    "100",
    "All",
};
#endif

#if BLAM_DEBUG
const char* const op6_num_harmonics_names[] = {
    "1",
    "2",
    "3",
    "4",
    "5",
    "6",
    "7",
    "8",
    "9",
    "10",
    "11",
    "12",
    "13",
    "14",
    "15",
    "16",
    "17",
    "18",
    "19",
    "20",
    "21",
    "22",
    "23",
    "24",
    "25",
    "26",
    "27",
    "28",
    "29",
    "30",
    "31",
    "32",
    "33",
    "34",
    "35",
    "36",
    "37",
    "38",
    "39",
    "40",
    "41",
    "42",
    "43",
    "44",
    "45",
    "46",
    "47",
    "48",
    "49",
    "50",
    "51",
    "52",
    "53",
    "54",
    "55",
    "56",
    "57",
    "58",
    "59",
    "60",
    "61",
    "62",
    "63",
    "64",
    "65",
    "66",
    "67",
    "68",
    "69",
    "70",
    "71",
    "72",
    "73",
    "74",
    "75",
    "76",
    "77",
    "78",
    "79",
    "80",
    "81",
    "82",
    "83",
    "84",
    "85",
    "86",
    "87",
    "88",
    "89",
    "90",
    "91",
    "92",
    "93",
    "94",
    "95",
    "96",
    "97",
    "98",
    "99",
    "100",
    "All",
};
#endif

#if BLAM_DEBUG
const char* const fm_rm_select_names[] = {
    "Off",
    "On",
};
#endif

#if BLAM_DEBUG
const char* const op1_solo_names[] = {
    "Off",
    "Enabled",
};
#endif

#if BLAM_DEBUG
const char* const op2_solo_names[] = {
    "Off",
    "Enabled",
};
#endif

#if BLAM_DEBUG
const char* const op3_solo_names[] = {
    "Off",
    "Enabled",
};
#endif

#if BLAM_DEBUG
const char* const op4_solo_names[] = {
    "Off",
    "Enabled",
};
#endif

#if BLAM_DEBUG
const char* const op5_solo_names[] = {
    "Off",
    "Enabled",
};
#endif

#if BLAM_DEBUG
const char* const op6_solo_names[] = {
    "Off",
    "Enabled",
};
#endif

#if BLAM_DEBUG
const char* const f1_solo_names[] = {
    "Off",
    "Enabled",
};
#endif

#if BLAM_DEBUG
const char* const f2_solo_names[] = {
    "Off",
    "Enabled",
};
#endif

#if BLAM_DEBUG
const char* const op1_env_pan_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op2_env_pan_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op3_env_pan_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op4_env_pan_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op5_env_pan_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op6_env_pan_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op1_env_vol_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op2_env_vol_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op3_env_vol_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op4_env_vol_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op5_env_vol_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op6_env_vol_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op1_env_mod_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op2_env_mod_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op3_env_mod_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op4_env_mod_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op5_env_mod_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op6_env_mod_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op1_env_pitch_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op2_env_pitch_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op3_env_pitch_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op4_env_pitch_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op5_env_pitch_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op6_env_pitch_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op1_env_phase_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op2_env_phase_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op3_env_phase_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op4_env_phase_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op5_env_phase_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const op6_env_phase_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const filter1_env_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const filter2_env_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const amp_env_loop_mode_names[] = {
    "Off",
    "On",
    "16/4",
    "12/4",
    "8/4",
    "7/4",
    "3/2",
    "5/4",
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const filter1_mode_names[] = {
    "1 Pole Low",
    "2 Pole Low",
    "3 Pole Low",
    "4 Pole Low",
    "1 Pole High",
    "2 Pole High",
    "3 Pole High",
    "4 Pole High",
    "2 Pole Band",
    "4 Pole Band",
    "2 Pole Notch",
    "3 Pole Phase",
    "2 High + 1 Low",
    "3 High + 1 Low",
    "2 Notch + 1 Low",
    "3 Phase + 1 Low",
};
#endif

#if BLAM_DEBUG
const char* const filter1_post_decimation_names[] = {
    "Pre",
    "Post",
};
#endif

#if BLAM_DEBUG
const char* const filter2_mode_names[] = {
    "1 Pole Low",
    "2 Pole Low",
    "3 Pole Low",
    "4 Pole Low",
    "1 Pole High",
    "2 Pole High",
    "3 Pole High",
    "4 Pole High",
    "2 Pole Band",
    "4 Pole Band",
    "2 Pole Notch",
    "3 Pole Phase",
    "2 High + 1 Low",
    "3 High + 1 Low",
    "2 Notch + 1 Low",
    "3 Phase + 1 Low",
};
#endif

#if BLAM_DEBUG
const char* const routing_1_source_names[] = {
    "             Off",
    "Velocity +",
    "Velocity +-",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel +",
    "Mod Wheel +-",
    "Pitch Wheel",
    "Aftertouch +",
    "Aftertouch +-",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "Constant",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_2_source_names[] = {
    "             Off",
    "Velocity +",
    "Velocity +-",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel +",
    "Mod Wheel +-",
    "Pitch Wheel",
    "Aftertouch +",
    "Aftertouch +-",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "Constant",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_3_source_names[] = {
    "             Off",
    "Velocity +",
    "Velocity +-",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel +",
    "Mod Wheel +-",
    "Pitch Wheel",
    "Aftertouch +",
    "Aftertouch +-",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "Constant",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_4_source_names[] = {
    "             Off",
    "Velocity +",
    "Velocity +-",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel +",
    "Mod Wheel +-",
    "Pitch Wheel",
    "Aftertouch +",
    "Aftertouch +-",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "Constant",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_5_source_names[] = {
    "             Off",
    "Velocity +",
    "Velocity +-",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel +",
    "Mod Wheel +-",
    "Pitch Wheel",
    "Aftertouch +",
    "Aftertouch +-",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "Constant",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_6_source_names[] = {
    "             Off",
    "Velocity +",
    "Velocity +-",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel +",
    "Mod Wheel +-",
    "Pitch Wheel",
    "Aftertouch +",
    "Aftertouch +-",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "Constant",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_1_destination_names[] = {
    "             Off",
    "Pan",
    "Volume",
    "Pitch",
    "Cutoff",
    "Resonance",
    "LFO 1 Rate",
    "LFO 2 Rate",
    "Filt 1 Pan",
    "Filt 1 Vol",
    "Filt 1 Freq",
    "Filt 1 Dec",
    "Filt 1 Res",
    "Filt 1 Env Amt",
    "Filt 1 Env Rate",
    "Filt 2 Pan",
    "Filt 2 Vol",
    "Filt 2 Freq",
    "Filt 2 Sat",
    "Filt 2 Res",
    "Filt 2 Env Amt",
    "Filt 2 Env Rate",
    "Filt 1-2 Amt",
    "Amp Env Rate",
    "1 Pan",
    "1 Vol",
    "1 Mod",
    "1 Pitch",
    "1 Phase",
    "1 LFO Rate",
    "1 LFO Pan Amt",
    "1 LFO Vol Amt",
    "1 LFO Mod Amt",
    "1 LFO Pitch Amt",
    "1 LFO Phase Amt",
    "1 Pan Env Amt",
    "1 Vol Env Amt",
    "1 Mod Env Amt",
    "1 Pitch Env Amt",
    "1 Phase Env Amt",
    "1 Pan Env Rate",
    "1 Vol Env Rate",
    "1 Mod Env Rate",
    "1 Pitch Env Rate",
    "1 Phase Env Rate",
    "2 Pan",
    "2 Vol",
    "2 Mod",
    "2 Pitch",
    "2 Phase",
    "2 LFO Rate",
    "2 LFO Pan Amt",
    "2 LFO Vol Amt",
    "2 LFO Mod Amt",
    "2 LFO Pitch Amt",
    "2 LFO Phase Amt",
    "2 Pan Env Amt",
    "2 Vol Env Amt",
    "2 Mod Env Amt",
    "2 Pitch Env Amt",
    "2 Phase Env Amt",
    "2 Pan Env Rate",
    "2 Vol Env Rate",
    "2 Mod Env Rate",
    "2 Pitch Env Rate",
    "2 Phase Env Rate",
    "3 Pan",
    "3 Vol",
    "3 Mod",
    "3 Pitch",
    "3 Phase",
    "3 LFO Rate",
    "3 LFO Pan Amt",
    "3 LFO Vol Amt",
    "3 LFO Mod Amt",
    "3 LFO Pitch Amt",
    "3 LFO Phase Amt",
    "3 Pan Env Amt",
    "3 Vol Env Amt",
    "3 Mod Env Amt",
    "3 Pitch Env Amt",
    "3 Phase Env Amt",
    "3 Pan Env Rate",
    "3 Vol Env Rate",
    "3 Mod Env Rate",
    "3 Pitch Env Rate",
    "3 Phase Env Rate",
    "4 Pan",
    "4 Vol",
    "4 Mod",
    "4 Pitch",
    "4 Phase",
    "4 LFO Rate",
    "4 LFO Pan Amt",
    "4 LFO Vol Amt",
    "4 LFO Mod Amt",
    "4 LFO Pitch Amt",
    "4 LFO Phase Amt",
    "4 Pan Env Amt",
    "4 Vol Env Amt",
    "4 Mod Env Amt",
    "4 Pitch Env Amt",
    "4 Phase Env Amt",
    "4 Pan Env Rate",
    "4 Vol Env Rate",
    "4 Mod Env Rate",
    "4 Pitch Env Rate",
    "4 Phase Env Rate",
    "5 Pan",
    "5 Vol",
    "5 Mod",
    "5 Pitch",
    "5 Phase",
    "5 LFO Rate",
    "5 LFO Pan Amt",
    "5 LFO Vol Amt",
    "5 LFO Mod Amt",
    "5 LFO Pitch Amt",
    "5 LFO Phase Amt",
    "5 Pan Env Amt",
    "5 Vol Env Amt",
    "5 Mod Env Amt",
    "5 Pitch Env Amt",
    "5 Phase Env Amt",
    "5 Pan Env Rate",
    "5 Vol Env Rate",
    "5 Mod Env Rate",
    "5 Pitch Env Rate",
    "5 Phase Env Rate",
    "6 Pan",
    "6 Vol",
    "6 Mod",
    "6 Pitch",
    "6 Phase",
    "6 LFO Rate",
    "6 LFO Pan Amt",
    "6 LFO Vol Amt",
    "6 LFO Mod Amt",
    "6 LFO Pitch Amt",
    "6 LFO Phase Amt",
    "6 Pan Env Amt",
    "6 Vol Env Amt",
    "6 Mod Env Amt",
    "6 Pitch Env Amt",
    "6 Phase Env Amt",
    "6 Pan Env Rate",
    "6 Vol Env Rate",
    "6 Mod Env Rate",
    "6 Pitch Env Rate",
    "6 Phase Env Rate",
    "Chorus Delay",
    "Chorus Rate",
    "Chorus Depth",
    "Chorus Feedback",
    "Chorus Mix",
    "Delay L Time",
    "Delay R Time",
    "Delay Feedback",
    "Delay Width",
    "Delay Tone",
    "Delay Pan",
    "Delay Mix",
    "Reverb Mid Time",
    "Reverb Low Time",
    "Reverb Damp",
    "Reverb Mix",
    "Unison Detune",
    "Unison Spread",
    "Fine",
    "1 Fine",
    "2 Fine",
    "3 Fine",
    "4 Fine",
    "5 Fine",
    "6 Fine",
};
#endif

#if BLAM_DEBUG
const char* const routing_2_destination_names[] = {
    "             Off",
    "Pan",
    "Volume",
    "Pitch",
    "Cutoff",
    "Resonance",
    "LFO 1 Rate",
    "LFO 2 Rate",
    "Filt 1 Pan",
    "Filt 1 Vol",
    "Filt 1 Freq",
    "Filt 1 Dec",
    "Filt 1 Res",
    "Filt 1 Env Amt",
    "Filt 1 Env Rate",
    "Filt 2 Pan",
    "Filt 2 Vol",
    "Filt 2 Freq",
    "Filt 2 Sat",
    "Filt 2 Res",
    "Filt 2 Env Amt",
    "Filt 2 Env Rate",
    "Filt 1-2 Amt",
    "Amp Env Rate",
    "1 Pan",
    "1 Vol",
    "1 Mod",
    "1 Pitch",
    "1 Phase",
    "1 LFO Rate",
    "1 LFO Pan Amt",
    "1 LFO Vol Amt",
    "1 LFO Mod Amt",
    "1 LFO Pitch Amt",
    "1 LFO Phase Amt",
    "1 Pan Env Amt",
    "1 Vol Env Amt",
    "1 Mod Env Amt",
    "1 Pitch Env Amt",
    "1 Phase Env Amt",
    "1 Pan Env Rate",
    "1 Vol Env Rate",
    "1 Mod Env Rate",
    "1 Pitch Env Rate",
    "1 Phase Env Rate",
    "2 Pan",
    "2 Vol",
    "2 Mod",
    "2 Pitch",
    "2 Phase",
    "2 LFO Rate",
    "2 LFO Pan Amt",
    "2 LFO Vol Amt",
    "2 LFO Mod Amt",
    "2 LFO Pitch Amt",
    "2 LFO Phase Amt",
    "2 Pan Env Amt",
    "2 Vol Env Amt",
    "2 Mod Env Amt",
    "2 Pitch Env Amt",
    "2 Phase Env Amt",
    "2 Pan Env Rate",
    "2 Vol Env Rate",
    "2 Mod Env Rate",
    "2 Pitch Env Rate",
    "2 Phase Env Rate",
    "3 Pan",
    "3 Vol",
    "3 Mod",
    "3 Pitch",
    "3 Phase",
    "3 LFO Rate",
    "3 LFO Pan Amt",
    "3 LFO Vol Amt",
    "3 LFO Mod Amt",
    "3 LFO Pitch Amt",
    "3 LFO Phase Amt",
    "3 Pan Env Amt",
    "3 Vol Env Amt",
    "3 Mod Env Amt",
    "3 Pitch Env Amt",
    "3 Phase Env Amt",
    "3 Pan Env Rate",
    "3 Vol Env Rate",
    "3 Mod Env Rate",
    "3 Pitch Env Rate",
    "3 Phase Env Rate",
    "4 Pan",
    "4 Vol",
    "4 Mod",
    "4 Pitch",
    "4 Phase",
    "4 LFO Rate",
    "4 LFO Pan Amt",
    "4 LFO Vol Amt",
    "4 LFO Mod Amt",
    "4 LFO Pitch Amt",
    "4 LFO Phase Amt",
    "4 Pan Env Amt",
    "4 Vol Env Amt",
    "4 Mod Env Amt",
    "4 Pitch Env Amt",
    "4 Phase Env Amt",
    "4 Pan Env Rate",
    "4 Vol Env Rate",
    "4 Mod Env Rate",
    "4 Pitch Env Rate",
    "4 Phase Env Rate",
    "5 Pan",
    "5 Vol",
    "5 Mod",
    "5 Pitch",
    "5 Phase",
    "5 LFO Rate",
    "5 LFO Pan Amt",
    "5 LFO Vol Amt",
    "5 LFO Mod Amt",
    "5 LFO Pitch Amt",
    "5 LFO Phase Amt",
    "5 Pan Env Amt",
    "5 Vol Env Amt",
    "5 Mod Env Amt",
    "5 Pitch Env Amt",
    "5 Phase Env Amt",
    "5 Pan Env Rate",
    "5 Vol Env Rate",
    "5 Mod Env Rate",
    "5 Pitch Env Rate",
    "5 Phase Env Rate",
    "6 Pan",
    "6 Vol",
    "6 Mod",
    "6 Pitch",
    "6 Phase",
    "6 LFO Rate",
    "6 LFO Pan Amt",
    "6 LFO Vol Amt",
    "6 LFO Mod Amt",
    "6 LFO Pitch Amt",
    "6 LFO Phase Amt",
    "6 Pan Env Amt",
    "6 Vol Env Amt",
    "6 Mod Env Amt",
    "6 Pitch Env Amt",
    "6 Phase Env Amt",
    "6 Pan Env Rate",
    "6 Vol Env Rate",
    "6 Mod Env Rate",
    "6 Pitch Env Rate",
    "6 Phase Env Rate",
    "Chorus Delay",
    "Chorus Rate",
    "Chorus Depth",
    "Chorus Feedback",
    "Chorus Mix",
    "Delay L Time",
    "Delay R Time",
    "Delay Feedback",
    "Delay Width",
    "Delay Tone",
    "Delay Pan",
    "Delay Mix",
    "Reverb Mid Time",
    "Reverb Low Time",
    "Reverb Damp",
    "Reverb Mix",
    "Unison Detune",
    "Unison Spread",
    "Fine",
    "1 Fine",
    "2 Fine",
    "3 Fine",
    "4 Fine",
    "5 Fine",
    "6 Fine",
};
#endif

#if BLAM_DEBUG
const char* const routing_3_destination_names[] = {
    "             Off",
    "Pan",
    "Volume",
    "Pitch",
    "Cutoff",
    "Resonance",
    "LFO 1 Rate",
    "LFO 2 Rate",
    "Filt 1 Pan",
    "Filt 1 Vol",
    "Filt 1 Freq",
    "Filt 1 Dec",
    "Filt 1 Res",
    "Filt 1 Env Amt",
    "Filt 1 Env Rate",
    "Filt 2 Pan",
    "Filt 2 Vol",
    "Filt 2 Freq",
    "Filt 2 Sat",
    "Filt 2 Res",
    "Filt 2 Env Amt",
    "Filt 2 Env Rate",
    "Filt 1-2 Amt",
    "Amp Env Rate",
    "1 Pan",
    "1 Vol",
    "1 Mod",
    "1 Pitch",
    "1 Phase",
    "1 LFO Rate",
    "1 LFO Pan Amt",
    "1 LFO Vol Amt",
    "1 LFO Mod Amt",
    "1 LFO Pitch Amt",
    "1 LFO Phase Amt",
    "1 Pan Env Amt",
    "1 Vol Env Amt",
    "1 Mod Env Amt",
    "1 Pitch Env Amt",
    "1 Phase Env Amt",
    "1 Pan Env Rate",
    "1 Vol Env Rate",
    "1 Mod Env Rate",
    "1 Pitch Env Rate",
    "1 Phase Env Rate",
    "2 Pan",
    "2 Vol",
    "2 Mod",
    "2 Pitch",
    "2 Phase",
    "2 LFO Rate",
    "2 LFO Pan Amt",
    "2 LFO Vol Amt",
    "2 LFO Mod Amt",
    "2 LFO Pitch Amt",
    "2 LFO Phase Amt",
    "2 Pan Env Amt",
    "2 Vol Env Amt",
    "2 Mod Env Amt",
    "2 Pitch Env Amt",
    "2 Phase Env Amt",
    "2 Pan Env Rate",
    "2 Vol Env Rate",
    "2 Mod Env Rate",
    "2 Pitch Env Rate",
    "2 Phase Env Rate",
    "3 Pan",
    "3 Vol",
    "3 Mod",
    "3 Pitch",
    "3 Phase",
    "3 LFO Rate",
    "3 LFO Pan Amt",
    "3 LFO Vol Amt",
    "3 LFO Mod Amt",
    "3 LFO Pitch Amt",
    "3 LFO Phase Amt",
    "3 Pan Env Amt",
    "3 Vol Env Amt",
    "3 Mod Env Amt",
    "3 Pitch Env Amt",
    "3 Phase Env Amt",
    "3 Pan Env Rate",
    "3 Vol Env Rate",
    "3 Mod Env Rate",
    "3 Pitch Env Rate",
    "3 Phase Env Rate",
    "4 Pan",
    "4 Vol",
    "4 Mod",
    "4 Pitch",
    "4 Phase",
    "4 LFO Rate",
    "4 LFO Pan Amt",
    "4 LFO Vol Amt",
    "4 LFO Mod Amt",
    "4 LFO Pitch Amt",
    "4 LFO Phase Amt",
    "4 Pan Env Amt",
    "4 Vol Env Amt",
    "4 Mod Env Amt",
    "4 Pitch Env Amt",
    "4 Phase Env Amt",
    "4 Pan Env Rate",
    "4 Vol Env Rate",
    "4 Mod Env Rate",
    "4 Pitch Env Rate",
    "4 Phase Env Rate",
    "5 Pan",
    "5 Vol",
    "5 Mod",
    "5 Pitch",
    "5 Phase",
    "5 LFO Rate",
    "5 LFO Pan Amt",
    "5 LFO Vol Amt",
    "5 LFO Mod Amt",
    "5 LFO Pitch Amt",
    "5 LFO Phase Amt",
    "5 Pan Env Amt",
    "5 Vol Env Amt",
    "5 Mod Env Amt",
    "5 Pitch Env Amt",
    "5 Phase Env Amt",
    "5 Pan Env Rate",
    "5 Vol Env Rate",
    "5 Mod Env Rate",
    "5 Pitch Env Rate",
    "5 Phase Env Rate",
    "6 Pan",
    "6 Vol",
    "6 Mod",
    "6 Pitch",
    "6 Phase",
    "6 LFO Rate",
    "6 LFO Pan Amt",
    "6 LFO Vol Amt",
    "6 LFO Mod Amt",
    "6 LFO Pitch Amt",
    "6 LFO Phase Amt",
    "6 Pan Env Amt",
    "6 Vol Env Amt",
    "6 Mod Env Amt",
    "6 Pitch Env Amt",
    "6 Phase Env Amt",
    "6 Pan Env Rate",
    "6 Vol Env Rate",
    "6 Mod Env Rate",
    "6 Pitch Env Rate",
    "6 Phase Env Rate",
    "Chorus Delay",
    "Chorus Rate",
    "Chorus Depth",
    "Chorus Feedback",
    "Chorus Mix",
    "Delay L Time",
    "Delay R Time",
    "Delay Feedback",
    "Delay Width",
    "Delay Tone",
    "Delay Pan",
    "Delay Mix",
    "Reverb Mid Time",
    "Reverb Low Time",
    "Reverb Damp",
    "Reverb Mix",
    "Unison Detune",
    "Unison Spread",
    "Fine",
    "1 Fine",
    "2 Fine",
    "3 Fine",
    "4 Fine",
    "5 Fine",
    "6 Fine",
};
#endif

#if BLAM_DEBUG
const char* const routing_4_destination_names[] = {
    "             Off",
    "Pan",
    "Volume",
    "Pitch",
    "Cutoff",
    "Resonance",
    "LFO 1 Rate",
    "LFO 2 Rate",
    "Filt 1 Pan",
    "Filt 1 Vol",
    "Filt 1 Freq",
    "Filt 1 Dec",
    "Filt 1 Res",
    "Filt 1 Env Amt",
    "Filt 1 Env Rate",
    "Filt 2 Pan",
    "Filt 2 Vol",
    "Filt 2 Freq",
    "Filt 2 Sat",
    "Filt 2 Res",
    "Filt 2 Env Amt",
    "Filt 2 Env Rate",
    "Filt 1-2 Amt",
    "Amp Env Rate",
    "1 Pan",
    "1 Vol",
    "1 Mod",
    "1 Pitch",
    "1 Phase",
    "1 LFO Rate",
    "1 LFO Pan Amt",
    "1 LFO Vol Amt",
    "1 LFO Mod Amt",
    "1 LFO Pitch Amt",
    "1 LFO Phase Amt",
    "1 Pan Env Amt",
    "1 Vol Env Amt",
    "1 Mod Env Amt",
    "1 Pitch Env Amt",
    "1 Phase Env Amt",
    "1 Pan Env Rate",
    "1 Vol Env Rate",
    "1 Mod Env Rate",
    "1 Pitch Env Rate",
    "1 Phase Env Rate",
    "2 Pan",
    "2 Vol",
    "2 Mod",
    "2 Pitch",
    "2 Phase",
    "2 LFO Rate",
    "2 LFO Pan Amt",
    "2 LFO Vol Amt",
    "2 LFO Mod Amt",
    "2 LFO Pitch Amt",
    "2 LFO Phase Amt",
    "2 Pan Env Amt",
    "2 Vol Env Amt",
    "2 Mod Env Amt",
    "2 Pitch Env Amt",
    "2 Phase Env Amt",
    "2 Pan Env Rate",
    "2 Vol Env Rate",
    "2 Mod Env Rate",
    "2 Pitch Env Rate",
    "2 Phase Env Rate",
    "3 Pan",
    "3 Vol",
    "3 Mod",
    "3 Pitch",
    "3 Phase",
    "3 LFO Rate",
    "3 LFO Pan Amt",
    "3 LFO Vol Amt",
    "3 LFO Mod Amt",
    "3 LFO Pitch Amt",
    "3 LFO Phase Amt",
    "3 Pan Env Amt",
    "3 Vol Env Amt",
    "3 Mod Env Amt",
    "3 Pitch Env Amt",
    "3 Phase Env Amt",
    "3 Pan Env Rate",
    "3 Vol Env Rate",
    "3 Mod Env Rate",
    "3 Pitch Env Rate",
    "3 Phase Env Rate",
    "4 Pan",
    "4 Vol",
    "4 Mod",
    "4 Pitch",
    "4 Phase",
    "4 LFO Rate",
    "4 LFO Pan Amt",
    "4 LFO Vol Amt",
    "4 LFO Mod Amt",
    "4 LFO Pitch Amt",
    "4 LFO Phase Amt",
    "4 Pan Env Amt",
    "4 Vol Env Amt",
    "4 Mod Env Amt",
    "4 Pitch Env Amt",
    "4 Phase Env Amt",
    "4 Pan Env Rate",
    "4 Vol Env Rate",
    "4 Mod Env Rate",
    "4 Pitch Env Rate",
    "4 Phase Env Rate",
    "5 Pan",
    "5 Vol",
    "5 Mod",
    "5 Pitch",
    "5 Phase",
    "5 LFO Rate",
    "5 LFO Pan Amt",
    "5 LFO Vol Amt",
    "5 LFO Mod Amt",
    "5 LFO Pitch Amt",
    "5 LFO Phase Amt",
    "5 Pan Env Amt",
    "5 Vol Env Amt",
    "5 Mod Env Amt",
    "5 Pitch Env Amt",
    "5 Phase Env Amt",
    "5 Pan Env Rate",
    "5 Vol Env Rate",
    "5 Mod Env Rate",
    "5 Pitch Env Rate",
    "5 Phase Env Rate",
    "6 Pan",
    "6 Vol",
    "6 Mod",
    "6 Pitch",
    "6 Phase",
    "6 LFO Rate",
    "6 LFO Pan Amt",
    "6 LFO Vol Amt",
    "6 LFO Mod Amt",
    "6 LFO Pitch Amt",
    "6 LFO Phase Amt",
    "6 Pan Env Amt",
    "6 Vol Env Amt",
    "6 Mod Env Amt",
    "6 Pitch Env Amt",
    "6 Phase Env Amt",
    "6 Pan Env Rate",
    "6 Vol Env Rate",
    "6 Mod Env Rate",
    "6 Pitch Env Rate",
    "6 Phase Env Rate",
    "Chorus Delay",
    "Chorus Rate",
    "Chorus Depth",
    "Chorus Feedback",
    "Chorus Mix",
    "Delay L Time",
    "Delay R Time",
    "Delay Feedback",
    "Delay Width",
    "Delay Tone",
    "Delay Pan",
    "Delay Mix",
    "Reverb Mid Time",
    "Reverb Low Time",
    "Reverb Damp",
    "Reverb Mix",
    "Unison Detune",
    "Unison Spread",
    "Fine",
    "1 Fine",
    "2 Fine",
    "3 Fine",
    "4 Fine",
    "5 Fine",
    "6 Fine",
};
#endif

#if BLAM_DEBUG
const char* const routing_5_destination_names[] = {
    "             Off",
    "Pan",
    "Volume",
    "Pitch",
    "Cutoff",
    "Resonance",
    "LFO 1 Rate",
    "LFO 2 Rate",
    "Filt 1 Pan",
    "Filt 1 Vol",
    "Filt 1 Freq",
    "Filt 1 Dec",
    "Filt 1 Res",
    "Filt 1 Env Amt",
    "Filt 1 Env Rate",
    "Filt 2 Pan",
    "Filt 2 Vol",
    "Filt 2 Freq",
    "Filt 2 Sat",
    "Filt 2 Res",
    "Filt 2 Env Amt",
    "Filt 2 Env Rate",
    "Filt 1-2 Amt",
    "Amp Env Rate",
    "1 Pan",
    "1 Vol",
    "1 Mod",
    "1 Pitch",
    "1 Phase",
    "1 LFO Rate",
    "1 LFO Pan Amt",
    "1 LFO Vol Amt",
    "1 LFO Mod Amt",
    "1 LFO Pitch Amt",
    "1 LFO Phase Amt",
    "1 Pan Env Amt",
    "1 Vol Env Amt",
    "1 Mod Env Amt",
    "1 Pitch Env Amt",
    "1 Phase Env Amt",
    "1 Pan Env Rate",
    "1 Vol Env Rate",
    "1 Mod Env Rate",
    "1 Pitch Env Rate",
    "1 Phase Env Rate",
    "2 Pan",
    "2 Vol",
    "2 Mod",
    "2 Pitch",
    "2 Phase",
    "2 LFO Rate",
    "2 LFO Pan Amt",
    "2 LFO Vol Amt",
    "2 LFO Mod Amt",
    "2 LFO Pitch Amt",
    "2 LFO Phase Amt",
    "2 Pan Env Amt",
    "2 Vol Env Amt",
    "2 Mod Env Amt",
    "2 Pitch Env Amt",
    "2 Phase Env Amt",
    "2 Pan Env Rate",
    "2 Vol Env Rate",
    "2 Mod Env Rate",
    "2 Pitch Env Rate",
    "2 Phase Env Rate",
    "3 Pan",
    "3 Vol",
    "3 Mod",
    "3 Pitch",
    "3 Phase",
    "3 LFO Rate",
    "3 LFO Pan Amt",
    "3 LFO Vol Amt",
    "3 LFO Mod Amt",
    "3 LFO Pitch Amt",
    "3 LFO Phase Amt",
    "3 Pan Env Amt",
    "3 Vol Env Amt",
    "3 Mod Env Amt",
    "3 Pitch Env Amt",
    "3 Phase Env Amt",
    "3 Pan Env Rate",
    "3 Vol Env Rate",
    "3 Mod Env Rate",
    "3 Pitch Env Rate",
    "3 Phase Env Rate",
    "4 Pan",
    "4 Vol",
    "4 Mod",
    "4 Pitch",
    "4 Phase",
    "4 LFO Rate",
    "4 LFO Pan Amt",
    "4 LFO Vol Amt",
    "4 LFO Mod Amt",
    "4 LFO Pitch Amt",
    "4 LFO Phase Amt",
    "4 Pan Env Amt",
    "4 Vol Env Amt",
    "4 Mod Env Amt",
    "4 Pitch Env Amt",
    "4 Phase Env Amt",
    "4 Pan Env Rate",
    "4 Vol Env Rate",
    "4 Mod Env Rate",
    "4 Pitch Env Rate",
    "4 Phase Env Rate",
    "5 Pan",
    "5 Vol",
    "5 Mod",
    "5 Pitch",
    "5 Phase",
    "5 LFO Rate",
    "5 LFO Pan Amt",
    "5 LFO Vol Amt",
    "5 LFO Mod Amt",
    "5 LFO Pitch Amt",
    "5 LFO Phase Amt",
    "5 Pan Env Amt",
    "5 Vol Env Amt",
    "5 Mod Env Amt",
    "5 Pitch Env Amt",
    "5 Phase Env Amt",
    "5 Pan Env Rate",
    "5 Vol Env Rate",
    "5 Mod Env Rate",
    "5 Pitch Env Rate",
    "5 Phase Env Rate",
    "6 Pan",
    "6 Vol",
    "6 Mod",
    "6 Pitch",
    "6 Phase",
    "6 LFO Rate",
    "6 LFO Pan Amt",
    "6 LFO Vol Amt",
    "6 LFO Mod Amt",
    "6 LFO Pitch Amt",
    "6 LFO Phase Amt",
    "6 Pan Env Amt",
    "6 Vol Env Amt",
    "6 Mod Env Amt",
    "6 Pitch Env Amt",
    "6 Phase Env Amt",
    "6 Pan Env Rate",
    "6 Vol Env Rate",
    "6 Mod Env Rate",
    "6 Pitch Env Rate",
    "6 Phase Env Rate",
    "Chorus Delay",
    "Chorus Rate",
    "Chorus Depth",
    "Chorus Feedback",
    "Chorus Mix",
    "Delay L Time",
    "Delay R Time",
    "Delay Feedback",
    "Delay Width",
    "Delay Tone",
    "Delay Pan",
    "Delay Mix",
    "Reverb Mid Time",
    "Reverb Low Time",
    "Reverb Damp",
    "Reverb Mix",
    "Unison Detune",
    "Unison Spread",
    "Fine",
    "1 Fine",
    "2 Fine",
    "3 Fine",
    "4 Fine",
    "5 Fine",
    "6 Fine",
};
#endif

#if BLAM_DEBUG
const char* const routing_6_destination_names[] = {
    "             Off",
    "Pan",
    "Volume",
    "Pitch",
    "Cutoff",
    "Resonance",
    "LFO 1 Rate",
    "LFO 2 Rate",
    "Filt 1 Pan",
    "Filt 1 Vol",
    "Filt 1 Freq",
    "Filt 1 Dec",
    "Filt 1 Res",
    "Filt 1 Env Amt",
    "Filt 1 Env Rate",
    "Filt 2 Pan",
    "Filt 2 Vol",
    "Filt 2 Freq",
    "Filt 2 Sat",
    "Filt 2 Res",
    "Filt 2 Env Amt",
    "Filt 2 Env Rate",
    "Filt 1-2 Amt",
    "Amp Env Rate",
    "1 Pan",
    "1 Vol",
    "1 Mod",
    "1 Pitch",
    "1 Phase",
    "1 LFO Rate",
    "1 LFO Pan Amt",
    "1 LFO Vol Amt",
    "1 LFO Mod Amt",
    "1 LFO Pitch Amt",
    "1 LFO Phase Amt",
    "1 Pan Env Amt",
    "1 Vol Env Amt",
    "1 Mod Env Amt",
    "1 Pitch Env Amt",
    "1 Phase Env Amt",
    "1 Pan Env Rate",
    "1 Vol Env Rate",
    "1 Mod Env Rate",
    "1 Pitch Env Rate",
    "1 Phase Env Rate",
    "2 Pan",
    "2 Vol",
    "2 Mod",
    "2 Pitch",
    "2 Phase",
    "2 LFO Rate",
    "2 LFO Pan Amt",
    "2 LFO Vol Amt",
    "2 LFO Mod Amt",
    "2 LFO Pitch Amt",
    "2 LFO Phase Amt",
    "2 Pan Env Amt",
    "2 Vol Env Amt",
    "2 Mod Env Amt",
    "2 Pitch Env Amt",
    "2 Phase Env Amt",
    "2 Pan Env Rate",
    "2 Vol Env Rate",
    "2 Mod Env Rate",
    "2 Pitch Env Rate",
    "2 Phase Env Rate",
    "3 Pan",
    "3 Vol",
    "3 Mod",
    "3 Pitch",
    "3 Phase",
    "3 LFO Rate",
    "3 LFO Pan Amt",
    "3 LFO Vol Amt",
    "3 LFO Mod Amt",
    "3 LFO Pitch Amt",
    "3 LFO Phase Amt",
    "3 Pan Env Amt",
    "3 Vol Env Amt",
    "3 Mod Env Amt",
    "3 Pitch Env Amt",
    "3 Phase Env Amt",
    "3 Pan Env Rate",
    "3 Vol Env Rate",
    "3 Mod Env Rate",
    "3 Pitch Env Rate",
    "3 Phase Env Rate",
    "4 Pan",
    "4 Vol",
    "4 Mod",
    "4 Pitch",
    "4 Phase",
    "4 LFO Rate",
    "4 LFO Pan Amt",
    "4 LFO Vol Amt",
    "4 LFO Mod Amt",
    "4 LFO Pitch Amt",
    "4 LFO Phase Amt",
    "4 Pan Env Amt",
    "4 Vol Env Amt",
    "4 Mod Env Amt",
    "4 Pitch Env Amt",
    "4 Phase Env Amt",
    "4 Pan Env Rate",
    "4 Vol Env Rate",
    "4 Mod Env Rate",
    "4 Pitch Env Rate",
    "4 Phase Env Rate",
    "5 Pan",
    "5 Vol",
    "5 Mod",
    "5 Pitch",
    "5 Phase",
    "5 LFO Rate",
    "5 LFO Pan Amt",
    "5 LFO Vol Amt",
    "5 LFO Mod Amt",
    "5 LFO Pitch Amt",
    "5 LFO Phase Amt",
    "5 Pan Env Amt",
    "5 Vol Env Amt",
    "5 Mod Env Amt",
    "5 Pitch Env Amt",
    "5 Phase Env Amt",
    "5 Pan Env Rate",
    "5 Vol Env Rate",
    "5 Mod Env Rate",
    "5 Pitch Env Rate",
    "5 Phase Env Rate",
    "6 Pan",
    "6 Vol",
    "6 Mod",
    "6 Pitch",
    "6 Phase",
    "6 LFO Rate",
    "6 LFO Pan Amt",
    "6 LFO Vol Amt",
    "6 LFO Mod Amt",
    "6 LFO Pitch Amt",
    "6 LFO Phase Amt",
    "6 Pan Env Amt",
    "6 Vol Env Amt",
    "6 Mod Env Amt",
    "6 Pitch Env Amt",
    "6 Phase Env Amt",
    "6 Pan Env Rate",
    "6 Vol Env Rate",
    "6 Mod Env Rate",
    "6 Pitch Env Rate",
    "6 Phase Env Rate",
    "Chorus Delay",
    "Chorus Rate",
    "Chorus Depth",
    "Chorus Feedback",
    "Chorus Mix",
    "Delay L Time",
    "Delay R Time",
    "Delay Feedback",
    "Delay Width",
    "Delay Tone",
    "Delay Pan",
    "Delay Mix",
    "Reverb Mid Time",
    "Reverb Low Time",
    "Reverb Damp",
    "Reverb Mix",
    "Unison Detune",
    "Unison Spread",
    "Fine",
    "1 Fine",
    "2 Fine",
    "3 Fine",
    "4 Fine",
    "5 Fine",
    "6 Fine",
};
#endif

#if BLAM_DEBUG
const char* const routing_1_scale_names[] = {
    "             Off",
    "Velocity",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel",
    "Pitch Wheel",
    "Aftertouch",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_2_scale_names[] = {
    "             Off",
    "Velocity",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel",
    "Pitch Wheel",
    "Aftertouch",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_3_scale_names[] = {
    "             Off",
    "Velocity",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel",
    "Pitch Wheel",
    "Aftertouch",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_4_scale_names[] = {
    "             Off",
    "Velocity",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel",
    "Pitch Wheel",
    "Aftertouch",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_5_scale_names[] = {
    "             Off",
    "Velocity",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel",
    "Pitch Wheel",
    "Aftertouch",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const routing_6_scale_names[] = {
    "             Off",
    "Velocity",
    "LFO 1",
    "LFO 2",
    "Modifier X",
    "Modifier Y",
    "Mod Wheel",
    "Pitch Wheel",
    "Aftertouch",
    "Note Number",
    "Random",
    "Noise",
    "1 Mod Env",
    "2 Mod Env",
    "3 Mod Env",
    "4 Mod Env",
    "5 Mod Env",
    "6 Mod Env",
    "Filt 1 Env",
    "Filt 2 Env",
    "Amp Env",
    "Amp Level",
    "CV Input 1",
    "CV Input 2",
    "CV Input 3",
    "CV Input 4",
    "LFO 1 S+H",
    "LFO 1 Lag S+H",
    "LFO 2 S+H",
    "LFO 2 Lag S+H",
};
#endif

#if BLAM_DEBUG
const char* const chorus_enable_names[] = {
    "Off",
    "On",
};
#endif

#if BLAM_DEBUG
const char* const delay_enable_names[] = {
    "Off",
    "On",
};
#endif

#if BLAM_DEBUG
const char* const delay_left_time_names[] = {
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const delay_right_time_names[] = {
    "4/4",
    "3/4",
    "1/2",
    "3/8",
    "1/4",
    "3/16",
    "1/8T",
    "1/8",
    "1/16T",
    "1/16",
    "1/32T",
    "1/32",
    "1/64",
    "1/128",
};
#endif

#if BLAM_DEBUG
const char* const delay_mode_names[] = {
    "Normal",
    "Ping Pong Left",
    "Ping Pong Right",
};
#endif

#if BLAM_DEBUG
const char* const reverb_enable_names[] = {
    "Off",
    "On",
};
#endif

#if BLAM_DEBUG
const char* const oversampling_names[] = {
    "Off",
    "On",
};
#endif

#if BLAM_DEBUG
const char* const version_names[] = {
    "1",
    "2",
};
#endif

void JBox_Export_RenderRealtime(void *iInstanceData, const TJBox_PropertyDiff iPropertyDiffs[], TJBox_UInt32 iDiffCount) {
    // receive the instance struct
    instance_t *myInstance = (instance_t*)iInstanceData;
    if (!myInstance) {
        WriteDebug("myInstance @ NULL\n");
        return;
    }
    data_t *curData = myInstance->data_cur;
    data_t *prevData = myInstance->data_prev;
    outputs_t *curOutputs = myInstance->outputs_cur;
    outputs_t *prevOutputs = myInstance->outputs_prev;
    buffers_t *myBuffers = myInstance->buffers;
    dsp_t *curDSP = myInstance->dsp_cur;
    // Get Native Objects
    TJBox_ObjectRef customPropertiesRef = JBox_GetMotherboardObjectRef("/custom_properties");
    TJBox_Value noValue;
    noValue = JBox_LoadMOMPropertyByTag(customPropertiesRef, (TJBox_Tag)myInstance->tags[op1_wavetable_index]);
    curData->op1_wavetable = JBox_GetNativeObjectRO(noValue);
    noValue = JBox_LoadMOMPropertyByTag(customPropertiesRef, (TJBox_Tag)myInstance->tags[op2_wavetable_index]);
    curData->op2_wavetable = JBox_GetNativeObjectRO(noValue);
    noValue = JBox_LoadMOMPropertyByTag(customPropertiesRef, (TJBox_Tag)myInstance->tags[op3_wavetable_index]);
    curData->op3_wavetable = JBox_GetNativeObjectRO(noValue);
    noValue = JBox_LoadMOMPropertyByTag(customPropertiesRef, (TJBox_Tag)myInstance->tags[op4_wavetable_index]);
    curData->op4_wavetable = JBox_GetNativeObjectRO(noValue);
    noValue = JBox_LoadMOMPropertyByTag(customPropertiesRef, (TJBox_Tag)myInstance->tags[op5_wavetable_index]);
    curData->op5_wavetable = JBox_GetNativeObjectRO(noValue);
    noValue = JBox_LoadMOMPropertyByTag(customPropertiesRef, (TJBox_Tag)myInstance->tags[op6_wavetable_index]);
    curData->op6_wavetable = JBox_GetNativeObjectRO(noValue);
    bool play_pos_updated = false;
    // process incoming property changes
    if (iDiffCount > 0) {
        for (int i = 0; i < (int)iDiffCount; i++) {
            // update note states
            if (iPropertyDiffs[i].fPropertyRef.fObject == JBox_GetMotherboardObjectRef("/note_states")) {
                TJBox_Value value = iPropertyDiffs[i].fCurrentValue;
                int velocity = (int)JBox_GetNumber(value);
                curDSP->note(iPropertyDiffs[i].fAtFrameIndex, (int)iPropertyDiffs[i].fPropertyTag, velocity);
                WriteDebug("Note %d, Velocity %d\n", (int)iPropertyDiffs[i].fPropertyTag, velocity);
                continue;
            }
            // update curData
            if (iPropertyDiffs[i].fPropertyRef.fObject == JBox_GetMotherboardObjectRef("/custom_properties")) {
                if (myInstance->tags[instance_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    WriteDebug("Instance! myInstance @ %x\n", myInstance);
                    continue;
                }
                if (myInstance->tags[pitch_bend_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value pitch_bend = iPropertyDiffs[i].fCurrentValue;
                    curData->pitch_bend = (TJBox_Float32)JBox_GetNumber(pitch_bend);
                    //WriteDebug("Pitch Wheel: %f\n", curData->pitch_bend);
                    continue;
                }
                if (myInstance->tags[mod_wheel_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value mod_wheel = iPropertyDiffs[i].fCurrentValue;
                    curData->mod_wheel = (TJBox_Float32)JBox_GetNumber(mod_wheel);
                    //WriteDebug("Mod Wheel: %f\n", curData->mod_wheel);
                    continue;
                }
                if (myInstance->tags[expression_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value expression = iPropertyDiffs[i].fCurrentValue;
                    curData->expression = (TJBox_Float32)JBox_GetNumber(expression);
                    //WriteDebug("Expression: %f\n", curData->expression);
                    continue;
                }
                if (myInstance->tags[aftertouch_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value aftertouch = iPropertyDiffs[i].fCurrentValue;
                    curData->aftertouch = (TJBox_Float32)JBox_GetNumber(aftertouch);
                    //WriteDebug("Aftertouch: %f\n", curData->aftertouch);
                    continue;
                }
                if (myInstance->tags[breath_control_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value breath_control = iPropertyDiffs[i].fCurrentValue;
                    curData->breath_control = (TJBox_Float32)JBox_GetNumber(breath_control);
                    //WriteDebug("Breath_control: %f\n", curData->breath_control);
                    continue;
                }
                if (myInstance->tags[sustain_pedal_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value sustain_pedal = iPropertyDiffs[i].fCurrentValue;
                    curData->sustain_pedal = (TJBox_Float32)JBox_GetNumber(sustain_pedal);
                    //WriteDebug("Sustain_pedal: %f\n", curData->sustain_pedal);
                    continue;
                }
                if (myInstance->tags[glide_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value glide = iPropertyDiffs[i].fCurrentValue;
                    curData->glide = (TJBox_Float32)JBox_GetNumber(glide);
                    //WriteDebug("Glide: %f\n", curData->glide);
                    continue;
                }
                if (myInstance->tags[pitch_wheel_range_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value pitch_wheel_range = iPropertyDiffs[i].fCurrentValue;
                    curData->pitch_wheel_range = (int)JBox_GetNumber(pitch_wheel_range);
                    //WriteDebug("Pitch Wheel Range: %s\n", pitch_wheel_range_names[curData->pitch_wheel_range]);
                    continue;
                }
                if (myInstance->tags[legato_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value legato = iPropertyDiffs[i].fCurrentValue;
                    curData->legato = JBox_GetBoolean(legato) != 0;
                    //WriteDebug("Monophonic Legato: %s\n", bool_names[curData->legato]);
                    continue;
                }
                if (myInstance->tags[polyphony_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value polyphony = iPropertyDiffs[i].fCurrentValue;
                    curData->polyphony = (int)JBox_GetNumber(polyphony);
                    //WriteDebug("Polyphony: %s\n", polyphony_names[curData->polyphony]);
                    continue;
                }
                if (myInstance->tags[volume_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value volume = iPropertyDiffs[i].fCurrentValue;
                    curData->volume = (TJBox_Float32)JBox_GetNumber(volume);
                    //WriteDebug("Volume: %f\n", curData->volume);
                    continue;
                }
                if (myInstance->tags[op1_lfo_sync_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_lfo_sync = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_lfo_sync = (int)JBox_GetNumber(op1_lfo_sync);
                    //WriteDebug("Op 1 LFO Sync: %s\n", op1_lfo_sync_names[curData->op1_lfo_sync]);
                    continue;
                }
                if (myInstance->tags[op2_lfo_sync_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_lfo_sync = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_lfo_sync = (int)JBox_GetNumber(op2_lfo_sync);
                    //WriteDebug("Op 2 LFO Sync: %s\n", op2_lfo_sync_names[curData->op2_lfo_sync]);
                    continue;
                }
                if (myInstance->tags[op3_lfo_sync_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_lfo_sync = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_lfo_sync = (int)JBox_GetNumber(op3_lfo_sync);
                    //WriteDebug("Op 3 LFO Sync: %s\n", op3_lfo_sync_names[curData->op3_lfo_sync]);
                    continue;
                }
                if (myInstance->tags[op4_lfo_sync_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_lfo_sync = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_lfo_sync = (int)JBox_GetNumber(op4_lfo_sync);
                    //WriteDebug("Op 4 LFO Sync: %s\n", op4_lfo_sync_names[curData->op4_lfo_sync]);
                    continue;
                }
                if (myInstance->tags[op5_lfo_sync_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_lfo_sync = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_lfo_sync = (int)JBox_GetNumber(op5_lfo_sync);
                    //WriteDebug("Op 5 LFO Sync: %s\n", op5_lfo_sync_names[curData->op5_lfo_sync]);
                    continue;
                }
                if (myInstance->tags[op6_lfo_sync_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_lfo_sync = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_lfo_sync = (int)JBox_GetNumber(op6_lfo_sync);
                    //WriteDebug("Op 6 LFO Sync: %s\n", op6_lfo_sync_names[curData->op6_lfo_sync]);
                    continue;
                }
                if (myInstance->tags[op1_lfo_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_lfo_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_lfo_rate = (TJBox_Float32)JBox_GetNumber(op1_lfo_rate);
                    //WriteDebug("Op 1 LFO Rate: %f\n", curData->op1_lfo_rate);
                    continue;
                }
                if (myInstance->tags[op2_lfo_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_lfo_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_lfo_rate = (TJBox_Float32)JBox_GetNumber(op2_lfo_rate);
                    //WriteDebug("Op 2 LFO Rate: %f\n", curData->op2_lfo_rate);
                    continue;
                }
                if (myInstance->tags[op3_lfo_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_lfo_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_lfo_rate = (TJBox_Float32)JBox_GetNumber(op3_lfo_rate);
                    //WriteDebug("Op 3 LFO Rate: %f\n", curData->op3_lfo_rate);
                    continue;
                }
                if (myInstance->tags[op4_lfo_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_lfo_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_lfo_rate = (TJBox_Float32)JBox_GetNumber(op4_lfo_rate);
                    //WriteDebug("Op 4 LFO Rate: %f\n", curData->op4_lfo_rate);
                    continue;
                }
                if (myInstance->tags[op5_lfo_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_lfo_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_lfo_rate = (TJBox_Float32)JBox_GetNumber(op5_lfo_rate);
                    //WriteDebug("Op 5 LFO Rate: %f\n", curData->op5_lfo_rate);
                    continue;
                }
                if (myInstance->tags[op6_lfo_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_lfo_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_lfo_rate = (TJBox_Float32)JBox_GetNumber(op6_lfo_rate);
                    //WriteDebug("Op 6 LFO Rate: %f\n", curData->op6_lfo_rate);
                    continue;
                }
                if (myInstance->tags[op1_lfo_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_lfo_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_lfo_waveshape = (TJBox_Float32)JBox_GetNumber(op1_lfo_waveshape);
                    //WriteDebug("Op 1 LFO Wave: %f\n", curData->op1_lfo_waveshape);
                    continue;
                }
                if (myInstance->tags[op2_lfo_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_lfo_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_lfo_waveshape = (TJBox_Float32)JBox_GetNumber(op2_lfo_waveshape);
                    //WriteDebug("Op 2 LFO Wave: %f\n", curData->op2_lfo_waveshape);
                    continue;
                }
                if (myInstance->tags[op3_lfo_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_lfo_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_lfo_waveshape = (TJBox_Float32)JBox_GetNumber(op3_lfo_waveshape);
                    //WriteDebug("Op 3 LFO Wave: %f\n", curData->op3_lfo_waveshape);
                    continue;
                }
                if (myInstance->tags[op4_lfo_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_lfo_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_lfo_waveshape = (TJBox_Float32)JBox_GetNumber(op4_lfo_waveshape);
                    //WriteDebug("Op 4 LFO Wave: %f\n", curData->op4_lfo_waveshape);
                    continue;
                }
                if (myInstance->tags[op5_lfo_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_lfo_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_lfo_waveshape = (TJBox_Float32)JBox_GetNumber(op5_lfo_waveshape);
                    //WriteDebug("Op 5 LFO Wave: %f\n", curData->op5_lfo_waveshape);
                    continue;
                }
                if (myInstance->tags[op6_lfo_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_lfo_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_lfo_waveshape = (TJBox_Float32)JBox_GetNumber(op6_lfo_waveshape);
                    //WriteDebug("Op 6 LFO Wave: %f\n", curData->op6_lfo_waveshape);
                    continue;
                }
                if (myInstance->tags[op1_lfo_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_lfo_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_lfo_pan_amount = (TJBox_Float32)JBox_GetNumber(op1_lfo_pan_amount);
                    //WriteDebug("Op 1 LFO Pan Amount: %f\n", curData->op1_lfo_pan_amount);
                    continue;
                }
                if (myInstance->tags[op2_lfo_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_lfo_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_lfo_pan_amount = (TJBox_Float32)JBox_GetNumber(op2_lfo_pan_amount);
                    //WriteDebug("Op 2 LFO Pan Amount: %f\n", curData->op2_lfo_pan_amount);
                    continue;
                }
                if (myInstance->tags[op3_lfo_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_lfo_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_lfo_pan_amount = (TJBox_Float32)JBox_GetNumber(op3_lfo_pan_amount);
                    //WriteDebug("Op 3 LFO Pan Amount: %f\n", curData->op3_lfo_pan_amount);
                    continue;
                }
                if (myInstance->tags[op4_lfo_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_lfo_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_lfo_pan_amount = (TJBox_Float32)JBox_GetNumber(op4_lfo_pan_amount);
                    //WriteDebug("Op 4 LFO Pan Amount: %f\n", curData->op4_lfo_pan_amount);
                    continue;
                }
                if (myInstance->tags[op5_lfo_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_lfo_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_lfo_pan_amount = (TJBox_Float32)JBox_GetNumber(op5_lfo_pan_amount);
                    //WriteDebug("Op 5 LFO Pan Amount: %f\n", curData->op5_lfo_pan_amount);
                    continue;
                }
                if (myInstance->tags[op6_lfo_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_lfo_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_lfo_pan_amount = (TJBox_Float32)JBox_GetNumber(op6_lfo_pan_amount);
                    //WriteDebug("Op 6 LFO Pan Amount: %f\n", curData->op6_lfo_pan_amount);
                    continue;
                }
                if (myInstance->tags[op1_lfo_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_lfo_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_lfo_vol_amount = (TJBox_Float32)JBox_GetNumber(op1_lfo_vol_amount);
                    //WriteDebug("Op 1 LFO Volume Amount: %f\n", curData->op1_lfo_vol_amount);
                    continue;
                }
                if (myInstance->tags[op2_lfo_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_lfo_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_lfo_vol_amount = (TJBox_Float32)JBox_GetNumber(op2_lfo_vol_amount);
                    //WriteDebug("Op 2 LFO Volume Amount: %f\n", curData->op2_lfo_vol_amount);
                    continue;
                }
                if (myInstance->tags[op3_lfo_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_lfo_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_lfo_vol_amount = (TJBox_Float32)JBox_GetNumber(op3_lfo_vol_amount);
                    //WriteDebug("Op 3 LFO Volume Amount: %f\n", curData->op3_lfo_vol_amount);
                    continue;
                }
                if (myInstance->tags[op4_lfo_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_lfo_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_lfo_vol_amount = (TJBox_Float32)JBox_GetNumber(op4_lfo_vol_amount);
                    //WriteDebug("Op 4 LFO Volume Amount: %f\n", curData->op4_lfo_vol_amount);
                    continue;
                }
                if (myInstance->tags[op5_lfo_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_lfo_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_lfo_vol_amount = (TJBox_Float32)JBox_GetNumber(op5_lfo_vol_amount);
                    //WriteDebug("Op 5 LFO Volume Amount: %f\n", curData->op5_lfo_vol_amount);
                    continue;
                }
                if (myInstance->tags[op6_lfo_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_lfo_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_lfo_vol_amount = (TJBox_Float32)JBox_GetNumber(op6_lfo_vol_amount);
                    //WriteDebug("Op 6 LFO Volume Amount: %f\n", curData->op6_lfo_vol_amount);
                    continue;
                }
                if (myInstance->tags[op1_lfo_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_lfo_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_lfo_mod_amount = (TJBox_Float32)JBox_GetNumber(op1_lfo_mod_amount);
                    //WriteDebug("Op 1 LFO Modulation Amount: %f\n", curData->op1_lfo_mod_amount);
                    continue;
                }
                if (myInstance->tags[op2_lfo_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_lfo_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_lfo_mod_amount = (TJBox_Float32)JBox_GetNumber(op2_lfo_mod_amount);
                    //WriteDebug("Op 2 LFO Modulation Amount: %f\n", curData->op2_lfo_mod_amount);
                    continue;
                }
                if (myInstance->tags[op3_lfo_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_lfo_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_lfo_mod_amount = (TJBox_Float32)JBox_GetNumber(op3_lfo_mod_amount);
                    //WriteDebug("Op 3 LFO Modulation Amount: %f\n", curData->op3_lfo_mod_amount);
                    continue;
                }
                if (myInstance->tags[op4_lfo_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_lfo_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_lfo_mod_amount = (TJBox_Float32)JBox_GetNumber(op4_lfo_mod_amount);
                    //WriteDebug("Op 4 LFO Modulation Amount: %f\n", curData->op4_lfo_mod_amount);
                    continue;
                }
                if (myInstance->tags[op5_lfo_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_lfo_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_lfo_mod_amount = (TJBox_Float32)JBox_GetNumber(op5_lfo_mod_amount);
                    //WriteDebug("Op 5 LFO Modulation Amount: %f\n", curData->op5_lfo_mod_amount);
                    continue;
                }
                if (myInstance->tags[op6_lfo_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_lfo_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_lfo_mod_amount = (TJBox_Float32)JBox_GetNumber(op6_lfo_mod_amount);
                    //WriteDebug("Op 6 LFO Modulation Amount: %f\n", curData->op6_lfo_mod_amount);
                    continue;
                }
                if (myInstance->tags[op1_lfo_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_lfo_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_lfo_pitch_amount = (TJBox_Float32)JBox_GetNumber(op1_lfo_pitch_amount);
                    //WriteDebug("Op 1 LFO Pitch Amount: %f\n", curData->op1_lfo_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op2_lfo_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_lfo_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_lfo_pitch_amount = (TJBox_Float32)JBox_GetNumber(op2_lfo_pitch_amount);
                    //WriteDebug("Op 2 LFO Pitch Amount: %f\n", curData->op2_lfo_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op3_lfo_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_lfo_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_lfo_pitch_amount = (TJBox_Float32)JBox_GetNumber(op3_lfo_pitch_amount);
                    //WriteDebug("Op 3 LFO Pitch Amount: %f\n", curData->op3_lfo_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op4_lfo_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_lfo_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_lfo_pitch_amount = (TJBox_Float32)JBox_GetNumber(op4_lfo_pitch_amount);
                    //WriteDebug("Op 4 LFO Pitch Amount: %f\n", curData->op4_lfo_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op5_lfo_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_lfo_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_lfo_pitch_amount = (TJBox_Float32)JBox_GetNumber(op5_lfo_pitch_amount);
                    //WriteDebug("Op 5 LFO Pitch Amount: %f\n", curData->op5_lfo_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op6_lfo_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_lfo_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_lfo_pitch_amount = (TJBox_Float32)JBox_GetNumber(op6_lfo_pitch_amount);
                    //WriteDebug("Op 6 LFO Pitch Amount: %f\n", curData->op6_lfo_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op1_lfo_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_lfo_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_lfo_phase_amount = (TJBox_Float32)JBox_GetNumber(op1_lfo_phase_amount);
                    //WriteDebug("Op 1 LFO Phase Amount: %f\n", curData->op1_lfo_phase_amount);
                    continue;
                }
                if (myInstance->tags[op2_lfo_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_lfo_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_lfo_phase_amount = (TJBox_Float32)JBox_GetNumber(op2_lfo_phase_amount);
                    //WriteDebug("Op 2 LFO Phase Amount: %f\n", curData->op2_lfo_phase_amount);
                    continue;
                }
                if (myInstance->tags[op3_lfo_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_lfo_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_lfo_phase_amount = (TJBox_Float32)JBox_GetNumber(op3_lfo_phase_amount);
                    //WriteDebug("Op 3 LFO Phase Amount: %f\n", curData->op3_lfo_phase_amount);
                    continue;
                }
                if (myInstance->tags[op4_lfo_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_lfo_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_lfo_phase_amount = (TJBox_Float32)JBox_GetNumber(op4_lfo_phase_amount);
                    //WriteDebug("Op 4 LFO Phase Amount: %f\n", curData->op4_lfo_phase_amount);
                    continue;
                }
                if (myInstance->tags[op5_lfo_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_lfo_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_lfo_phase_amount = (TJBox_Float32)JBox_GetNumber(op5_lfo_phase_amount);
                    //WriteDebug("Op 5 LFO Phase Amount: %f\n", curData->op5_lfo_phase_amount);
                    continue;
                }
                if (myInstance->tags[op6_lfo_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_lfo_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_lfo_phase_amount = (TJBox_Float32)JBox_GetNumber(op6_lfo_phase_amount);
                    //WriteDebug("Op 6 LFO Phase Amount: %f\n", curData->op6_lfo_phase_amount);
                    continue;
                }
                if (myInstance->tags[lfo_select_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value lfo_select = iPropertyDiffs[i].fCurrentValue;
                    curData->lfo_select = (int)JBox_GetNumber(lfo_select);
                    //WriteDebug("Global LFO Selection: %d\n", curData->lfo_select);
                    continue;
                }
                if (myInstance->tags[lfo_1_sync_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value lfo_1_sync = iPropertyDiffs[i].fCurrentValue;
                    curData->lfo_1_sync = (int)JBox_GetNumber(lfo_1_sync);
                    //WriteDebug("LFO 1 Sync: %s\n", lfo_1_sync_names[curData->lfo_1_sync]);
                    continue;
                }
                if (myInstance->tags[lfo_2_sync_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value lfo_2_sync = iPropertyDiffs[i].fCurrentValue;
                    curData->lfo_2_sync = (int)JBox_GetNumber(lfo_2_sync);
                    //WriteDebug("LFO 2 Sync: %s\n", lfo_2_sync_names[curData->lfo_2_sync]);
                    continue;
                }
                if (myInstance->tags[lfo_1_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value lfo_1_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->lfo_1_rate = (TJBox_Float32)JBox_GetNumber(lfo_1_rate);
                    //WriteDebug("LFO 1 Rate: %f\n", curData->lfo_1_rate);
                    continue;
                }
                if (myInstance->tags[lfo_2_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value lfo_2_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->lfo_2_rate = (TJBox_Float32)JBox_GetNumber(lfo_2_rate);
                    //WriteDebug("LFO 2 Rate: %f\n", curData->lfo_2_rate);
                    continue;
                }
                if (myInstance->tags[lfo_1_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value lfo_1_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->lfo_1_waveshape = (TJBox_Float32)JBox_GetNumber(lfo_1_waveshape);
                    //WriteDebug("LFO 1 Wave: %f\n", curData->lfo_1_waveshape);
                    continue;
                }
                if (myInstance->tags[lfo_2_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value lfo_2_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->lfo_2_waveshape = (TJBox_Float32)JBox_GetNumber(lfo_2_waveshape);
                    //WriteDebug("LFO 2 Wave: %f\n", curData->lfo_2_waveshape);
                    continue;
                }
                if (myInstance->tags[op1_coarse_semitones_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_coarse_semitones = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_coarse_semitones = (int)JBox_GetNumber(op1_coarse_semitones);
                    //WriteDebug("Op 1 Coarse Semitones: %d\n", curData->op1_coarse_semitones);
                    continue;
                }
                if (myInstance->tags[op2_coarse_semitones_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_coarse_semitones = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_coarse_semitones = (int)JBox_GetNumber(op2_coarse_semitones);
                    //WriteDebug("Op 2 Coarse Semitones: %d\n", curData->op2_coarse_semitones);
                    continue;
                }
                if (myInstance->tags[op3_coarse_semitones_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_coarse_semitones = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_coarse_semitones = (int)JBox_GetNumber(op3_coarse_semitones);
                    //WriteDebug("Op 3 Coarse Semitones: %d\n", curData->op3_coarse_semitones);
                    continue;
                }
                if (myInstance->tags[op4_coarse_semitones_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_coarse_semitones = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_coarse_semitones = (int)JBox_GetNumber(op4_coarse_semitones);
                    //WriteDebug("Op 4 Coarse Semitones: %d\n", curData->op4_coarse_semitones);
                    continue;
                }
                if (myInstance->tags[op5_coarse_semitones_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_coarse_semitones = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_coarse_semitones = (int)JBox_GetNumber(op5_coarse_semitones);
                    //WriteDebug("Op 5 Coarse Semitones: %d\n", curData->op5_coarse_semitones);
                    continue;
                }
                if (myInstance->tags[op6_coarse_semitones_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_coarse_semitones = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_coarse_semitones = (int)JBox_GetNumber(op6_coarse_semitones);
                    //WriteDebug("Op 6 Coarse Semitones: %d\n", curData->op6_coarse_semitones);
                    continue;
                }
                if (myInstance->tags[op1_freq_fine_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_freq_fine = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_freq_fine = (TJBox_Float32)JBox_GetNumber(op1_freq_fine);
                    //WriteDebug("Op 1 Fine Semitones: %f\n", curData->op1_freq_fine);
                    continue;
                }
                if (myInstance->tags[op2_freq_fine_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_freq_fine = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_freq_fine = (TJBox_Float32)JBox_GetNumber(op2_freq_fine);
                    //WriteDebug("Op 2 Fine Semitones: %f\n", curData->op2_freq_fine);
                    continue;
                }
                if (myInstance->tags[op3_freq_fine_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_freq_fine = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_freq_fine = (TJBox_Float32)JBox_GetNumber(op3_freq_fine);
                    //WriteDebug("Op 3 Fine Semitones: %f\n", curData->op3_freq_fine);
                    continue;
                }
                if (myInstance->tags[op4_freq_fine_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_freq_fine = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_freq_fine = (TJBox_Float32)JBox_GetNumber(op4_freq_fine);
                    //WriteDebug("Op 4 Fine Semitones: %f\n", curData->op4_freq_fine);
                    continue;
                }
                if (myInstance->tags[op5_freq_fine_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_freq_fine = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_freq_fine = (TJBox_Float32)JBox_GetNumber(op5_freq_fine);
                    //WriteDebug("Op 5 Fine Semitones: %f\n", curData->op5_freq_fine);
                    continue;
                }
                if (myInstance->tags[op6_freq_fine_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_freq_fine = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_freq_fine = (TJBox_Float32)JBox_GetNumber(op6_freq_fine);
                    //WriteDebug("Op 6 Fine Semitones: %f\n", curData->op6_freq_fine);
                    continue;
                }
                if (myInstance->tags[op1_noise_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_noise_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_noise_mix = (TJBox_Float32)JBox_GetNumber(op1_noise_mix);
                    //WriteDebug("Op 1 Noise Mix: %f\n", curData->op1_noise_mix);
                    continue;
                }
                if (myInstance->tags[op2_noise_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_noise_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_noise_mix = (TJBox_Float32)JBox_GetNumber(op2_noise_mix);
                    //WriteDebug("Op 2 Noise Mix: %f\n", curData->op2_noise_mix);
                    continue;
                }
                if (myInstance->tags[op3_noise_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_noise_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_noise_mix = (TJBox_Float32)JBox_GetNumber(op3_noise_mix);
                    //WriteDebug("Op 3 Noise Mix: %f\n", curData->op3_noise_mix);
                    continue;
                }
                if (myInstance->tags[op4_noise_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_noise_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_noise_mix = (TJBox_Float32)JBox_GetNumber(op4_noise_mix);
                    //WriteDebug("Op 4 Noise Mix: %f\n", curData->op4_noise_mix);
                    continue;
                }
                if (myInstance->tags[op5_noise_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_noise_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_noise_mix = (TJBox_Float32)JBox_GetNumber(op5_noise_mix);
                    //WriteDebug("Op 5 Noise Mix: %f\n", curData->op5_noise_mix);
                    continue;
                }
                if (myInstance->tags[op6_noise_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_noise_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_noise_mix = (TJBox_Float32)JBox_GetNumber(op6_noise_mix);
                    //WriteDebug("Op 6 Noise Mix: %f\n", curData->op6_noise_mix);
                    continue;
                }
                if (myInstance->tags[op1_volume_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_volume = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_volume = (TJBox_Float32)JBox_GetNumber(op1_volume);
                    //WriteDebug("Op 1 Volume: %f\n", curData->op1_volume);
                    continue;
                }
                if (myInstance->tags[op2_volume_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_volume = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_volume = (TJBox_Float32)JBox_GetNumber(op2_volume);
                    //WriteDebug("Op 2 Volume: %f\n", curData->op2_volume);
                    continue;
                }
                if (myInstance->tags[op3_volume_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_volume = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_volume = (TJBox_Float32)JBox_GetNumber(op3_volume);
                    //WriteDebug("Op 3 Volume: %f\n", curData->op3_volume);
                    continue;
                }
                if (myInstance->tags[op4_volume_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_volume = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_volume = (TJBox_Float32)JBox_GetNumber(op4_volume);
                    //WriteDebug("Op 4 Volume: %f\n", curData->op4_volume);
                    continue;
                }
                if (myInstance->tags[op5_volume_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_volume = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_volume = (TJBox_Float32)JBox_GetNumber(op5_volume);
                    //WriteDebug("Op 5 Volume: %f\n", curData->op5_volume);
                    continue;
                }
                if (myInstance->tags[op6_volume_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_volume = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_volume = (TJBox_Float32)JBox_GetNumber(op6_volume);
                    //WriteDebug("Op 6 Volume: %f\n", curData->op6_volume);
                    continue;
                }
                if (myInstance->tags[op1_wavetable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    curData->changes[op1_wavetable_index] = true;
                    continue;
                }
                if (myInstance->tags[op2_wavetable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    curData->changes[op2_wavetable_index] = true;
                    continue;
                }
                if (myInstance->tags[op3_wavetable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    curData->changes[op3_wavetable_index] = true;
                    continue;
                }
                if (myInstance->tags[op4_wavetable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    curData->changes[op4_wavetable_index] = true;
                    continue;
                }
                if (myInstance->tags[op5_wavetable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    curData->changes[op5_wavetable_index] = true;
                    continue;
                }
                if (myInstance->tags[op6_wavetable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    curData->changes[op6_wavetable_index] = true;
                    continue;
                }
                if (myInstance->tags[op1_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_waveshape = (TJBox_Float32)JBox_GetNumber(op1_waveshape);
                    //WriteDebug("Op 1 Wave: %f\n", curData->op1_waveshape);
                    continue;
                }
                if (myInstance->tags[op2_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_waveshape = (TJBox_Float32)JBox_GetNumber(op2_waveshape);
                    //WriteDebug("Op 2 Wave: %f\n", curData->op2_waveshape);
                    continue;
                }
                if (myInstance->tags[op3_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_waveshape = (TJBox_Float32)JBox_GetNumber(op3_waveshape);
                    //WriteDebug("Op 3 Wave: %f\n", curData->op3_waveshape);
                    continue;
                }
                if (myInstance->tags[op4_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_waveshape = (TJBox_Float32)JBox_GetNumber(op4_waveshape);
                    //WriteDebug("Op 4 Wave: %f\n", curData->op4_waveshape);
                    continue;
                }
                if (myInstance->tags[op5_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_waveshape = (TJBox_Float32)JBox_GetNumber(op5_waveshape);
                    //WriteDebug("Op 5 Wave: %f\n", curData->op5_waveshape);
                    continue;
                }
                if (myInstance->tags[op6_waveshape_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_waveshape = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_waveshape = (TJBox_Float32)JBox_GetNumber(op6_waveshape);
                    //WriteDebug("Op 6 Wave: %f\n", curData->op6_waveshape);
                    continue;
                }
                if (myInstance->tags[op1_num_harmonics_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_num_harmonics = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_num_harmonics = (int)JBox_GetNumber(op1_num_harmonics);
                    //WriteDebug("Op 1 Number of Harmonics: %s\n", op1_num_harmonics_names[curData->op1_num_harmonics]);
                    continue;
                }
                if (myInstance->tags[op2_num_harmonics_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_num_harmonics = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_num_harmonics = (int)JBox_GetNumber(op2_num_harmonics);
                    //WriteDebug("Op 2 Number of Harmonics: %s\n", op2_num_harmonics_names[curData->op2_num_harmonics]);
                    continue;
                }
                if (myInstance->tags[op3_num_harmonics_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_num_harmonics = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_num_harmonics = (int)JBox_GetNumber(op3_num_harmonics);
                    //WriteDebug("Op 3 Number of Harmonics: %s\n", op3_num_harmonics_names[curData->op3_num_harmonics]);
                    continue;
                }
                if (myInstance->tags[op4_num_harmonics_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_num_harmonics = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_num_harmonics = (int)JBox_GetNumber(op4_num_harmonics);
                    //WriteDebug("Op 4 Number of Harmonics: %s\n", op4_num_harmonics_names[curData->op4_num_harmonics]);
                    continue;
                }
                if (myInstance->tags[op5_num_harmonics_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_num_harmonics = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_num_harmonics = (int)JBox_GetNumber(op5_num_harmonics);
                    //WriteDebug("Op 5 Number of Harmonics: %s\n", op5_num_harmonics_names[curData->op5_num_harmonics]);
                    continue;
                }
                if (myInstance->tags[op6_num_harmonics_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_num_harmonics = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_num_harmonics = (int)JBox_GetNumber(op6_num_harmonics);
                    //WriteDebug("Op 6 Number of Harmonics: %s\n", op6_num_harmonics_names[curData->op6_num_harmonics]);
                    continue;
                }
                if (myInstance->tags[op1_ratio_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_ratio = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_ratio = (int)JBox_GetNumber(op1_ratio);
                    //WriteDebug("Op 1 Ratio: %d\n", curData->op1_ratio);
                    continue;
                }
                if (myInstance->tags[op2_ratio_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_ratio = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_ratio = (int)JBox_GetNumber(op2_ratio);
                    //WriteDebug("Op 2 Ratio: %d\n", curData->op2_ratio);
                    continue;
                }
                if (myInstance->tags[op3_ratio_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_ratio = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_ratio = (int)JBox_GetNumber(op3_ratio);
                    //WriteDebug("Op 3 Ratio: %d\n", curData->op3_ratio);
                    continue;
                }
                if (myInstance->tags[op4_ratio_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_ratio = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_ratio = (int)JBox_GetNumber(op4_ratio);
                    //WriteDebug("Op 4 Ratio: %d\n", curData->op4_ratio);
                    continue;
                }
                if (myInstance->tags[op5_ratio_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_ratio = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_ratio = (int)JBox_GetNumber(op5_ratio);
                    //WriteDebug("Op 5 Ratio: %d\n", curData->op5_ratio);
                    continue;
                }
                if (myInstance->tags[op6_ratio_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_ratio = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_ratio = (int)JBox_GetNumber(op6_ratio);
                    //WriteDebug("Op 6 Ratio: %d\n", curData->op6_ratio);
                    continue;
                }
                if (myInstance->tags[op1_phase_coherence_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_phase_coherence = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_phase_coherence = (TJBox_Float32)JBox_GetNumber(op1_phase_coherence);
                    //WriteDebug("Op 1 Phase Coherence: %f\n", curData->op1_phase_coherence);
                    continue;
                }
                if (myInstance->tags[op2_phase_coherence_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_phase_coherence = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_phase_coherence = (TJBox_Float32)JBox_GetNumber(op2_phase_coherence);
                    //WriteDebug("Op 2 Phase Coherence: %f\n", curData->op2_phase_coherence);
                    continue;
                }
                if (myInstance->tags[op3_phase_coherence_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_phase_coherence = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_phase_coherence = (TJBox_Float32)JBox_GetNumber(op3_phase_coherence);
                    //WriteDebug("Op 3 Phase Coherence: %f\n", curData->op3_phase_coherence);
                    continue;
                }
                if (myInstance->tags[op4_phase_coherence_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_phase_coherence = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_phase_coherence = (TJBox_Float32)JBox_GetNumber(op4_phase_coherence);
                    //WriteDebug("Op 4 Phase Coherence: %f\n", curData->op4_phase_coherence);
                    continue;
                }
                if (myInstance->tags[op5_phase_coherence_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_phase_coherence = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_phase_coherence = (TJBox_Float32)JBox_GetNumber(op5_phase_coherence);
                    //WriteDebug("Op 5 Phase Coherence: %f\n", curData->op5_phase_coherence);
                    continue;
                }
                if (myInstance->tags[op6_phase_coherence_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_phase_coherence = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_phase_coherence = (TJBox_Float32)JBox_GetNumber(op6_phase_coherence);
                    //WriteDebug("Op 6 Phase Coherence: %f\n", curData->op6_phase_coherence);
                    continue;
                }
                if (myInstance->tags[op1_reset_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_reset = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_reset = (TJBox_Float32)JBox_GetNumber(op1_reset);
                    //WriteDebug("Op 1 Key Reset: %f\n", curData->op1_reset);
                    continue;
                }
                if (myInstance->tags[op2_reset_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_reset = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_reset = (TJBox_Float32)JBox_GetNumber(op2_reset);
                    //WriteDebug("Op 2 Key Reset: %f\n", curData->op2_reset);
                    continue;
                }
                if (myInstance->tags[op3_reset_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_reset = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_reset = (TJBox_Float32)JBox_GetNumber(op3_reset);
                    //WriteDebug("Op 3 Key Reset: %f\n", curData->op3_reset);
                    continue;
                }
                if (myInstance->tags[op4_reset_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_reset = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_reset = (TJBox_Float32)JBox_GetNumber(op4_reset);
                    //WriteDebug("Op 4 Key Reset: %f\n", curData->op4_reset);
                    continue;
                }
                if (myInstance->tags[op5_reset_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_reset = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_reset = (TJBox_Float32)JBox_GetNumber(op5_reset);
                    //WriteDebug("Op 5 Key Reset: %f\n", curData->op5_reset);
                    continue;
                }
                if (myInstance->tags[op6_reset_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_reset = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_reset = (TJBox_Float32)JBox_GetNumber(op6_reset);
                    //WriteDebug("Op 6 Key Reset: %f\n", curData->op6_reset);
                    continue;
                }
                if (myInstance->tags[unison_voices_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value unison_voices = iPropertyDiffs[i].fCurrentValue;
                    curData->unison_voices = (int)JBox_GetNumber(unison_voices);
                    //WriteDebug("Number of Voices: %d\n", curData->unison_voices);
                    continue;
                }
                if (myInstance->tags[unison_detune_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value unison_detune = iPropertyDiffs[i].fCurrentValue;
                    curData->unison_detune = (TJBox_Float32)JBox_GetNumber(unison_detune);
                    //WriteDebug("Detuning: %f\n", curData->unison_detune);
                    continue;
                }
                if (myInstance->tags[modifier_x_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value modifier_x = iPropertyDiffs[i].fCurrentValue;
                    curData->modifier_x = (TJBox_Float32)JBox_GetNumber(modifier_x);
                    //WriteDebug("Modifier X: %f\n", curData->modifier_x);
                    continue;
                }
                if (myInstance->tags[modifier_y_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value modifier_y = iPropertyDiffs[i].fCurrentValue;
                    curData->modifier_y = (TJBox_Float32)JBox_GetNumber(modifier_y);
                    //WriteDebug("Modifier Y: %f\n", curData->modifier_y);
                    continue;
                }
                if (myInstance->tags[operator_select_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value operator_select = iPropertyDiffs[i].fCurrentValue;
                    curData->operator_select = (int)JBox_GetNumber(operator_select);
                    //WriteDebug("Operator Selection: %d\n", curData->operator_select);
                    curData->changes[operator_select_index] = true;
                    continue;
                }
                if (myInstance->tags[env_harm_select_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value env_harm_select = iPropertyDiffs[i].fCurrentValue;
                    curData->env_harm_select = (int)JBox_GetNumber(env_harm_select);
                    //WriteDebug("Envelope/Harmonics Selection: %d\n", curData->env_harm_select);
                    continue;
                }
                if (myInstance->tags[fm_rm_select_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value fm_rm_select = iPropertyDiffs[i].fCurrentValue;
                    curData->fm_rm_select = (int)JBox_GetNumber(fm_rm_select);
                    //WriteDebug("FM/RM Selection: %s\n", fm_rm_select_names[curData->fm_rm_select]);
                    continue;
                }
                if (myInstance->tags[op1_solo_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_solo = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_solo = JBox_GetBoolean(op1_solo) != 0;
                    //WriteDebug("Op 1 Solo: %s\n", bool_names[curData->op1_solo]);
                    continue;
                }
                if (myInstance->tags[op2_solo_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_solo = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_solo = JBox_GetBoolean(op2_solo) != 0;
                    //WriteDebug("Op 2 Solo: %s\n", bool_names[curData->op2_solo]);
                    continue;
                }
                if (myInstance->tags[op3_solo_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_solo = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_solo = JBox_GetBoolean(op3_solo) != 0;
                    //WriteDebug("Op 3 Solo: %s\n", bool_names[curData->op3_solo]);
                    continue;
                }
                if (myInstance->tags[op4_solo_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_solo = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_solo = JBox_GetBoolean(op4_solo) != 0;
                    //WriteDebug("Op 4 Solo: %s\n", bool_names[curData->op4_solo]);
                    continue;
                }
                if (myInstance->tags[op5_solo_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_solo = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_solo = JBox_GetBoolean(op5_solo) != 0;
                    //WriteDebug("Op 5 Solo: %s\n", bool_names[curData->op5_solo]);
                    continue;
                }
                if (myInstance->tags[op6_solo_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_solo = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_solo = JBox_GetBoolean(op6_solo) != 0;
                    //WriteDebug("Op 6 Solo: %s\n", bool_names[curData->op6_solo]);
                    continue;
                }
                if (myInstance->tags[f1_solo_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value f1_solo = iPropertyDiffs[i].fCurrentValue;
                    curData->f1_solo = JBox_GetBoolean(f1_solo) != 0;
                    //WriteDebug("Filter 1 Solo: %s\n", bool_names[curData->f1_solo]);
                    continue;
                }
                if (myInstance->tags[f2_solo_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value f2_solo = iPropertyDiffs[i].fCurrentValue;
                    curData->f2_solo = JBox_GetBoolean(f2_solo) != 0;
                    //WriteDebug("Filter 2 Solo: %s\n", bool_names[curData->f2_solo]);
                    continue;
                }
                if (myInstance->tags[matrix_1_1_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_1_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_1_fm = (TJBox_Float32)JBox_GetNumber(matrix_1_1_fm);
                    //WriteDebug("Op 1 to Op 1 FM: %f\n", curData->matrix_1_1_fm);
                    continue;
                }
                if (myInstance->tags[matrix_1_1_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_1_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_1_rm = (TJBox_Float32)JBox_GetNumber(matrix_1_1_rm);
                    //WriteDebug("Op 1 to Op 1 RM: %f\n", curData->matrix_1_1_rm);
                    continue;
                }
                if (myInstance->tags[matrix_2_1_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_1_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_1_fm = (TJBox_Float32)JBox_GetNumber(matrix_2_1_fm);
                    //WriteDebug("Op 2 to Op 1 FM: %f\n", curData->matrix_2_1_fm);
                    continue;
                }
                if (myInstance->tags[matrix_2_1_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_1_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_1_rm = (TJBox_Float32)JBox_GetNumber(matrix_2_1_rm);
                    //WriteDebug("Op 2 to Op 1 RM: %f\n", curData->matrix_2_1_rm);
                    continue;
                }
                if (myInstance->tags[matrix_3_1_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_1_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_1_fm = (TJBox_Float32)JBox_GetNumber(matrix_3_1_fm);
                    //WriteDebug("Op 3 to Op 1 FM: %f\n", curData->matrix_3_1_fm);
                    continue;
                }
                if (myInstance->tags[matrix_3_1_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_1_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_1_rm = (TJBox_Float32)JBox_GetNumber(matrix_3_1_rm);
                    //WriteDebug("Op 3 to Op 1 RM: %f\n", curData->matrix_3_1_rm);
                    continue;
                }
                if (myInstance->tags[matrix_4_1_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_1_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_1_fm = (TJBox_Float32)JBox_GetNumber(matrix_4_1_fm);
                    //WriteDebug("Op 4 to Op 1 FM: %f\n", curData->matrix_4_1_fm);
                    continue;
                }
                if (myInstance->tags[matrix_4_1_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_1_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_1_rm = (TJBox_Float32)JBox_GetNumber(matrix_4_1_rm);
                    //WriteDebug("Op 4 to Op 1 RM: %f\n", curData->matrix_4_1_rm);
                    continue;
                }
                if (myInstance->tags[matrix_5_1_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_1_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_1_fm = (TJBox_Float32)JBox_GetNumber(matrix_5_1_fm);
                    //WriteDebug("Op 5 to Op 1 FM: %f\n", curData->matrix_5_1_fm);
                    continue;
                }
                if (myInstance->tags[matrix_5_1_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_1_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_1_rm = (TJBox_Float32)JBox_GetNumber(matrix_5_1_rm);
                    //WriteDebug("Op 5 to Op 1 RM: %f\n", curData->matrix_5_1_rm);
                    continue;
                }
                if (myInstance->tags[matrix_6_1_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_1_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_1_fm = (TJBox_Float32)JBox_GetNumber(matrix_6_1_fm);
                    //WriteDebug("Op 6 to Op 1 FM: %f\n", curData->matrix_6_1_fm);
                    continue;
                }
                if (myInstance->tags[matrix_6_1_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_1_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_1_rm = (TJBox_Float32)JBox_GetNumber(matrix_6_1_rm);
                    //WriteDebug("Op 6 to Op 1 RM: %f\n", curData->matrix_6_1_rm);
                    continue;
                }
                if (myInstance->tags[matrix_1_2_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_2_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_2_fm = (TJBox_Float32)JBox_GetNumber(matrix_1_2_fm);
                    //WriteDebug("Op 1 to Op 2 FM: %f\n", curData->matrix_1_2_fm);
                    continue;
                }
                if (myInstance->tags[matrix_1_2_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_2_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_2_rm = (TJBox_Float32)JBox_GetNumber(matrix_1_2_rm);
                    //WriteDebug("Op 1 to Op 2 RM: %f\n", curData->matrix_1_2_rm);
                    continue;
                }
                if (myInstance->tags[matrix_2_2_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_2_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_2_fm = (TJBox_Float32)JBox_GetNumber(matrix_2_2_fm);
                    //WriteDebug("Op 2 to Op 2 FM: %f\n", curData->matrix_2_2_fm);
                    continue;
                }
                if (myInstance->tags[matrix_2_2_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_2_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_2_rm = (TJBox_Float32)JBox_GetNumber(matrix_2_2_rm);
                    //WriteDebug("Op 2 to Op 2 RM: %f\n", curData->matrix_2_2_rm);
                    continue;
                }
                if (myInstance->tags[matrix_3_2_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_2_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_2_fm = (TJBox_Float32)JBox_GetNumber(matrix_3_2_fm);
                    //WriteDebug("Op 3 to Op 2 FM: %f\n", curData->matrix_3_2_fm);
                    continue;
                }
                if (myInstance->tags[matrix_3_2_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_2_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_2_rm = (TJBox_Float32)JBox_GetNumber(matrix_3_2_rm);
                    //WriteDebug("Op 3 to Op 2 RM: %f\n", curData->matrix_3_2_rm);
                    continue;
                }
                if (myInstance->tags[matrix_4_2_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_2_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_2_fm = (TJBox_Float32)JBox_GetNumber(matrix_4_2_fm);
                    //WriteDebug("Op 4 to Op 2 FM: %f\n", curData->matrix_4_2_fm);
                    continue;
                }
                if (myInstance->tags[matrix_4_2_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_2_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_2_rm = (TJBox_Float32)JBox_GetNumber(matrix_4_2_rm);
                    //WriteDebug("Op 4 to Op 2 RM: %f\n", curData->matrix_4_2_rm);
                    continue;
                }
                if (myInstance->tags[matrix_5_2_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_2_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_2_fm = (TJBox_Float32)JBox_GetNumber(matrix_5_2_fm);
                    //WriteDebug("Op 5 to Op 2 FM: %f\n", curData->matrix_5_2_fm);
                    continue;
                }
                if (myInstance->tags[matrix_5_2_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_2_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_2_rm = (TJBox_Float32)JBox_GetNumber(matrix_5_2_rm);
                    //WriteDebug("Op 5 to Op 2 RM: %f\n", curData->matrix_5_2_rm);
                    continue;
                }
                if (myInstance->tags[matrix_6_2_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_2_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_2_fm = (TJBox_Float32)JBox_GetNumber(matrix_6_2_fm);
                    //WriteDebug("Op 6 to Op 2 FM: %f\n", curData->matrix_6_2_fm);
                    continue;
                }
                if (myInstance->tags[matrix_6_2_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_2_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_2_rm = (TJBox_Float32)JBox_GetNumber(matrix_6_2_rm);
                    //WriteDebug("Op 6 to Op 2 RM: %f\n", curData->matrix_6_2_rm);
                    continue;
                }
                if (myInstance->tags[matrix_1_3_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_3_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_3_fm = (TJBox_Float32)JBox_GetNumber(matrix_1_3_fm);
                    //WriteDebug("Op 1 to Op 3 FM: %f\n", curData->matrix_1_3_fm);
                    continue;
                }
                if (myInstance->tags[matrix_1_3_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_3_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_3_rm = (TJBox_Float32)JBox_GetNumber(matrix_1_3_rm);
                    //WriteDebug("Op 1 to Op 3 RM: %f\n", curData->matrix_1_3_rm);
                    continue;
                }
                if (myInstance->tags[matrix_2_3_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_3_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_3_fm = (TJBox_Float32)JBox_GetNumber(matrix_2_3_fm);
                    //WriteDebug("Op 2 to Op 3 FM: %f\n", curData->matrix_2_3_fm);
                    continue;
                }
                if (myInstance->tags[matrix_2_3_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_3_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_3_rm = (TJBox_Float32)JBox_GetNumber(matrix_2_3_rm);
                    //WriteDebug("Op 2 to Op 3 RM: %f\n", curData->matrix_2_3_rm);
                    continue;
                }
                if (myInstance->tags[matrix_3_3_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_3_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_3_fm = (TJBox_Float32)JBox_GetNumber(matrix_3_3_fm);
                    //WriteDebug("Op 3 to Op 3 FM: %f\n", curData->matrix_3_3_fm);
                    continue;
                }
                if (myInstance->tags[matrix_3_3_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_3_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_3_rm = (TJBox_Float32)JBox_GetNumber(matrix_3_3_rm);
                    //WriteDebug("Op 3 to Op 3 RM: %f\n", curData->matrix_3_3_rm);
                    continue;
                }
                if (myInstance->tags[matrix_4_3_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_3_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_3_fm = (TJBox_Float32)JBox_GetNumber(matrix_4_3_fm);
                    //WriteDebug("Op 4 to Op 3 FM: %f\n", curData->matrix_4_3_fm);
                    continue;
                }
                if (myInstance->tags[matrix_4_3_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_3_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_3_rm = (TJBox_Float32)JBox_GetNumber(matrix_4_3_rm);
                    //WriteDebug("Op 4 to Op 3 RM: %f\n", curData->matrix_4_3_rm);
                    continue;
                }
                if (myInstance->tags[matrix_5_3_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_3_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_3_fm = (TJBox_Float32)JBox_GetNumber(matrix_5_3_fm);
                    //WriteDebug("Op 5 to Op 3 FM: %f\n", curData->matrix_5_3_fm);
                    continue;
                }
                if (myInstance->tags[matrix_5_3_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_3_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_3_rm = (TJBox_Float32)JBox_GetNumber(matrix_5_3_rm);
                    //WriteDebug("Op 5 to Op 3 RM: %f\n", curData->matrix_5_3_rm);
                    continue;
                }
                if (myInstance->tags[matrix_6_3_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_3_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_3_fm = (TJBox_Float32)JBox_GetNumber(matrix_6_3_fm);
                    //WriteDebug("Op 6 to Op 3 FM: %f\n", curData->matrix_6_3_fm);
                    continue;
                }
                if (myInstance->tags[matrix_6_3_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_3_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_3_rm = (TJBox_Float32)JBox_GetNumber(matrix_6_3_rm);
                    //WriteDebug("Op 6 to Op 3 RM: %f\n", curData->matrix_6_3_rm);
                    continue;
                }
                if (myInstance->tags[matrix_1_4_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_4_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_4_fm = (TJBox_Float32)JBox_GetNumber(matrix_1_4_fm);
                    //WriteDebug("Op 1 to Op 4 FM: %f\n", curData->matrix_1_4_fm);
                    continue;
                }
                if (myInstance->tags[matrix_1_4_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_4_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_4_rm = (TJBox_Float32)JBox_GetNumber(matrix_1_4_rm);
                    //WriteDebug("Op 1 to Op 4 RM: %f\n", curData->matrix_1_4_rm);
                    continue;
                }
                if (myInstance->tags[matrix_2_4_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_4_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_4_fm = (TJBox_Float32)JBox_GetNumber(matrix_2_4_fm);
                    //WriteDebug("Op 2 to Op 4 FM: %f\n", curData->matrix_2_4_fm);
                    continue;
                }
                if (myInstance->tags[matrix_2_4_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_4_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_4_rm = (TJBox_Float32)JBox_GetNumber(matrix_2_4_rm);
                    //WriteDebug("Op 2 to Op 4 RM: %f\n", curData->matrix_2_4_rm);
                    continue;
                }
                if (myInstance->tags[matrix_3_4_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_4_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_4_fm = (TJBox_Float32)JBox_GetNumber(matrix_3_4_fm);
                    //WriteDebug("Op 3 to Op 4 FM: %f\n", curData->matrix_3_4_fm);
                    continue;
                }
                if (myInstance->tags[matrix_3_4_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_4_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_4_rm = (TJBox_Float32)JBox_GetNumber(matrix_3_4_rm);
                    //WriteDebug("Op 3 to Op 4 RM: %f\n", curData->matrix_3_4_rm);
                    continue;
                }
                if (myInstance->tags[matrix_4_4_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_4_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_4_fm = (TJBox_Float32)JBox_GetNumber(matrix_4_4_fm);
                    //WriteDebug("Op 4 to Op 4 FM: %f\n", curData->matrix_4_4_fm);
                    continue;
                }
                if (myInstance->tags[matrix_4_4_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_4_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_4_rm = (TJBox_Float32)JBox_GetNumber(matrix_4_4_rm);
                    //WriteDebug("Op 4 to Op 4 RM: %f\n", curData->matrix_4_4_rm);
                    continue;
                }
                if (myInstance->tags[matrix_5_4_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_4_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_4_fm = (TJBox_Float32)JBox_GetNumber(matrix_5_4_fm);
                    //WriteDebug("Op 5 to Op 4 FM: %f\n", curData->matrix_5_4_fm);
                    continue;
                }
                if (myInstance->tags[matrix_5_4_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_4_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_4_rm = (TJBox_Float32)JBox_GetNumber(matrix_5_4_rm);
                    //WriteDebug("Op 5 to Op 4 RM: %f\n", curData->matrix_5_4_rm);
                    continue;
                }
                if (myInstance->tags[matrix_6_4_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_4_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_4_fm = (TJBox_Float32)JBox_GetNumber(matrix_6_4_fm);
                    //WriteDebug("Op 6 to Op 4 FM: %f\n", curData->matrix_6_4_fm);
                    continue;
                }
                if (myInstance->tags[matrix_6_4_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_4_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_4_rm = (TJBox_Float32)JBox_GetNumber(matrix_6_4_rm);
                    //WriteDebug("Op 6 to Op 4 RM: %f\n", curData->matrix_6_4_rm);
                    continue;
                }
                if (myInstance->tags[matrix_1_5_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_5_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_5_fm = (TJBox_Float32)JBox_GetNumber(matrix_1_5_fm);
                    //WriteDebug("Op 1 to Op 5 FM: %f\n", curData->matrix_1_5_fm);
                    continue;
                }
                if (myInstance->tags[matrix_1_5_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_5_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_5_rm = (TJBox_Float32)JBox_GetNumber(matrix_1_5_rm);
                    //WriteDebug("Op 1 to Op 5 RM: %f\n", curData->matrix_1_5_rm);
                    continue;
                }
                if (myInstance->tags[matrix_2_5_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_5_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_5_fm = (TJBox_Float32)JBox_GetNumber(matrix_2_5_fm);
                    //WriteDebug("Op 2 to Op 5 FM: %f\n", curData->matrix_2_5_fm);
                    continue;
                }
                if (myInstance->tags[matrix_2_5_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_5_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_5_rm = (TJBox_Float32)JBox_GetNumber(matrix_2_5_rm);
                    //WriteDebug("Op 2 to Op 5 RM: %f\n", curData->matrix_2_5_rm);
                    continue;
                }
                if (myInstance->tags[matrix_3_5_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_5_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_5_fm = (TJBox_Float32)JBox_GetNumber(matrix_3_5_fm);
                    //WriteDebug("Op 3 to Op 5 FM: %f\n", curData->matrix_3_5_fm);
                    continue;
                }
                if (myInstance->tags[matrix_3_5_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_5_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_5_rm = (TJBox_Float32)JBox_GetNumber(matrix_3_5_rm);
                    //WriteDebug("Op 3 to Op 5 RM: %f\n", curData->matrix_3_5_rm);
                    continue;
                }
                if (myInstance->tags[matrix_4_5_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_5_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_5_fm = (TJBox_Float32)JBox_GetNumber(matrix_4_5_fm);
                    //WriteDebug("Op 4 to Op 5 FM: %f\n", curData->matrix_4_5_fm);
                    continue;
                }
                if (myInstance->tags[matrix_4_5_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_5_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_5_rm = (TJBox_Float32)JBox_GetNumber(matrix_4_5_rm);
                    //WriteDebug("Op 4 to Op 5 RM: %f\n", curData->matrix_4_5_rm);
                    continue;
                }
                if (myInstance->tags[matrix_5_5_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_5_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_5_fm = (TJBox_Float32)JBox_GetNumber(matrix_5_5_fm);
                    //WriteDebug("Op 5 to Op 5 FM: %f\n", curData->matrix_5_5_fm);
                    continue;
                }
                if (myInstance->tags[matrix_5_5_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_5_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_5_rm = (TJBox_Float32)JBox_GetNumber(matrix_5_5_rm);
                    //WriteDebug("Op 5 to Op 5 RM: %f\n", curData->matrix_5_5_rm);
                    continue;
                }
                if (myInstance->tags[matrix_6_5_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_5_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_5_fm = (TJBox_Float32)JBox_GetNumber(matrix_6_5_fm);
                    //WriteDebug("Op 6 to Op 5 FM: %f\n", curData->matrix_6_5_fm);
                    continue;
                }
                if (myInstance->tags[matrix_6_5_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_5_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_5_rm = (TJBox_Float32)JBox_GetNumber(matrix_6_5_rm);
                    //WriteDebug("Op 6 to Op 5 RM: %f\n", curData->matrix_6_5_rm);
                    continue;
                }
                if (myInstance->tags[matrix_1_6_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_6_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_6_fm = (TJBox_Float32)JBox_GetNumber(matrix_1_6_fm);
                    //WriteDebug("Op 1 to Op 6 FM: %f\n", curData->matrix_1_6_fm);
                    continue;
                }
                if (myInstance->tags[matrix_1_6_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_6_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_6_rm = (TJBox_Float32)JBox_GetNumber(matrix_1_6_rm);
                    //WriteDebug("Op 1 to Op 6 RM: %f\n", curData->matrix_1_6_rm);
                    continue;
                }
                if (myInstance->tags[matrix_2_6_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_6_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_6_fm = (TJBox_Float32)JBox_GetNumber(matrix_2_6_fm);
                    //WriteDebug("Op 2 to Op 6 FM: %f\n", curData->matrix_2_6_fm);
                    continue;
                }
                if (myInstance->tags[matrix_2_6_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_6_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_6_rm = (TJBox_Float32)JBox_GetNumber(matrix_2_6_rm);
                    //WriteDebug("Op 2 to Op 6 RM: %f\n", curData->matrix_2_6_rm);
                    continue;
                }
                if (myInstance->tags[matrix_3_6_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_6_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_6_fm = (TJBox_Float32)JBox_GetNumber(matrix_3_6_fm);
                    //WriteDebug("Op 3 to Op 6 FM: %f\n", curData->matrix_3_6_fm);
                    continue;
                }
                if (myInstance->tags[matrix_3_6_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_6_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_6_rm = (TJBox_Float32)JBox_GetNumber(matrix_3_6_rm);
                    //WriteDebug("Op 3 to Op 6 RM: %f\n", curData->matrix_3_6_rm);
                    continue;
                }
                if (myInstance->tags[matrix_4_6_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_6_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_6_fm = (TJBox_Float32)JBox_GetNumber(matrix_4_6_fm);
                    //WriteDebug("Op 4 to Op 6 FM: %f\n", curData->matrix_4_6_fm);
                    continue;
                }
                if (myInstance->tags[matrix_4_6_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_6_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_6_rm = (TJBox_Float32)JBox_GetNumber(matrix_4_6_rm);
                    //WriteDebug("Op 4 to Op 6 RM: %f\n", curData->matrix_4_6_rm);
                    continue;
                }
                if (myInstance->tags[matrix_5_6_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_6_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_6_fm = (TJBox_Float32)JBox_GetNumber(matrix_5_6_fm);
                    //WriteDebug("Op 5 to Op 6 FM: %f\n", curData->matrix_5_6_fm);
                    continue;
                }
                if (myInstance->tags[matrix_5_6_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_6_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_6_rm = (TJBox_Float32)JBox_GetNumber(matrix_5_6_rm);
                    //WriteDebug("Op 5 to Op 6 RM: %f\n", curData->matrix_5_6_rm);
                    continue;
                }
                if (myInstance->tags[matrix_6_6_fm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_6_fm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_6_fm = (TJBox_Float32)JBox_GetNumber(matrix_6_6_fm);
                    //WriteDebug("Op 6 to Op 6 FM: %f\n", curData->matrix_6_6_fm);
                    continue;
                }
                if (myInstance->tags[matrix_6_6_rm_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_6_rm = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_6_rm = (TJBox_Float32)JBox_GetNumber(matrix_6_6_rm);
                    //WriteDebug("Op 6 to Op 6 RM: %f\n", curData->matrix_6_6_rm);
                    continue;
                }
                if (myInstance->tags[matrix_1_f1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_f1 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_f1 = (TJBox_Float32)JBox_GetNumber(matrix_1_f1);
                    //WriteDebug("Op 1 to Filter 1: %f\n", curData->matrix_1_f1);
                    continue;
                }
                if (myInstance->tags[matrix_2_f1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_f1 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_f1 = (TJBox_Float32)JBox_GetNumber(matrix_2_f1);
                    //WriteDebug("Op 2 to Filter 1: %f\n", curData->matrix_2_f1);
                    continue;
                }
                if (myInstance->tags[matrix_3_f1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_f1 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_f1 = (TJBox_Float32)JBox_GetNumber(matrix_3_f1);
                    //WriteDebug("Op 3 to Filter 1: %f\n", curData->matrix_3_f1);
                    continue;
                }
                if (myInstance->tags[matrix_4_f1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_f1 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_f1 = (TJBox_Float32)JBox_GetNumber(matrix_4_f1);
                    //WriteDebug("Op 4 to Filter 1: %f\n", curData->matrix_4_f1);
                    continue;
                }
                if (myInstance->tags[matrix_5_f1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_f1 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_f1 = (TJBox_Float32)JBox_GetNumber(matrix_5_f1);
                    //WriteDebug("Op 5 to Filter 1: %f\n", curData->matrix_5_f1);
                    continue;
                }
                if (myInstance->tags[matrix_6_f1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_f1 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_f1 = (TJBox_Float32)JBox_GetNumber(matrix_6_f1);
                    //WriteDebug("Op 6 to Filter 1: %f\n", curData->matrix_6_f1);
                    continue;
                }
                if (myInstance->tags[matrix_1_f2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_f2 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_f2 = (TJBox_Float32)JBox_GetNumber(matrix_1_f2);
                    //WriteDebug("Op 1 to Filter 2: %f\n", curData->matrix_1_f2);
                    continue;
                }
                if (myInstance->tags[matrix_2_f2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_f2 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_f2 = (TJBox_Float32)JBox_GetNumber(matrix_2_f2);
                    //WriteDebug("Op 2 to Filter 2: %f\n", curData->matrix_2_f2);
                    continue;
                }
                if (myInstance->tags[matrix_3_f2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_f2 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_f2 = (TJBox_Float32)JBox_GetNumber(matrix_3_f2);
                    //WriteDebug("Op 3 to Filter 2: %f\n", curData->matrix_3_f2);
                    continue;
                }
                if (myInstance->tags[matrix_4_f2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_f2 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_f2 = (TJBox_Float32)JBox_GetNumber(matrix_4_f2);
                    //WriteDebug("Op 4 to Filter 2: %f\n", curData->matrix_4_f2);
                    continue;
                }
                if (myInstance->tags[matrix_5_f2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_f2 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_f2 = (TJBox_Float32)JBox_GetNumber(matrix_5_f2);
                    //WriteDebug("Op 5 to Filter 2: %f\n", curData->matrix_5_f2);
                    continue;
                }
                if (myInstance->tags[matrix_6_f2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_f2 = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_f2 = (TJBox_Float32)JBox_GetNumber(matrix_6_f2);
                    //WriteDebug("Op 6 to Filter 2: %f\n", curData->matrix_6_f2);
                    continue;
                }
                if (myInstance->tags[matrix_1_Pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_Pan = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_Pan = (TJBox_Float32)JBox_GetNumber(matrix_1_Pan);
                    //WriteDebug("Op 1 Pan: %f\n", curData->matrix_1_Pan);
                    continue;
                }
                if (myInstance->tags[matrix_2_Pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_Pan = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_Pan = (TJBox_Float32)JBox_GetNumber(matrix_2_Pan);
                    //WriteDebug("Op 2 Pan: %f\n", curData->matrix_2_Pan);
                    continue;
                }
                if (myInstance->tags[matrix_3_Pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_Pan = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_Pan = (TJBox_Float32)JBox_GetNumber(matrix_3_Pan);
                    //WriteDebug("Op 3 Pan: %f\n", curData->matrix_3_Pan);
                    continue;
                }
                if (myInstance->tags[matrix_4_Pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_Pan = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_Pan = (TJBox_Float32)JBox_GetNumber(matrix_4_Pan);
                    //WriteDebug("Op 4 Pan: %f\n", curData->matrix_4_Pan);
                    continue;
                }
                if (myInstance->tags[matrix_5_Pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_Pan = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_Pan = (TJBox_Float32)JBox_GetNumber(matrix_5_Pan);
                    //WriteDebug("Op 5 Pan: %f\n", curData->matrix_5_Pan);
                    continue;
                }
                if (myInstance->tags[matrix_6_Pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_Pan = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_Pan = (TJBox_Float32)JBox_GetNumber(matrix_6_Pan);
                    //WriteDebug("Op 6 Pan: %f\n", curData->matrix_6_Pan);
                    continue;
                }
                if (myInstance->tags[matrix_f1_Pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_f1_Pan = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_f1_Pan = (TJBox_Float32)JBox_GetNumber(matrix_f1_Pan);
                    //WriteDebug("Filter 1 Pan: %f\n", curData->matrix_f1_Pan);
                    continue;
                }
                if (myInstance->tags[matrix_f2_Pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_f2_Pan = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_f2_Pan = (TJBox_Float32)JBox_GetNumber(matrix_f2_Pan);
                    //WriteDebug("Filter 2 Pan: %f\n", curData->matrix_f2_Pan);
                    continue;
                }
                if (myInstance->tags[matrix_1_Out_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_1_Out = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_1_Out = (TJBox_Float32)JBox_GetNumber(matrix_1_Out);
                    //WriteDebug("Op 1 Output: %f\n", curData->matrix_1_Out);
                    continue;
                }
                if (myInstance->tags[matrix_2_Out_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_2_Out = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_2_Out = (TJBox_Float32)JBox_GetNumber(matrix_2_Out);
                    //WriteDebug("Op 2 Output: %f\n", curData->matrix_2_Out);
                    continue;
                }
                if (myInstance->tags[matrix_3_Out_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_3_Out = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_3_Out = (TJBox_Float32)JBox_GetNumber(matrix_3_Out);
                    //WriteDebug("Op 3 Output: %f\n", curData->matrix_3_Out);
                    continue;
                }
                if (myInstance->tags[matrix_4_Out_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_4_Out = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_4_Out = (TJBox_Float32)JBox_GetNumber(matrix_4_Out);
                    //WriteDebug("Op 4 Output: %f\n", curData->matrix_4_Out);
                    continue;
                }
                if (myInstance->tags[matrix_5_Out_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_5_Out = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_5_Out = (TJBox_Float32)JBox_GetNumber(matrix_5_Out);
                    //WriteDebug("Op 5 Output: %f\n", curData->matrix_5_Out);
                    continue;
                }
                if (myInstance->tags[matrix_6_Out_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_6_Out = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_6_Out = (TJBox_Float32)JBox_GetNumber(matrix_6_Out);
                    //WriteDebug("Op 6 Output: %f\n", curData->matrix_6_Out);
                    continue;
                }
                if (myInstance->tags[matrix_f1_Out_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_f1_Out = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_f1_Out = (TJBox_Float32)JBox_GetNumber(matrix_f1_Out);
                    //WriteDebug("Filter 1 Output: %f\n", curData->matrix_f1_Out);
                    continue;
                }
                if (myInstance->tags[matrix_f2_Out_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value matrix_f2_Out = iPropertyDiffs[i].fCurrentValue;
                    curData->matrix_f2_Out = (TJBox_Float32)JBox_GetNumber(matrix_f2_Out);
                    //WriteDebug("Filter 2 Output: %f\n", curData->matrix_f2_Out);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_amount = (TJBox_Float32)JBox_GetNumber(op1_env_pan_amount);
                    //WriteDebug("Op 1 Pan Envelope Amount: %f\n", curData->op1_env_pan_amount);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_amount = (TJBox_Float32)JBox_GetNumber(op2_env_pan_amount);
                    //WriteDebug("Op 2 Pan Envelope Amount: %f\n", curData->op2_env_pan_amount);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_amount = (TJBox_Float32)JBox_GetNumber(op3_env_pan_amount);
                    //WriteDebug("Op 3 Pan Envelope Amount: %f\n", curData->op3_env_pan_amount);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_amount = (TJBox_Float32)JBox_GetNumber(op4_env_pan_amount);
                    //WriteDebug("Op 4 Pan Envelope Amount: %f\n", curData->op4_env_pan_amount);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_amount = (TJBox_Float32)JBox_GetNumber(op5_env_pan_amount);
                    //WriteDebug("Op 5 Pan Envelope Amount: %f\n", curData->op5_env_pan_amount);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_amount = (TJBox_Float32)JBox_GetNumber(op6_env_pan_amount);
                    //WriteDebug("Op 6 Pan Envelope Amount: %f\n", curData->op6_env_pan_amount);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_amount = (TJBox_Float32)JBox_GetNumber(op1_env_vol_amount);
                    //WriteDebug("Op 1 Volume Envelope Amount: %f\n", curData->op1_env_vol_amount);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_amount = (TJBox_Float32)JBox_GetNumber(op2_env_vol_amount);
                    //WriteDebug("Op 2 Volume Envelope Amount: %f\n", curData->op2_env_vol_amount);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_amount = (TJBox_Float32)JBox_GetNumber(op3_env_vol_amount);
                    //WriteDebug("Op 3 Volume Envelope Amount: %f\n", curData->op3_env_vol_amount);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_amount = (TJBox_Float32)JBox_GetNumber(op4_env_vol_amount);
                    //WriteDebug("Op 4 Volume Envelope Amount: %f\n", curData->op4_env_vol_amount);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_amount = (TJBox_Float32)JBox_GetNumber(op5_env_vol_amount);
                    //WriteDebug("Op 5 Volume Envelope Amount: %f\n", curData->op5_env_vol_amount);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_amount = (TJBox_Float32)JBox_GetNumber(op6_env_vol_amount);
                    //WriteDebug("Op 6 Volume Envelope Amount: %f\n", curData->op6_env_vol_amount);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_amount = (TJBox_Float32)JBox_GetNumber(op1_env_mod_amount);
                    //WriteDebug("Op 1 Modulation Envelope Amount: %f\n", curData->op1_env_mod_amount);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_amount = (TJBox_Float32)JBox_GetNumber(op2_env_mod_amount);
                    //WriteDebug("Op 2 Modulation Envelope Amount: %f\n", curData->op2_env_mod_amount);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_amount = (TJBox_Float32)JBox_GetNumber(op3_env_mod_amount);
                    //WriteDebug("Op 3 Modulation Envelope Amount: %f\n", curData->op3_env_mod_amount);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_amount = (TJBox_Float32)JBox_GetNumber(op4_env_mod_amount);
                    //WriteDebug("Op 4 Modulation Envelope Amount: %f\n", curData->op4_env_mod_amount);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_amount = (TJBox_Float32)JBox_GetNumber(op5_env_mod_amount);
                    //WriteDebug("Op 5 Modulation Envelope Amount: %f\n", curData->op5_env_mod_amount);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_amount = (TJBox_Float32)JBox_GetNumber(op6_env_mod_amount);
                    //WriteDebug("Op 6 Modulation Envelope Amount: %f\n", curData->op6_env_mod_amount);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_amount = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_amount);
                    //WriteDebug("Op 1 Pitch Envelope Amount: %f\n", curData->op1_env_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_amount = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_amount);
                    //WriteDebug("Op 2 Pitch Envelope Amount: %f\n", curData->op2_env_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_amount = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_amount);
                    //WriteDebug("Op 3 Pitch Envelope Amount: %f\n", curData->op3_env_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_amount = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_amount);
                    //WriteDebug("Op 4 Pitch Envelope Amount: %f\n", curData->op4_env_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_amount = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_amount);
                    //WriteDebug("Op 5 Pitch Envelope Amount: %f\n", curData->op5_env_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_amount = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_amount);
                    //WriteDebug("Op 6 Pitch Envelope Amount: %f\n", curData->op6_env_pitch_amount);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_amount = (TJBox_Float32)JBox_GetNumber(op1_env_phase_amount);
                    //WriteDebug("Op 1 Phase Envelope Amount: %f\n", curData->op1_env_phase_amount);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_amount = (TJBox_Float32)JBox_GetNumber(op2_env_phase_amount);
                    //WriteDebug("Op 2 Phase Envelope Amount: %f\n", curData->op2_env_phase_amount);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_amount = (TJBox_Float32)JBox_GetNumber(op3_env_phase_amount);
                    //WriteDebug("Op 3 Phase Envelope Amount: %f\n", curData->op3_env_phase_amount);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_amount = (TJBox_Float32)JBox_GetNumber(op4_env_phase_amount);
                    //WriteDebug("Op 4 Phase Envelope Amount: %f\n", curData->op4_env_phase_amount);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_amount = (TJBox_Float32)JBox_GetNumber(op5_env_phase_amount);
                    //WriteDebug("Op 5 Phase Envelope Amount: %f\n", curData->op5_env_phase_amount);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_amount = (TJBox_Float32)JBox_GetNumber(op6_env_phase_amount);
                    //WriteDebug("Op 6 Phase Envelope Amount: %f\n", curData->op6_env_phase_amount);
                    continue;
                }
                if (myInstance->tags[harmonics_normalization_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value harmonics_normalization = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->harmonics_normalization, 0, 4096);
                    unsigned int length = JBox_GetStringLength(harmonics_normalization);
                    if (length > 0) {
                        JBox_GetSubstring(harmonics_normalization, 0, length, curData->harmonics_normalization);
                        //WriteDebug("Harmonics Normalization: %d, %s\n", length, curData->harmonics_normalization);
                    }
                    continue;
                }
                if (myInstance->tags[harmonics_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value harmonics_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->harmonics_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(harmonics_settings);
                    if (length > 0) {
                        JBox_GetSubstring(harmonics_settings, 0, length, curData->harmonics_settings);
                        //WriteDebug("Harmonics Settings: %d, %s\n", length, curData->harmonics_settings);
                    }
                    continue;
                }
                if (myInstance->tags[env_copy_buffer_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value env_copy_buffer = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->env_copy_buffer, 0, 4096);
                    unsigned int length = JBox_GetStringLength(env_copy_buffer);
                    if (length > 0) {
                        JBox_GetSubstring(env_copy_buffer, 0, length, curData->env_copy_buffer);
                        //WriteDebug("Envelope Copy Buffer: %d, %s\n", length, curData->env_copy_buffer);
                    }
                    continue;
                }
                if (myInstance->tags[harm_copy_buffer_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value harm_copy_buffer = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->harm_copy_buffer, 0, 4096);
                    unsigned int length = JBox_GetStringLength(harm_copy_buffer);
                    if (length > 0) {
                        JBox_GetSubstring(harm_copy_buffer, 0, length, curData->harm_copy_buffer);
                        //WriteDebug("Harmonics Copy Buffer: %d, %s\n", length, curData->harm_copy_buffer);
                    }
                    continue;
                }
                if (myInstance->tags[op_copy_buffer_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op_copy_buffer = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op_copy_buffer, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op_copy_buffer);
                    if (length > 0) {
                        JBox_GetSubstring(op_copy_buffer, 0, length, curData->op_copy_buffer);
                        //WriteDebug("Operator Copy Buffer: %d, %s\n", length, curData->op_copy_buffer);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_pan_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_level_0 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_level_0);
                    //WriteDebug("Op 1 Pan Envelope Stage 0 Level: %f\n", curData->op1_env_pan_level_0);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_level_1 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_level_1);
                    //WriteDebug("Op 1 Pan Envelope Stage 1 Level: %f\n", curData->op1_env_pan_level_1);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_level_2 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_level_2);
                    //WriteDebug("Op 1 Pan Envelope Stage 2 Level: %f\n", curData->op1_env_pan_level_2);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_level_3 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_level_3);
                    //WriteDebug("Op 1 Pan Envelope Stage 3 Level: %f\n", curData->op1_env_pan_level_3);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_level_4 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_level_4);
                    //WriteDebug("Op 1 Pan Envelope Stage 4 Level: %f\n", curData->op1_env_pan_level_4);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_level_5 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_level_5);
                    //WriteDebug("Op 1 Pan Envelope Stage 5 Level: %f\n", curData->op1_env_pan_level_5);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_level_6 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_level_6);
                    //WriteDebug("Op 1 Pan Envelope Stage 6 Level: %f\n", curData->op1_env_pan_level_6);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_time_1 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_time_1);
                    //WriteDebug("Op 1 Pan Envelope Stage 1 Time: %f\n", curData->op1_env_pan_time_1);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_time_2 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_time_2);
                    //WriteDebug("Op 1 Pan Envelope Stage 2 Time: %f\n", curData->op1_env_pan_time_2);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_time_3 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_time_3);
                    //WriteDebug("Op 1 Pan Envelope Stage 3 Time: %f\n", curData->op1_env_pan_time_3);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_time_4 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_time_4);
                    //WriteDebug("Op 1 Pan Envelope Stage 4 Time: %f\n", curData->op1_env_pan_time_4);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_time_5 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_time_5);
                    //WriteDebug("Op 1 Pan Envelope Stage 5 Time: %f\n", curData->op1_env_pan_time_5);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_time_6 = (TJBox_Float32)JBox_GetNumber(op1_env_pan_time_6);
                    //WriteDebug("Op 1 Pan Envelope Stage 6 Time: %f\n", curData->op1_env_pan_time_6);
                    continue;
                }
                if (myInstance->tags[op1_env_pan_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_pan_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_pan_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_pan_times_synced, 0, length, curData->op1_env_pan_times_synced);
                        //WriteDebug("Op 1 Pan Envelope Times Synced: %d, %s\n", length, curData->op1_env_pan_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_pan_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_pan_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_pan_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_pan_curves, 0, length, curData->op1_env_pan_curves);
                        //WriteDebug("Op 1 Pan Envelope Curves: %d, %s\n", length, curData->op1_env_pan_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_pan_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_pan_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_pan_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_pan_settings, 0, length, curData->op1_env_pan_settings);
                        //WriteDebug("Op 1 Pan Envelope Settings: %d, %s\n", length, curData->op1_env_pan_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_pan_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pan_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pan_loop_mode = (int)JBox_GetNumber(op1_env_pan_loop_mode);
                    //WriteDebug("Op 1 Pan Envelope Loop Mode: %s\n", op1_env_pan_loop_mode_names[curData->op1_env_pan_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_level_0 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_level_0);
                    //WriteDebug("Op 2 Pan Envelope Stage 0 Level: %f\n", curData->op2_env_pan_level_0);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_level_1 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_level_1);
                    //WriteDebug("Op 2 Pan Envelope Stage 1 Level: %f\n", curData->op2_env_pan_level_1);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_level_2 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_level_2);
                    //WriteDebug("Op 2 Pan Envelope Stage 2 Level: %f\n", curData->op2_env_pan_level_2);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_level_3 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_level_3);
                    //WriteDebug("Op 2 Pan Envelope Stage 3 Level: %f\n", curData->op2_env_pan_level_3);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_level_4 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_level_4);
                    //WriteDebug("Op 2 Pan Envelope Stage 4 Level: %f\n", curData->op2_env_pan_level_4);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_level_5 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_level_5);
                    //WriteDebug("Op 2 Pan Envelope Stage 5 Level: %f\n", curData->op2_env_pan_level_5);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_level_6 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_level_6);
                    //WriteDebug("Op 2 Pan Envelope Stage 6 Level: %f\n", curData->op2_env_pan_level_6);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_time_1 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_time_1);
                    //WriteDebug("Op 2 Pan Envelope Stage 1 Time: %f\n", curData->op2_env_pan_time_1);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_time_2 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_time_2);
                    //WriteDebug("Op 2 Pan Envelope Stage 2 Time: %f\n", curData->op2_env_pan_time_2);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_time_3 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_time_3);
                    //WriteDebug("Op 2 Pan Envelope Stage 3 Time: %f\n", curData->op2_env_pan_time_3);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_time_4 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_time_4);
                    //WriteDebug("Op 2 Pan Envelope Stage 4 Time: %f\n", curData->op2_env_pan_time_4);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_time_5 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_time_5);
                    //WriteDebug("Op 2 Pan Envelope Stage 5 Time: %f\n", curData->op2_env_pan_time_5);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_time_6 = (TJBox_Float32)JBox_GetNumber(op2_env_pan_time_6);
                    //WriteDebug("Op 2 Pan Envelope Stage 6 Time: %f\n", curData->op2_env_pan_time_6);
                    continue;
                }
                if (myInstance->tags[op2_env_pan_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_pan_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_pan_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_pan_times_synced, 0, length, curData->op2_env_pan_times_synced);
                        //WriteDebug("Op 2 Pan Envelope Times Synced: %d, %s\n", length, curData->op2_env_pan_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_pan_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_pan_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_pan_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_pan_curves, 0, length, curData->op2_env_pan_curves);
                        //WriteDebug("Op 2 Pan Envelope Curves: %d, %s\n", length, curData->op2_env_pan_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_pan_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_pan_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_pan_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_pan_settings, 0, length, curData->op2_env_pan_settings);
                        //WriteDebug("Op 2 Pan Envelope Settings: %d, %s\n", length, curData->op2_env_pan_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_pan_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pan_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pan_loop_mode = (int)JBox_GetNumber(op2_env_pan_loop_mode);
                    //WriteDebug("Op 2 Pan Envelope Loop Mode: %s\n", op2_env_pan_loop_mode_names[curData->op2_env_pan_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_level_0 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_level_0);
                    //WriteDebug("Op 3 Pan Envelope Stage 0 Level: %f\n", curData->op3_env_pan_level_0);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_level_1 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_level_1);
                    //WriteDebug("Op 3 Pan Envelope Stage 1 Level: %f\n", curData->op3_env_pan_level_1);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_level_2 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_level_2);
                    //WriteDebug("Op 3 Pan Envelope Stage 2 Level: %f\n", curData->op3_env_pan_level_2);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_level_3 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_level_3);
                    //WriteDebug("Op 3 Pan Envelope Stage 3 Level: %f\n", curData->op3_env_pan_level_3);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_level_4 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_level_4);
                    //WriteDebug("Op 3 Pan Envelope Stage 4 Level: %f\n", curData->op3_env_pan_level_4);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_level_5 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_level_5);
                    //WriteDebug("Op 3 Pan Envelope Stage 5 Level: %f\n", curData->op3_env_pan_level_5);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_level_6 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_level_6);
                    //WriteDebug("Op 3 Pan Envelope Stage 6 Level: %f\n", curData->op3_env_pan_level_6);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_time_1 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_time_1);
                    //WriteDebug("Op 3 Pan Envelope Stage 1 Time: %f\n", curData->op3_env_pan_time_1);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_time_2 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_time_2);
                    //WriteDebug("Op 3 Pan Envelope Stage 2 Time: %f\n", curData->op3_env_pan_time_2);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_time_3 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_time_3);
                    //WriteDebug("Op 3 Pan Envelope Stage 3 Time: %f\n", curData->op3_env_pan_time_3);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_time_4 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_time_4);
                    //WriteDebug("Op 3 Pan Envelope Stage 4 Time: %f\n", curData->op3_env_pan_time_4);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_time_5 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_time_5);
                    //WriteDebug("Op 3 Pan Envelope Stage 5 Time: %f\n", curData->op3_env_pan_time_5);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_time_6 = (TJBox_Float32)JBox_GetNumber(op3_env_pan_time_6);
                    //WriteDebug("Op 3 Pan Envelope Stage 6 Time: %f\n", curData->op3_env_pan_time_6);
                    continue;
                }
                if (myInstance->tags[op3_env_pan_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_pan_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_pan_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_pan_times_synced, 0, length, curData->op3_env_pan_times_synced);
                        //WriteDebug("Op 3 Pan Envelope Times Synced: %d, %s\n", length, curData->op3_env_pan_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_pan_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_pan_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_pan_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_pan_curves, 0, length, curData->op3_env_pan_curves);
                        //WriteDebug("Op 3 Pan Envelope Curves: %d, %s\n", length, curData->op3_env_pan_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_pan_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_pan_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_pan_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_pan_settings, 0, length, curData->op3_env_pan_settings);
                        //WriteDebug("Op 3 Pan Envelope Settings: %d, %s\n", length, curData->op3_env_pan_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_pan_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pan_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pan_loop_mode = (int)JBox_GetNumber(op3_env_pan_loop_mode);
                    //WriteDebug("Op 3 Pan Envelope Loop Mode: %s\n", op3_env_pan_loop_mode_names[curData->op3_env_pan_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_level_0 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_level_0);
                    //WriteDebug("Op 4 Pan Envelope Stage 0 Level: %f\n", curData->op4_env_pan_level_0);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_level_1 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_level_1);
                    //WriteDebug("Op 4 Pan Envelope Stage 1 Level: %f\n", curData->op4_env_pan_level_1);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_level_2 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_level_2);
                    //WriteDebug("Op 4 Pan Envelope Stage 2 Level: %f\n", curData->op4_env_pan_level_2);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_level_3 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_level_3);
                    //WriteDebug("Op 4 Pan Envelope Stage 3 Level: %f\n", curData->op4_env_pan_level_3);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_level_4 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_level_4);
                    //WriteDebug("Op 4 Pan Envelope Stage 4 Level: %f\n", curData->op4_env_pan_level_4);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_level_5 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_level_5);
                    //WriteDebug("Op 4 Pan Envelope Stage 5 Level: %f\n", curData->op4_env_pan_level_5);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_level_6 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_level_6);
                    //WriteDebug("Op 4 Pan Envelope Stage 6 Level: %f\n", curData->op4_env_pan_level_6);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_time_1 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_time_1);
                    //WriteDebug("Op 4 Pan Envelope Stage 1 Time: %f\n", curData->op4_env_pan_time_1);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_time_2 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_time_2);
                    //WriteDebug("Op 4 Pan Envelope Stage 2 Time: %f\n", curData->op4_env_pan_time_2);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_time_3 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_time_3);
                    //WriteDebug("Op 4 Pan Envelope Stage 3 Time: %f\n", curData->op4_env_pan_time_3);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_time_4 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_time_4);
                    //WriteDebug("Op 4 Pan Envelope Stage 4 Time: %f\n", curData->op4_env_pan_time_4);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_time_5 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_time_5);
                    //WriteDebug("Op 4 Pan Envelope Stage 5 Time: %f\n", curData->op4_env_pan_time_5);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_time_6 = (TJBox_Float32)JBox_GetNumber(op4_env_pan_time_6);
                    //WriteDebug("Op 4 Pan Envelope Stage 6 Time: %f\n", curData->op4_env_pan_time_6);
                    continue;
                }
                if (myInstance->tags[op4_env_pan_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_pan_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_pan_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_pan_times_synced, 0, length, curData->op4_env_pan_times_synced);
                        //WriteDebug("Op 4 Pan Envelope Times Synced: %d, %s\n", length, curData->op4_env_pan_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_pan_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_pan_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_pan_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_pan_curves, 0, length, curData->op4_env_pan_curves);
                        //WriteDebug("Op 4 Pan Envelope Curves: %d, %s\n", length, curData->op4_env_pan_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_pan_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_pan_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_pan_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_pan_settings, 0, length, curData->op4_env_pan_settings);
                        //WriteDebug("Op 4 Pan Envelope Settings: %d, %s\n", length, curData->op4_env_pan_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_pan_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pan_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pan_loop_mode = (int)JBox_GetNumber(op4_env_pan_loop_mode);
                    //WriteDebug("Op 4 Pan Envelope Loop Mode: %s\n", op4_env_pan_loop_mode_names[curData->op4_env_pan_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_level_0 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_level_0);
                    //WriteDebug("Op 5 Pan Envelope Stage 0 Level: %f\n", curData->op5_env_pan_level_0);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_level_1 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_level_1);
                    //WriteDebug("Op 5 Pan Envelope Stage 1 Level: %f\n", curData->op5_env_pan_level_1);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_level_2 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_level_2);
                    //WriteDebug("Op 5 Pan Envelope Stage 2 Level: %f\n", curData->op5_env_pan_level_2);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_level_3 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_level_3);
                    //WriteDebug("Op 5 Pan Envelope Stage 3 Level: %f\n", curData->op5_env_pan_level_3);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_level_4 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_level_4);
                    //WriteDebug("Op 5 Pan Envelope Stage 4 Level: %f\n", curData->op5_env_pan_level_4);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_level_5 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_level_5);
                    //WriteDebug("Op 5 Pan Envelope Stage 5 Level: %f\n", curData->op5_env_pan_level_5);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_level_6 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_level_6);
                    //WriteDebug("Op 5 Pan Envelope Stage 6 Level: %f\n", curData->op5_env_pan_level_6);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_time_1 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_time_1);
                    //WriteDebug("Op 5 Pan Envelope Stage 1 Time: %f\n", curData->op5_env_pan_time_1);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_time_2 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_time_2);
                    //WriteDebug("Op 5 Pan Envelope Stage 2 Time: %f\n", curData->op5_env_pan_time_2);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_time_3 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_time_3);
                    //WriteDebug("Op 5 Pan Envelope Stage 3 Time: %f\n", curData->op5_env_pan_time_3);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_time_4 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_time_4);
                    //WriteDebug("Op 5 Pan Envelope Stage 4 Time: %f\n", curData->op5_env_pan_time_4);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_time_5 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_time_5);
                    //WriteDebug("Op 5 Pan Envelope Stage 5 Time: %f\n", curData->op5_env_pan_time_5);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_time_6 = (TJBox_Float32)JBox_GetNumber(op5_env_pan_time_6);
                    //WriteDebug("Op 5 Pan Envelope Stage 6 Time: %f\n", curData->op5_env_pan_time_6);
                    continue;
                }
                if (myInstance->tags[op5_env_pan_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_pan_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_pan_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_pan_times_synced, 0, length, curData->op5_env_pan_times_synced);
                        //WriteDebug("Op 5 Pan Envelope Times Synced: %d, %s\n", length, curData->op5_env_pan_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_pan_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_pan_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_pan_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_pan_curves, 0, length, curData->op5_env_pan_curves);
                        //WriteDebug("Op 5 Pan Envelope Curves: %d, %s\n", length, curData->op5_env_pan_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_pan_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_pan_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_pan_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_pan_settings, 0, length, curData->op5_env_pan_settings);
                        //WriteDebug("Op 5 Pan Envelope Settings: %d, %s\n", length, curData->op5_env_pan_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_pan_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pan_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pan_loop_mode = (int)JBox_GetNumber(op5_env_pan_loop_mode);
                    //WriteDebug("Op 5 Pan Envelope Loop Mode: %s\n", op5_env_pan_loop_mode_names[curData->op5_env_pan_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_level_0 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_level_0);
                    //WriteDebug("Op 6 Pan Envelope Stage 0 Level: %f\n", curData->op6_env_pan_level_0);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_level_1 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_level_1);
                    //WriteDebug("Op 6 Pan Envelope Stage 1 Level: %f\n", curData->op6_env_pan_level_1);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_level_2 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_level_2);
                    //WriteDebug("Op 6 Pan Envelope Stage 2 Level: %f\n", curData->op6_env_pan_level_2);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_level_3 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_level_3);
                    //WriteDebug("Op 6 Pan Envelope Stage 3 Level: %f\n", curData->op6_env_pan_level_3);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_level_4 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_level_4);
                    //WriteDebug("Op 6 Pan Envelope Stage 4 Level: %f\n", curData->op6_env_pan_level_4);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_level_5 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_level_5);
                    //WriteDebug("Op 6 Pan Envelope Stage 5 Level: %f\n", curData->op6_env_pan_level_5);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_level_6 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_level_6);
                    //WriteDebug("Op 6 Pan Envelope Stage 6 Level: %f\n", curData->op6_env_pan_level_6);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_time_1 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_time_1);
                    //WriteDebug("Op 6 Pan Envelope Stage 1 Time: %f\n", curData->op6_env_pan_time_1);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_time_2 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_time_2);
                    //WriteDebug("Op 6 Pan Envelope Stage 2 Time: %f\n", curData->op6_env_pan_time_2);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_time_3 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_time_3);
                    //WriteDebug("Op 6 Pan Envelope Stage 3 Time: %f\n", curData->op6_env_pan_time_3);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_time_4 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_time_4);
                    //WriteDebug("Op 6 Pan Envelope Stage 4 Time: %f\n", curData->op6_env_pan_time_4);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_time_5 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_time_5);
                    //WriteDebug("Op 6 Pan Envelope Stage 5 Time: %f\n", curData->op6_env_pan_time_5);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_time_6 = (TJBox_Float32)JBox_GetNumber(op6_env_pan_time_6);
                    //WriteDebug("Op 6 Pan Envelope Stage 6 Time: %f\n", curData->op6_env_pan_time_6);
                    continue;
                }
                if (myInstance->tags[op6_env_pan_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_pan_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_pan_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_pan_times_synced, 0, length, curData->op6_env_pan_times_synced);
                        //WriteDebug("Op 6 Pan Envelope Times Synced: %d, %s\n", length, curData->op6_env_pan_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_pan_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_pan_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_pan_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_pan_curves, 0, length, curData->op6_env_pan_curves);
                        //WriteDebug("Op 6 Pan Envelope Curves: %d, %s\n", length, curData->op6_env_pan_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_pan_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_pan_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_pan_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_pan_settings, 0, length, curData->op6_env_pan_settings);
                        //WriteDebug("Op 6 Pan Envelope Settings: %d, %s\n", length, curData->op6_env_pan_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_pan_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pan_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pan_loop_mode = (int)JBox_GetNumber(op6_env_pan_loop_mode);
                    //WriteDebug("Op 6 Pan Envelope Loop Mode: %s\n", op6_env_pan_loop_mode_names[curData->op6_env_pan_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_level_0 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_level_0);
                    //WriteDebug("Op 1 Volume Envelope Stage 0 Level: %f\n", curData->op1_env_vol_level_0);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_level_1 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_level_1);
                    //WriteDebug("Op 1 Volume Envelope Stage 1 Level: %f\n", curData->op1_env_vol_level_1);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_level_2 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_level_2);
                    //WriteDebug("Op 1 Volume Envelope Stage 2 Level: %f\n", curData->op1_env_vol_level_2);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_level_3 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_level_3);
                    //WriteDebug("Op 1 Volume Envelope Stage 3 Level: %f\n", curData->op1_env_vol_level_3);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_level_4 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_level_4);
                    //WriteDebug("Op 1 Volume Envelope Stage 4 Level: %f\n", curData->op1_env_vol_level_4);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_level_5 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_level_5);
                    //WriteDebug("Op 1 Volume Envelope Stage 5 Level: %f\n", curData->op1_env_vol_level_5);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_level_6 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_level_6);
                    //WriteDebug("Op 1 Volume Envelope Stage 6 Level: %f\n", curData->op1_env_vol_level_6);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_time_1 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_time_1);
                    //WriteDebug("Op 1 Volume Envelope Stage 1 Time: %f\n", curData->op1_env_vol_time_1);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_time_2 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_time_2);
                    //WriteDebug("Op 1 Volume Envelope Stage 2 Time: %f\n", curData->op1_env_vol_time_2);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_time_3 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_time_3);
                    //WriteDebug("Op 1 Volume Envelope Stage 3 Time: %f\n", curData->op1_env_vol_time_3);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_time_4 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_time_4);
                    //WriteDebug("Op 1 Volume Envelope Stage 4 Time: %f\n", curData->op1_env_vol_time_4);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_time_5 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_time_5);
                    //WriteDebug("Op 1 Volume Envelope Stage 5 Time: %f\n", curData->op1_env_vol_time_5);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_time_6 = (TJBox_Float32)JBox_GetNumber(op1_env_vol_time_6);
                    //WriteDebug("Op 1 Volume Envelope Stage 6 Time: %f\n", curData->op1_env_vol_time_6);
                    continue;
                }
                if (myInstance->tags[op1_env_vol_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_vol_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_vol_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_vol_times_synced, 0, length, curData->op1_env_vol_times_synced);
                        //WriteDebug("Op 1 Volume Envelope Times Synced: %d, %s\n", length, curData->op1_env_vol_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_vol_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_vol_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_vol_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_vol_curves, 0, length, curData->op1_env_vol_curves);
                        //WriteDebug("Op 1 Volume Envelope Curves: %d, %s\n", length, curData->op1_env_vol_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_vol_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_vol_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_vol_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_vol_settings, 0, length, curData->op1_env_vol_settings);
                        //WriteDebug("Op 1 Volume Envelope Settings: %d, %s\n", length, curData->op1_env_vol_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_vol_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_vol_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_vol_loop_mode = (int)JBox_GetNumber(op1_env_vol_loop_mode);
                    //WriteDebug("Op 1 Volume Envelope Loop Mode: %s\n", op1_env_vol_loop_mode_names[curData->op1_env_vol_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_level_0 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_level_0);
                    //WriteDebug("Op 2 Volume Envelope Stage 0 Level: %f\n", curData->op2_env_vol_level_0);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_level_1 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_level_1);
                    //WriteDebug("Op 2 Volume Envelope Stage 1 Level: %f\n", curData->op2_env_vol_level_1);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_level_2 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_level_2);
                    //WriteDebug("Op 2 Volume Envelope Stage 2 Level: %f\n", curData->op2_env_vol_level_2);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_level_3 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_level_3);
                    //WriteDebug("Op 2 Volume Envelope Stage 3 Level: %f\n", curData->op2_env_vol_level_3);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_level_4 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_level_4);
                    //WriteDebug("Op 2 Volume Envelope Stage 4 Level: %f\n", curData->op2_env_vol_level_4);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_level_5 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_level_5);
                    //WriteDebug("Op 2 Volume Envelope Stage 5 Level: %f\n", curData->op2_env_vol_level_5);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_level_6 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_level_6);
                    //WriteDebug("Op 2 Volume Envelope Stage 6 Level: %f\n", curData->op2_env_vol_level_6);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_time_1 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_time_1);
                    //WriteDebug("Op 2 Volume Envelope Stage 1 Time: %f\n", curData->op2_env_vol_time_1);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_time_2 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_time_2);
                    //WriteDebug("Op 2 Volume Envelope Stage 2 Time: %f\n", curData->op2_env_vol_time_2);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_time_3 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_time_3);
                    //WriteDebug("Op 2 Volume Envelope Stage 3 Time: %f\n", curData->op2_env_vol_time_3);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_time_4 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_time_4);
                    //WriteDebug("Op 2 Volume Envelope Stage 4 Time: %f\n", curData->op2_env_vol_time_4);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_time_5 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_time_5);
                    //WriteDebug("Op 2 Volume Envelope Stage 5 Time: %f\n", curData->op2_env_vol_time_5);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_time_6 = (TJBox_Float32)JBox_GetNumber(op2_env_vol_time_6);
                    //WriteDebug("Op 2 Volume Envelope Stage 6 Time: %f\n", curData->op2_env_vol_time_6);
                    continue;
                }
                if (myInstance->tags[op2_env_vol_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_vol_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_vol_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_vol_times_synced, 0, length, curData->op2_env_vol_times_synced);
                        //WriteDebug("Op 2 Volume Envelope Times Synced: %d, %s\n", length, curData->op2_env_vol_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_vol_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_vol_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_vol_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_vol_curves, 0, length, curData->op2_env_vol_curves);
                        //WriteDebug("Op 2 Volume Envelope Curves: %d, %s\n", length, curData->op2_env_vol_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_vol_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_vol_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_vol_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_vol_settings, 0, length, curData->op2_env_vol_settings);
                        //WriteDebug("Op 2 Volume Envelope Settings: %d, %s\n", length, curData->op2_env_vol_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_vol_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_vol_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_vol_loop_mode = (int)JBox_GetNumber(op2_env_vol_loop_mode);
                    //WriteDebug("Op 2 Volume Envelope Loop Mode: %s\n", op2_env_vol_loop_mode_names[curData->op2_env_vol_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_level_0 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_level_0);
                    //WriteDebug("Op 3 Volume Envelope Stage 0 Level: %f\n", curData->op3_env_vol_level_0);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_level_1 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_level_1);
                    //WriteDebug("Op 3 Volume Envelope Stage 1 Level: %f\n", curData->op3_env_vol_level_1);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_level_2 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_level_2);
                    //WriteDebug("Op 3 Volume Envelope Stage 2 Level: %f\n", curData->op3_env_vol_level_2);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_level_3 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_level_3);
                    //WriteDebug("Op 3 Volume Envelope Stage 3 Level: %f\n", curData->op3_env_vol_level_3);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_level_4 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_level_4);
                    //WriteDebug("Op 3 Volume Envelope Stage 4 Level: %f\n", curData->op3_env_vol_level_4);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_level_5 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_level_5);
                    //WriteDebug("Op 3 Volume Envelope Stage 5 Level: %f\n", curData->op3_env_vol_level_5);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_level_6 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_level_6);
                    //WriteDebug("Op 3 Volume Envelope Stage 6 Level: %f\n", curData->op3_env_vol_level_6);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_time_1 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_time_1);
                    //WriteDebug("Op 3 Volume Envelope Stage 1 Time: %f\n", curData->op3_env_vol_time_1);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_time_2 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_time_2);
                    //WriteDebug("Op 3 Volume Envelope Stage 2 Time: %f\n", curData->op3_env_vol_time_2);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_time_3 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_time_3);
                    //WriteDebug("Op 3 Volume Envelope Stage 3 Time: %f\n", curData->op3_env_vol_time_3);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_time_4 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_time_4);
                    //WriteDebug("Op 3 Volume Envelope Stage 4 Time: %f\n", curData->op3_env_vol_time_4);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_time_5 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_time_5);
                    //WriteDebug("Op 3 Volume Envelope Stage 5 Time: %f\n", curData->op3_env_vol_time_5);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_time_6 = (TJBox_Float32)JBox_GetNumber(op3_env_vol_time_6);
                    //WriteDebug("Op 3 Volume Envelope Stage 6 Time: %f\n", curData->op3_env_vol_time_6);
                    continue;
                }
                if (myInstance->tags[op3_env_vol_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_vol_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_vol_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_vol_times_synced, 0, length, curData->op3_env_vol_times_synced);
                        //WriteDebug("Op 3 Volume Envelope Times Synced: %d, %s\n", length, curData->op3_env_vol_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_vol_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_vol_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_vol_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_vol_curves, 0, length, curData->op3_env_vol_curves);
                        //WriteDebug("Op 3 Volume Envelope Curves: %d, %s\n", length, curData->op3_env_vol_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_vol_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_vol_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_vol_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_vol_settings, 0, length, curData->op3_env_vol_settings);
                        //WriteDebug("Op 3 Volume Envelope Settings: %d, %s\n", length, curData->op3_env_vol_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_vol_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_vol_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_vol_loop_mode = (int)JBox_GetNumber(op3_env_vol_loop_mode);
                    //WriteDebug("Op 3 Volume Envelope Loop Mode: %s\n", op3_env_vol_loop_mode_names[curData->op3_env_vol_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_level_0 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_level_0);
                    //WriteDebug("Op 4 Volume Envelope Stage 0 Level: %f\n", curData->op4_env_vol_level_0);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_level_1 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_level_1);
                    //WriteDebug("Op 4 Volume Envelope Stage 1 Level: %f\n", curData->op4_env_vol_level_1);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_level_2 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_level_2);
                    //WriteDebug("Op 4 Volume Envelope Stage 2 Level: %f\n", curData->op4_env_vol_level_2);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_level_3 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_level_3);
                    //WriteDebug("Op 4 Volume Envelope Stage 3 Level: %f\n", curData->op4_env_vol_level_3);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_level_4 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_level_4);
                    //WriteDebug("Op 4 Volume Envelope Stage 4 Level: %f\n", curData->op4_env_vol_level_4);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_level_5 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_level_5);
                    //WriteDebug("Op 4 Volume Envelope Stage 5 Level: %f\n", curData->op4_env_vol_level_5);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_level_6 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_level_6);
                    //WriteDebug("Op 4 Volume Envelope Stage 6 Level: %f\n", curData->op4_env_vol_level_6);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_time_1 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_time_1);
                    //WriteDebug("Op 4 Volume Envelope Stage 1 Time: %f\n", curData->op4_env_vol_time_1);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_time_2 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_time_2);
                    //WriteDebug("Op 4 Volume Envelope Stage 2 Time: %f\n", curData->op4_env_vol_time_2);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_time_3 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_time_3);
                    //WriteDebug("Op 4 Volume Envelope Stage 3 Time: %f\n", curData->op4_env_vol_time_3);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_time_4 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_time_4);
                    //WriteDebug("Op 4 Volume Envelope Stage 4 Time: %f\n", curData->op4_env_vol_time_4);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_time_5 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_time_5);
                    //WriteDebug("Op 4 Volume Envelope Stage 5 Time: %f\n", curData->op4_env_vol_time_5);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_time_6 = (TJBox_Float32)JBox_GetNumber(op4_env_vol_time_6);
                    //WriteDebug("Op 4 Volume Envelope Stage 6 Time: %f\n", curData->op4_env_vol_time_6);
                    continue;
                }
                if (myInstance->tags[op4_env_vol_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_vol_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_vol_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_vol_times_synced, 0, length, curData->op4_env_vol_times_synced);
                        //WriteDebug("Op 4 Volume Envelope Times Synced: %d, %s\n", length, curData->op4_env_vol_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_vol_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_vol_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_vol_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_vol_curves, 0, length, curData->op4_env_vol_curves);
                        //WriteDebug("Op 4 Volume Envelope Curves: %d, %s\n", length, curData->op4_env_vol_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_vol_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_vol_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_vol_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_vol_settings, 0, length, curData->op4_env_vol_settings);
                        //WriteDebug("Op 4 Volume Envelope Settings: %d, %s\n", length, curData->op4_env_vol_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_vol_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_vol_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_vol_loop_mode = (int)JBox_GetNumber(op4_env_vol_loop_mode);
                    //WriteDebug("Op 4 Volume Envelope Loop Mode: %s\n", op4_env_vol_loop_mode_names[curData->op4_env_vol_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_level_0 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_level_0);
                    //WriteDebug("Op 5 Volume Envelope Stage 0 Level: %f\n", curData->op5_env_vol_level_0);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_level_1 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_level_1);
                    //WriteDebug("Op 5 Volume Envelope Stage 1 Level: %f\n", curData->op5_env_vol_level_1);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_level_2 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_level_2);
                    //WriteDebug("Op 5 Volume Envelope Stage 2 Level: %f\n", curData->op5_env_vol_level_2);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_level_3 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_level_3);
                    //WriteDebug("Op 5 Volume Envelope Stage 3 Level: %f\n", curData->op5_env_vol_level_3);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_level_4 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_level_4);
                    //WriteDebug("Op 5 Volume Envelope Stage 4 Level: %f\n", curData->op5_env_vol_level_4);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_level_5 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_level_5);
                    //WriteDebug("Op 5 Volume Envelope Stage 5 Level: %f\n", curData->op5_env_vol_level_5);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_level_6 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_level_6);
                    //WriteDebug("Op 5 Volume Envelope Stage 6 Level: %f\n", curData->op5_env_vol_level_6);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_time_1 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_time_1);
                    //WriteDebug("Op 5 Volume Envelope Stage 1 Time: %f\n", curData->op5_env_vol_time_1);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_time_2 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_time_2);
                    //WriteDebug("Op 5 Volume Envelope Stage 2 Time: %f\n", curData->op5_env_vol_time_2);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_time_3 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_time_3);
                    //WriteDebug("Op 5 Volume Envelope Stage 3 Time: %f\n", curData->op5_env_vol_time_3);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_time_4 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_time_4);
                    //WriteDebug("Op 5 Volume Envelope Stage 4 Time: %f\n", curData->op5_env_vol_time_4);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_time_5 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_time_5);
                    //WriteDebug("Op 5 Volume Envelope Stage 5 Time: %f\n", curData->op5_env_vol_time_5);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_time_6 = (TJBox_Float32)JBox_GetNumber(op5_env_vol_time_6);
                    //WriteDebug("Op 5 Volume Envelope Stage 6 Time: %f\n", curData->op5_env_vol_time_6);
                    continue;
                }
                if (myInstance->tags[op5_env_vol_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_vol_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_vol_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_vol_times_synced, 0, length, curData->op5_env_vol_times_synced);
                        //WriteDebug("Op 5 Volume Envelope Times Synced: %d, %s\n", length, curData->op5_env_vol_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_vol_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_vol_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_vol_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_vol_curves, 0, length, curData->op5_env_vol_curves);
                        //WriteDebug("Op 5 Volume Envelope Curves: %d, %s\n", length, curData->op5_env_vol_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_vol_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_vol_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_vol_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_vol_settings, 0, length, curData->op5_env_vol_settings);
                        //WriteDebug("Op 5 Volume Envelope Settings: %d, %s\n", length, curData->op5_env_vol_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_vol_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_vol_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_vol_loop_mode = (int)JBox_GetNumber(op5_env_vol_loop_mode);
                    //WriteDebug("Op 5 Volume Envelope Loop Mode: %s\n", op5_env_vol_loop_mode_names[curData->op5_env_vol_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_level_0 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_level_0);
                    //WriteDebug("Op 6 Volume Envelope Stage 0 Level: %f\n", curData->op6_env_vol_level_0);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_level_1 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_level_1);
                    //WriteDebug("Op 6 Volume Envelope Stage 1 Level: %f\n", curData->op6_env_vol_level_1);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_level_2 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_level_2);
                    //WriteDebug("Op 6 Volume Envelope Stage 2 Level: %f\n", curData->op6_env_vol_level_2);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_level_3 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_level_3);
                    //WriteDebug("Op 6 Volume Envelope Stage 3 Level: %f\n", curData->op6_env_vol_level_3);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_level_4 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_level_4);
                    //WriteDebug("Op 6 Volume Envelope Stage 4 Level: %f\n", curData->op6_env_vol_level_4);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_level_5 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_level_5);
                    //WriteDebug("Op 6 Volume Envelope Stage 5 Level: %f\n", curData->op6_env_vol_level_5);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_level_6 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_level_6);
                    //WriteDebug("Op 6 Volume Envelope Stage 6 Level: %f\n", curData->op6_env_vol_level_6);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_time_1 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_time_1);
                    //WriteDebug("Op 6 Volume Envelope Stage 1 Time: %f\n", curData->op6_env_vol_time_1);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_time_2 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_time_2);
                    //WriteDebug("Op 6 Volume Envelope Stage 2 Time: %f\n", curData->op6_env_vol_time_2);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_time_3 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_time_3);
                    //WriteDebug("Op 6 Volume Envelope Stage 3 Time: %f\n", curData->op6_env_vol_time_3);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_time_4 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_time_4);
                    //WriteDebug("Op 6 Volume Envelope Stage 4 Time: %f\n", curData->op6_env_vol_time_4);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_time_5 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_time_5);
                    //WriteDebug("Op 6 Volume Envelope Stage 5 Time: %f\n", curData->op6_env_vol_time_5);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_time_6 = (TJBox_Float32)JBox_GetNumber(op6_env_vol_time_6);
                    //WriteDebug("Op 6 Volume Envelope Stage 6 Time: %f\n", curData->op6_env_vol_time_6);
                    continue;
                }
                if (myInstance->tags[op6_env_vol_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_vol_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_vol_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_vol_times_synced, 0, length, curData->op6_env_vol_times_synced);
                        //WriteDebug("Op 6 Volume Envelope Times Synced: %d, %s\n", length, curData->op6_env_vol_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_vol_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_vol_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_vol_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_vol_curves, 0, length, curData->op6_env_vol_curves);
                        //WriteDebug("Op 6 Volume Envelope Curves: %d, %s\n", length, curData->op6_env_vol_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_vol_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_vol_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_vol_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_vol_settings, 0, length, curData->op6_env_vol_settings);
                        //WriteDebug("Op 6 Volume Envelope Settings: %d, %s\n", length, curData->op6_env_vol_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_vol_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_vol_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_vol_loop_mode = (int)JBox_GetNumber(op6_env_vol_loop_mode);
                    //WriteDebug("Op 6 Volume Envelope Loop Mode: %s\n", op6_env_vol_loop_mode_names[curData->op6_env_vol_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_level_0 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_level_0);
                    //WriteDebug("Op 1 Modulation Envelope Stage 0 Level: %f\n", curData->op1_env_mod_level_0);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_level_1 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_level_1);
                    //WriteDebug("Op 1 Modulation Envelope Stage 1 Level: %f\n", curData->op1_env_mod_level_1);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_level_2 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_level_2);
                    //WriteDebug("Op 1 Modulation Envelope Stage 2 Level: %f\n", curData->op1_env_mod_level_2);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_level_3 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_level_3);
                    //WriteDebug("Op 1 Modulation Envelope Stage 3 Level: %f\n", curData->op1_env_mod_level_3);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_level_4 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_level_4);
                    //WriteDebug("Op 1 Modulation Envelope Stage 4 Level: %f\n", curData->op1_env_mod_level_4);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_level_5 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_level_5);
                    //WriteDebug("Op 1 Modulation Envelope Stage 5 Level: %f\n", curData->op1_env_mod_level_5);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_level_6 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_level_6);
                    //WriteDebug("Op 1 Modulation Envelope Stage 6 Level: %f\n", curData->op1_env_mod_level_6);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_time_1 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_time_1);
                    //WriteDebug("Op 1 Modulation Envelope Stage 1 Time: %f\n", curData->op1_env_mod_time_1);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_time_2 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_time_2);
                    //WriteDebug("Op 1 Modulation Envelope Stage 2 Time: %f\n", curData->op1_env_mod_time_2);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_time_3 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_time_3);
                    //WriteDebug("Op 1 Modulation Envelope Stage 3 Time: %f\n", curData->op1_env_mod_time_3);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_time_4 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_time_4);
                    //WriteDebug("Op 1 Modulation Envelope Stage 4 Time: %f\n", curData->op1_env_mod_time_4);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_time_5 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_time_5);
                    //WriteDebug("Op 1 Modulation Envelope Stage 5 Time: %f\n", curData->op1_env_mod_time_5);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_time_6 = (TJBox_Float32)JBox_GetNumber(op1_env_mod_time_6);
                    //WriteDebug("Op 1 Modulation Envelope Stage 6 Time: %f\n", curData->op1_env_mod_time_6);
                    continue;
                }
                if (myInstance->tags[op1_env_mod_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_mod_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_mod_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_mod_times_synced, 0, length, curData->op1_env_mod_times_synced);
                        //WriteDebug("Op 1 Modulation Envelope Times Synced: %d, %s\n", length, curData->op1_env_mod_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_mod_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_mod_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_mod_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_mod_curves, 0, length, curData->op1_env_mod_curves);
                        //WriteDebug("Op 1 Modulation Envelope Curves: %d, %s\n", length, curData->op1_env_mod_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_mod_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_mod_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_mod_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_mod_settings, 0, length, curData->op1_env_mod_settings);
                        //WriteDebug("Op 1 Modulation Envelope Settings: %d, %s\n", length, curData->op1_env_mod_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_mod_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_mod_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_mod_loop_mode = (int)JBox_GetNumber(op1_env_mod_loop_mode);
                    //WriteDebug("Op 1 Modulation Envelope Loop Mode: %s\n", op1_env_mod_loop_mode_names[curData->op1_env_mod_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_level_0 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_level_0);
                    //WriteDebug("Op 2 Modulation Envelope Stage 0 Level: %f\n", curData->op2_env_mod_level_0);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_level_1 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_level_1);
                    //WriteDebug("Op 2 Modulation Envelope Stage 1 Level: %f\n", curData->op2_env_mod_level_1);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_level_2 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_level_2);
                    //WriteDebug("Op 2 Modulation Envelope Stage 2 Level: %f\n", curData->op2_env_mod_level_2);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_level_3 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_level_3);
                    //WriteDebug("Op 2 Modulation Envelope Stage 3 Level: %f\n", curData->op2_env_mod_level_3);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_level_4 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_level_4);
                    //WriteDebug("Op 2 Modulation Envelope Stage 4 Level: %f\n", curData->op2_env_mod_level_4);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_level_5 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_level_5);
                    //WriteDebug("Op 2 Modulation Envelope Stage 5 Level: %f\n", curData->op2_env_mod_level_5);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_level_6 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_level_6);
                    //WriteDebug("Op 2 Modulation Envelope Stage 6 Level: %f\n", curData->op2_env_mod_level_6);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_time_1 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_time_1);
                    //WriteDebug("Op 2 Modulation Envelope Stage 1 Time: %f\n", curData->op2_env_mod_time_1);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_time_2 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_time_2);
                    //WriteDebug("Op 2 Modulation Envelope Stage 2 Time: %f\n", curData->op2_env_mod_time_2);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_time_3 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_time_3);
                    //WriteDebug("Op 2 Modulation Envelope Stage 3 Time: %f\n", curData->op2_env_mod_time_3);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_time_4 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_time_4);
                    //WriteDebug("Op 2 Modulation Envelope Stage 4 Time: %f\n", curData->op2_env_mod_time_4);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_time_5 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_time_5);
                    //WriteDebug("Op 2 Modulation Envelope Stage 5 Time: %f\n", curData->op2_env_mod_time_5);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_time_6 = (TJBox_Float32)JBox_GetNumber(op2_env_mod_time_6);
                    //WriteDebug("Op 2 Modulation Envelope Stage 6 Time: %f\n", curData->op2_env_mod_time_6);
                    continue;
                }
                if (myInstance->tags[op2_env_mod_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_mod_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_mod_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_mod_times_synced, 0, length, curData->op2_env_mod_times_synced);
                        //WriteDebug("Op 2 Modulation Envelope Times Synced: %d, %s\n", length, curData->op2_env_mod_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_mod_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_mod_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_mod_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_mod_curves, 0, length, curData->op2_env_mod_curves);
                        //WriteDebug("Op 2 Modulation Envelope Curves: %d, %s\n", length, curData->op2_env_mod_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_mod_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_mod_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_mod_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_mod_settings, 0, length, curData->op2_env_mod_settings);
                        //WriteDebug("Op 2 Modulation Envelope Settings: %d, %s\n", length, curData->op2_env_mod_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_mod_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_mod_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_mod_loop_mode = (int)JBox_GetNumber(op2_env_mod_loop_mode);
                    //WriteDebug("Op 2 Modulation Envelope Loop Mode: %s\n", op2_env_mod_loop_mode_names[curData->op2_env_mod_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_level_0 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_level_0);
                    //WriteDebug("Op 3 Modulation Envelope Stage 0 Level: %f\n", curData->op3_env_mod_level_0);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_level_1 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_level_1);
                    //WriteDebug("Op 3 Modulation Envelope Stage 1 Level: %f\n", curData->op3_env_mod_level_1);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_level_2 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_level_2);
                    //WriteDebug("Op 3 Modulation Envelope Stage 2 Level: %f\n", curData->op3_env_mod_level_2);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_level_3 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_level_3);
                    //WriteDebug("Op 3 Modulation Envelope Stage 3 Level: %f\n", curData->op3_env_mod_level_3);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_level_4 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_level_4);
                    //WriteDebug("Op 3 Modulation Envelope Stage 4 Level: %f\n", curData->op3_env_mod_level_4);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_level_5 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_level_5);
                    //WriteDebug("Op 3 Modulation Envelope Stage 5 Level: %f\n", curData->op3_env_mod_level_5);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_level_6 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_level_6);
                    //WriteDebug("Op 3 Modulation Envelope Stage 6 Level: %f\n", curData->op3_env_mod_level_6);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_time_1 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_time_1);
                    //WriteDebug("Op 3 Modulation Envelope Stage 1 Time: %f\n", curData->op3_env_mod_time_1);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_time_2 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_time_2);
                    //WriteDebug("Op 3 Modulation Envelope Stage 2 Time: %f\n", curData->op3_env_mod_time_2);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_time_3 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_time_3);
                    //WriteDebug("Op 3 Modulation Envelope Stage 3 Time: %f\n", curData->op3_env_mod_time_3);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_time_4 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_time_4);
                    //WriteDebug("Op 3 Modulation Envelope Stage 4 Time: %f\n", curData->op3_env_mod_time_4);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_time_5 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_time_5);
                    //WriteDebug("Op 3 Modulation Envelope Stage 5 Time: %f\n", curData->op3_env_mod_time_5);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_time_6 = (TJBox_Float32)JBox_GetNumber(op3_env_mod_time_6);
                    //WriteDebug("Op 3 Modulation Envelope Stage 6 Time: %f\n", curData->op3_env_mod_time_6);
                    continue;
                }
                if (myInstance->tags[op3_env_mod_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_mod_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_mod_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_mod_times_synced, 0, length, curData->op3_env_mod_times_synced);
                        //WriteDebug("Op 3 Modulation Envelope Times Synced: %d, %s\n", length, curData->op3_env_mod_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_mod_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_mod_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_mod_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_mod_curves, 0, length, curData->op3_env_mod_curves);
                        //WriteDebug("Op 3 Modulation Envelope Curves: %d, %s\n", length, curData->op3_env_mod_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_mod_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_mod_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_mod_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_mod_settings, 0, length, curData->op3_env_mod_settings);
                        //WriteDebug("Op 3 Modulation Envelope Settings: %d, %s\n", length, curData->op3_env_mod_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_mod_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_mod_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_mod_loop_mode = (int)JBox_GetNumber(op3_env_mod_loop_mode);
                    //WriteDebug("Op 3 Modulation Envelope Loop Mode: %s\n", op3_env_mod_loop_mode_names[curData->op3_env_mod_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_level_0 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_level_0);
                    //WriteDebug("Op 4 Modulation Envelope Stage 0 Level: %f\n", curData->op4_env_mod_level_0);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_level_1 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_level_1);
                    //WriteDebug("Op 4 Modulation Envelope Stage 1 Level: %f\n", curData->op4_env_mod_level_1);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_level_2 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_level_2);
                    //WriteDebug("Op 4 Modulation Envelope Stage 2 Level: %f\n", curData->op4_env_mod_level_2);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_level_3 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_level_3);
                    //WriteDebug("Op 4 Modulation Envelope Stage 3 Level: %f\n", curData->op4_env_mod_level_3);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_level_4 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_level_4);
                    //WriteDebug("Op 4 Modulation Envelope Stage 4 Level: %f\n", curData->op4_env_mod_level_4);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_level_5 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_level_5);
                    //WriteDebug("Op 4 Modulation Envelope Stage 5 Level: %f\n", curData->op4_env_mod_level_5);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_level_6 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_level_6);
                    //WriteDebug("Op 4 Modulation Envelope Stage 6 Level: %f\n", curData->op4_env_mod_level_6);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_time_1 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_time_1);
                    //WriteDebug("Op 4 Modulation Envelope Stage 1 Time: %f\n", curData->op4_env_mod_time_1);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_time_2 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_time_2);
                    //WriteDebug("Op 4 Modulation Envelope Stage 2 Time: %f\n", curData->op4_env_mod_time_2);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_time_3 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_time_3);
                    //WriteDebug("Op 4 Modulation Envelope Stage 3 Time: %f\n", curData->op4_env_mod_time_3);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_time_4 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_time_4);
                    //WriteDebug("Op 4 Modulation Envelope Stage 4 Time: %f\n", curData->op4_env_mod_time_4);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_time_5 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_time_5);
                    //WriteDebug("Op 4 Modulation Envelope Stage 5 Time: %f\n", curData->op4_env_mod_time_5);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_time_6 = (TJBox_Float32)JBox_GetNumber(op4_env_mod_time_6);
                    //WriteDebug("Op 4 Modulation Envelope Stage 6 Time: %f\n", curData->op4_env_mod_time_6);
                    continue;
                }
                if (myInstance->tags[op4_env_mod_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_mod_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_mod_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_mod_times_synced, 0, length, curData->op4_env_mod_times_synced);
                        //WriteDebug("Op 4 Modulation Envelope Times Synced: %d, %s\n", length, curData->op4_env_mod_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_mod_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_mod_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_mod_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_mod_curves, 0, length, curData->op4_env_mod_curves);
                        //WriteDebug("Op 4 Modulation Envelope Curves: %d, %s\n", length, curData->op4_env_mod_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_mod_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_mod_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_mod_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_mod_settings, 0, length, curData->op4_env_mod_settings);
                        //WriteDebug("Op 4 Modulation Envelope Settings: %d, %s\n", length, curData->op4_env_mod_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_mod_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_mod_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_mod_loop_mode = (int)JBox_GetNumber(op4_env_mod_loop_mode);
                    //WriteDebug("Op 4 Modulation Envelope Loop Mode: %s\n", op4_env_mod_loop_mode_names[curData->op4_env_mod_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_level_0 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_level_0);
                    //WriteDebug("Op 5 Modulation Envelope Stage 0 Level: %f\n", curData->op5_env_mod_level_0);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_level_1 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_level_1);
                    //WriteDebug("Op 5 Modulation Envelope Stage 1 Level: %f\n", curData->op5_env_mod_level_1);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_level_2 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_level_2);
                    //WriteDebug("Op 5 Modulation Envelope Stage 2 Level: %f\n", curData->op5_env_mod_level_2);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_level_3 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_level_3);
                    //WriteDebug("Op 5 Modulation Envelope Stage 3 Level: %f\n", curData->op5_env_mod_level_3);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_level_4 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_level_4);
                    //WriteDebug("Op 5 Modulation Envelope Stage 4 Level: %f\n", curData->op5_env_mod_level_4);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_level_5 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_level_5);
                    //WriteDebug("Op 5 Modulation Envelope Stage 5 Level: %f\n", curData->op5_env_mod_level_5);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_level_6 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_level_6);
                    //WriteDebug("Op 5 Modulation Envelope Stage 6 Level: %f\n", curData->op5_env_mod_level_6);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_time_1 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_time_1);
                    //WriteDebug("Op 5 Modulation Envelope Stage 1 Time: %f\n", curData->op5_env_mod_time_1);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_time_2 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_time_2);
                    //WriteDebug("Op 5 Modulation Envelope Stage 2 Time: %f\n", curData->op5_env_mod_time_2);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_time_3 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_time_3);
                    //WriteDebug("Op 5 Modulation Envelope Stage 3 Time: %f\n", curData->op5_env_mod_time_3);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_time_4 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_time_4);
                    //WriteDebug("Op 5 Modulation Envelope Stage 4 Time: %f\n", curData->op5_env_mod_time_4);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_time_5 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_time_5);
                    //WriteDebug("Op 5 Modulation Envelope Stage 5 Time: %f\n", curData->op5_env_mod_time_5);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_time_6 = (TJBox_Float32)JBox_GetNumber(op5_env_mod_time_6);
                    //WriteDebug("Op 5 Modulation Envelope Stage 6 Time: %f\n", curData->op5_env_mod_time_6);
                    continue;
                }
                if (myInstance->tags[op5_env_mod_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_mod_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_mod_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_mod_times_synced, 0, length, curData->op5_env_mod_times_synced);
                        //WriteDebug("Op 5 Modulation Envelope Times Synced: %d, %s\n", length, curData->op5_env_mod_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_mod_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_mod_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_mod_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_mod_curves, 0, length, curData->op5_env_mod_curves);
                        //WriteDebug("Op 5 Modulation Envelope Curves: %d, %s\n", length, curData->op5_env_mod_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_mod_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_mod_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_mod_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_mod_settings, 0, length, curData->op5_env_mod_settings);
                        //WriteDebug("Op 5 Modulation Envelope Settings: %d, %s\n", length, curData->op5_env_mod_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_mod_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_mod_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_mod_loop_mode = (int)JBox_GetNumber(op5_env_mod_loop_mode);
                    //WriteDebug("Op 5 Modulation Envelope Loop Mode: %s\n", op5_env_mod_loop_mode_names[curData->op5_env_mod_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_level_0 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_level_0);
                    //WriteDebug("Op 6 Modulation Envelope Stage 0 Level: %f\n", curData->op6_env_mod_level_0);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_level_1 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_level_1);
                    //WriteDebug("Op 6 Modulation Envelope Stage 1 Level: %f\n", curData->op6_env_mod_level_1);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_level_2 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_level_2);
                    //WriteDebug("Op 6 Modulation Envelope Stage 2 Level: %f\n", curData->op6_env_mod_level_2);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_level_3 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_level_3);
                    //WriteDebug("Op 6 Modulation Envelope Stage 3 Level: %f\n", curData->op6_env_mod_level_3);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_level_4 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_level_4);
                    //WriteDebug("Op 6 Modulation Envelope Stage 4 Level: %f\n", curData->op6_env_mod_level_4);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_level_5 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_level_5);
                    //WriteDebug("Op 6 Modulation Envelope Stage 5 Level: %f\n", curData->op6_env_mod_level_5);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_level_6 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_level_6);
                    //WriteDebug("Op 6 Modulation Envelope Stage 6 Level: %f\n", curData->op6_env_mod_level_6);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_time_1 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_time_1);
                    //WriteDebug("Op 6 Modulation Envelope Stage 1 Time: %f\n", curData->op6_env_mod_time_1);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_time_2 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_time_2);
                    //WriteDebug("Op 6 Modulation Envelope Stage 2 Time: %f\n", curData->op6_env_mod_time_2);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_time_3 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_time_3);
                    //WriteDebug("Op 6 Modulation Envelope Stage 3 Time: %f\n", curData->op6_env_mod_time_3);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_time_4 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_time_4);
                    //WriteDebug("Op 6 Modulation Envelope Stage 4 Time: %f\n", curData->op6_env_mod_time_4);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_time_5 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_time_5);
                    //WriteDebug("Op 6 Modulation Envelope Stage 5 Time: %f\n", curData->op6_env_mod_time_5);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_time_6 = (TJBox_Float32)JBox_GetNumber(op6_env_mod_time_6);
                    //WriteDebug("Op 6 Modulation Envelope Stage 6 Time: %f\n", curData->op6_env_mod_time_6);
                    continue;
                }
                if (myInstance->tags[op6_env_mod_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_mod_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_mod_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_mod_times_synced, 0, length, curData->op6_env_mod_times_synced);
                        //WriteDebug("Op 6 Modulation Envelope Times Synced: %d, %s\n", length, curData->op6_env_mod_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_mod_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_mod_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_mod_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_mod_curves, 0, length, curData->op6_env_mod_curves);
                        //WriteDebug("Op 6 Modulation Envelope Curves: %d, %s\n", length, curData->op6_env_mod_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_mod_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_mod_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_mod_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_mod_settings, 0, length, curData->op6_env_mod_settings);
                        //WriteDebug("Op 6 Modulation Envelope Settings: %d, %s\n", length, curData->op6_env_mod_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_mod_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_mod_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_mod_loop_mode = (int)JBox_GetNumber(op6_env_mod_loop_mode);
                    //WriteDebug("Op 6 Modulation Envelope Loop Mode: %s\n", op6_env_mod_loop_mode_names[curData->op6_env_mod_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_level_0 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_level_0);
                    //WriteDebug("Op 1 Pitch Envelope Stage 0 Level: %f\n", curData->op1_env_pitch_level_0);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_level_1 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_level_1);
                    //WriteDebug("Op 1 Pitch Envelope Stage 1 Level: %f\n", curData->op1_env_pitch_level_1);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_level_2 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_level_2);
                    //WriteDebug("Op 1 Pitch Envelope Stage 2 Level: %f\n", curData->op1_env_pitch_level_2);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_level_3 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_level_3);
                    //WriteDebug("Op 1 Pitch Envelope Stage 3 Level: %f\n", curData->op1_env_pitch_level_3);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_level_4 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_level_4);
                    //WriteDebug("Op 1 Pitch Envelope Stage 4 Level: %f\n", curData->op1_env_pitch_level_4);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_level_5 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_level_5);
                    //WriteDebug("Op 1 Pitch Envelope Stage 5 Level: %f\n", curData->op1_env_pitch_level_5);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_level_6 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_level_6);
                    //WriteDebug("Op 1 Pitch Envelope Stage 6 Level: %f\n", curData->op1_env_pitch_level_6);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_time_1 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_time_1);
                    //WriteDebug("Op 1 Pitch Envelope Stage 1 Time: %f\n", curData->op1_env_pitch_time_1);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_time_2 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_time_2);
                    //WriteDebug("Op 1 Pitch Envelope Stage 2 Time: %f\n", curData->op1_env_pitch_time_2);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_time_3 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_time_3);
                    //WriteDebug("Op 1 Pitch Envelope Stage 3 Time: %f\n", curData->op1_env_pitch_time_3);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_time_4 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_time_4);
                    //WriteDebug("Op 1 Pitch Envelope Stage 4 Time: %f\n", curData->op1_env_pitch_time_4);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_time_5 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_time_5);
                    //WriteDebug("Op 1 Pitch Envelope Stage 5 Time: %f\n", curData->op1_env_pitch_time_5);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_time_6 = (TJBox_Float32)JBox_GetNumber(op1_env_pitch_time_6);
                    //WriteDebug("Op 1 Pitch Envelope Stage 6 Time: %f\n", curData->op1_env_pitch_time_6);
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_pitch_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_pitch_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_pitch_times_synced, 0, length, curData->op1_env_pitch_times_synced);
                        //WriteDebug("Op 1 Pitch Envelope Times Synced: %d, %s\n", length, curData->op1_env_pitch_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_pitch_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_pitch_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_pitch_curves, 0, length, curData->op1_env_pitch_curves);
                        //WriteDebug("Op 1 Pitch Envelope Curves: %d, %s\n", length, curData->op1_env_pitch_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_pitch_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_pitch_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_pitch_settings, 0, length, curData->op1_env_pitch_settings);
                        //WriteDebug("Op 1 Pitch Envelope Settings: %d, %s\n", length, curData->op1_env_pitch_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_pitch_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_pitch_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_pitch_loop_mode = (int)JBox_GetNumber(op1_env_pitch_loop_mode);
                    //WriteDebug("Op 1 Pitch Envelope Loop Mode: %s\n", op1_env_pitch_loop_mode_names[curData->op1_env_pitch_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_level_0 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_level_0);
                    //WriteDebug("Op 2 Pitch Envelope Stage 0 Level: %f\n", curData->op2_env_pitch_level_0);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_level_1 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_level_1);
                    //WriteDebug("Op 2 Pitch Envelope Stage 1 Level: %f\n", curData->op2_env_pitch_level_1);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_level_2 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_level_2);
                    //WriteDebug("Op 2 Pitch Envelope Stage 2 Level: %f\n", curData->op2_env_pitch_level_2);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_level_3 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_level_3);
                    //WriteDebug("Op 2 Pitch Envelope Stage 3 Level: %f\n", curData->op2_env_pitch_level_3);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_level_4 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_level_4);
                    //WriteDebug("Op 2 Pitch Envelope Stage 4 Level: %f\n", curData->op2_env_pitch_level_4);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_level_5 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_level_5);
                    //WriteDebug("Op 2 Pitch Envelope Stage 5 Level: %f\n", curData->op2_env_pitch_level_5);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_level_6 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_level_6);
                    //WriteDebug("Op 2 Pitch Envelope Stage 6 Level: %f\n", curData->op2_env_pitch_level_6);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_time_1 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_time_1);
                    //WriteDebug("Op 2 Pitch Envelope Stage 1 Time: %f\n", curData->op2_env_pitch_time_1);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_time_2 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_time_2);
                    //WriteDebug("Op 2 Pitch Envelope Stage 2 Time: %f\n", curData->op2_env_pitch_time_2);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_time_3 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_time_3);
                    //WriteDebug("Op 2 Pitch Envelope Stage 3 Time: %f\n", curData->op2_env_pitch_time_3);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_time_4 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_time_4);
                    //WriteDebug("Op 2 Pitch Envelope Stage 4 Time: %f\n", curData->op2_env_pitch_time_4);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_time_5 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_time_5);
                    //WriteDebug("Op 2 Pitch Envelope Stage 5 Time: %f\n", curData->op2_env_pitch_time_5);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_time_6 = (TJBox_Float32)JBox_GetNumber(op2_env_pitch_time_6);
                    //WriteDebug("Op 2 Pitch Envelope Stage 6 Time: %f\n", curData->op2_env_pitch_time_6);
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_pitch_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_pitch_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_pitch_times_synced, 0, length, curData->op2_env_pitch_times_synced);
                        //WriteDebug("Op 2 Pitch Envelope Times Synced: %d, %s\n", length, curData->op2_env_pitch_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_pitch_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_pitch_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_pitch_curves, 0, length, curData->op2_env_pitch_curves);
                        //WriteDebug("Op 2 Pitch Envelope Curves: %d, %s\n", length, curData->op2_env_pitch_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_pitch_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_pitch_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_pitch_settings, 0, length, curData->op2_env_pitch_settings);
                        //WriteDebug("Op 2 Pitch Envelope Settings: %d, %s\n", length, curData->op2_env_pitch_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_pitch_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_pitch_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_pitch_loop_mode = (int)JBox_GetNumber(op2_env_pitch_loop_mode);
                    //WriteDebug("Op 2 Pitch Envelope Loop Mode: %s\n", op2_env_pitch_loop_mode_names[curData->op2_env_pitch_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_level_0 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_level_0);
                    //WriteDebug("Op 3 Pitch Envelope Stage 0 Level: %f\n", curData->op3_env_pitch_level_0);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_level_1 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_level_1);
                    //WriteDebug("Op 3 Pitch Envelope Stage 1 Level: %f\n", curData->op3_env_pitch_level_1);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_level_2 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_level_2);
                    //WriteDebug("Op 3 Pitch Envelope Stage 2 Level: %f\n", curData->op3_env_pitch_level_2);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_level_3 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_level_3);
                    //WriteDebug("Op 3 Pitch Envelope Stage 3 Level: %f\n", curData->op3_env_pitch_level_3);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_level_4 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_level_4);
                    //WriteDebug("Op 3 Pitch Envelope Stage 4 Level: %f\n", curData->op3_env_pitch_level_4);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_level_5 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_level_5);
                    //WriteDebug("Op 3 Pitch Envelope Stage 5 Level: %f\n", curData->op3_env_pitch_level_5);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_level_6 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_level_6);
                    //WriteDebug("Op 3 Pitch Envelope Stage 6 Level: %f\n", curData->op3_env_pitch_level_6);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_time_1 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_time_1);
                    //WriteDebug("Op 3 Pitch Envelope Stage 1 Time: %f\n", curData->op3_env_pitch_time_1);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_time_2 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_time_2);
                    //WriteDebug("Op 3 Pitch Envelope Stage 2 Time: %f\n", curData->op3_env_pitch_time_2);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_time_3 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_time_3);
                    //WriteDebug("Op 3 Pitch Envelope Stage 3 Time: %f\n", curData->op3_env_pitch_time_3);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_time_4 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_time_4);
                    //WriteDebug("Op 3 Pitch Envelope Stage 4 Time: %f\n", curData->op3_env_pitch_time_4);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_time_5 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_time_5);
                    //WriteDebug("Op 3 Pitch Envelope Stage 5 Time: %f\n", curData->op3_env_pitch_time_5);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_time_6 = (TJBox_Float32)JBox_GetNumber(op3_env_pitch_time_6);
                    //WriteDebug("Op 3 Pitch Envelope Stage 6 Time: %f\n", curData->op3_env_pitch_time_6);
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_pitch_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_pitch_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_pitch_times_synced, 0, length, curData->op3_env_pitch_times_synced);
                        //WriteDebug("Op 3 Pitch Envelope Times Synced: %d, %s\n", length, curData->op3_env_pitch_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_pitch_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_pitch_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_pitch_curves, 0, length, curData->op3_env_pitch_curves);
                        //WriteDebug("Op 3 Pitch Envelope Curves: %d, %s\n", length, curData->op3_env_pitch_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_pitch_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_pitch_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_pitch_settings, 0, length, curData->op3_env_pitch_settings);
                        //WriteDebug("Op 3 Pitch Envelope Settings: %d, %s\n", length, curData->op3_env_pitch_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_pitch_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_pitch_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_pitch_loop_mode = (int)JBox_GetNumber(op3_env_pitch_loop_mode);
                    //WriteDebug("Op 3 Pitch Envelope Loop Mode: %s\n", op3_env_pitch_loop_mode_names[curData->op3_env_pitch_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_level_0 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_level_0);
                    //WriteDebug("Op 4 Pitch Envelope Stage 0 Level: %f\n", curData->op4_env_pitch_level_0);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_level_1 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_level_1);
                    //WriteDebug("Op 4 Pitch Envelope Stage 1 Level: %f\n", curData->op4_env_pitch_level_1);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_level_2 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_level_2);
                    //WriteDebug("Op 4 Pitch Envelope Stage 2 Level: %f\n", curData->op4_env_pitch_level_2);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_level_3 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_level_3);
                    //WriteDebug("Op 4 Pitch Envelope Stage 3 Level: %f\n", curData->op4_env_pitch_level_3);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_level_4 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_level_4);
                    //WriteDebug("Op 4 Pitch Envelope Stage 4 Level: %f\n", curData->op4_env_pitch_level_4);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_level_5 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_level_5);
                    //WriteDebug("Op 4 Pitch Envelope Stage 5 Level: %f\n", curData->op4_env_pitch_level_5);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_level_6 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_level_6);
                    //WriteDebug("Op 4 Pitch Envelope Stage 6 Level: %f\n", curData->op4_env_pitch_level_6);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_time_1 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_time_1);
                    //WriteDebug("Op 4 Pitch Envelope Stage 1 Time: %f\n", curData->op4_env_pitch_time_1);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_time_2 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_time_2);
                    //WriteDebug("Op 4 Pitch Envelope Stage 2 Time: %f\n", curData->op4_env_pitch_time_2);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_time_3 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_time_3);
                    //WriteDebug("Op 4 Pitch Envelope Stage 3 Time: %f\n", curData->op4_env_pitch_time_3);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_time_4 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_time_4);
                    //WriteDebug("Op 4 Pitch Envelope Stage 4 Time: %f\n", curData->op4_env_pitch_time_4);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_time_5 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_time_5);
                    //WriteDebug("Op 4 Pitch Envelope Stage 5 Time: %f\n", curData->op4_env_pitch_time_5);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_time_6 = (TJBox_Float32)JBox_GetNumber(op4_env_pitch_time_6);
                    //WriteDebug("Op 4 Pitch Envelope Stage 6 Time: %f\n", curData->op4_env_pitch_time_6);
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_pitch_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_pitch_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_pitch_times_synced, 0, length, curData->op4_env_pitch_times_synced);
                        //WriteDebug("Op 4 Pitch Envelope Times Synced: %d, %s\n", length, curData->op4_env_pitch_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_pitch_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_pitch_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_pitch_curves, 0, length, curData->op4_env_pitch_curves);
                        //WriteDebug("Op 4 Pitch Envelope Curves: %d, %s\n", length, curData->op4_env_pitch_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_pitch_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_pitch_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_pitch_settings, 0, length, curData->op4_env_pitch_settings);
                        //WriteDebug("Op 4 Pitch Envelope Settings: %d, %s\n", length, curData->op4_env_pitch_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_pitch_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_pitch_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_pitch_loop_mode = (int)JBox_GetNumber(op4_env_pitch_loop_mode);
                    //WriteDebug("Op 4 Pitch Envelope Loop Mode: %s\n", op4_env_pitch_loop_mode_names[curData->op4_env_pitch_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_level_0 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_level_0);
                    //WriteDebug("Op 5 Pitch Envelope Stage 0 Level: %f\n", curData->op5_env_pitch_level_0);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_level_1 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_level_1);
                    //WriteDebug("Op 5 Pitch Envelope Stage 1 Level: %f\n", curData->op5_env_pitch_level_1);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_level_2 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_level_2);
                    //WriteDebug("Op 5 Pitch Envelope Stage 2 Level: %f\n", curData->op5_env_pitch_level_2);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_level_3 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_level_3);
                    //WriteDebug("Op 5 Pitch Envelope Stage 3 Level: %f\n", curData->op5_env_pitch_level_3);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_level_4 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_level_4);
                    //WriteDebug("Op 5 Pitch Envelope Stage 4 Level: %f\n", curData->op5_env_pitch_level_4);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_level_5 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_level_5);
                    //WriteDebug("Op 5 Pitch Envelope Stage 5 Level: %f\n", curData->op5_env_pitch_level_5);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_level_6 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_level_6);
                    //WriteDebug("Op 5 Pitch Envelope Stage 6 Level: %f\n", curData->op5_env_pitch_level_6);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_time_1 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_time_1);
                    //WriteDebug("Op 5 Pitch Envelope Stage 1 Time: %f\n", curData->op5_env_pitch_time_1);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_time_2 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_time_2);
                    //WriteDebug("Op 5 Pitch Envelope Stage 2 Time: %f\n", curData->op5_env_pitch_time_2);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_time_3 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_time_3);
                    //WriteDebug("Op 5 Pitch Envelope Stage 3 Time: %f\n", curData->op5_env_pitch_time_3);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_time_4 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_time_4);
                    //WriteDebug("Op 5 Pitch Envelope Stage 4 Time: %f\n", curData->op5_env_pitch_time_4);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_time_5 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_time_5);
                    //WriteDebug("Op 5 Pitch Envelope Stage 5 Time: %f\n", curData->op5_env_pitch_time_5);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_time_6 = (TJBox_Float32)JBox_GetNumber(op5_env_pitch_time_6);
                    //WriteDebug("Op 5 Pitch Envelope Stage 6 Time: %f\n", curData->op5_env_pitch_time_6);
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_pitch_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_pitch_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_pitch_times_synced, 0, length, curData->op5_env_pitch_times_synced);
                        //WriteDebug("Op 5 Pitch Envelope Times Synced: %d, %s\n", length, curData->op5_env_pitch_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_pitch_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_pitch_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_pitch_curves, 0, length, curData->op5_env_pitch_curves);
                        //WriteDebug("Op 5 Pitch Envelope Curves: %d, %s\n", length, curData->op5_env_pitch_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_pitch_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_pitch_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_pitch_settings, 0, length, curData->op5_env_pitch_settings);
                        //WriteDebug("Op 5 Pitch Envelope Settings: %d, %s\n", length, curData->op5_env_pitch_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_pitch_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_pitch_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_pitch_loop_mode = (int)JBox_GetNumber(op5_env_pitch_loop_mode);
                    //WriteDebug("Op 5 Pitch Envelope Loop Mode: %s\n", op5_env_pitch_loop_mode_names[curData->op5_env_pitch_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_level_0 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_level_0);
                    //WriteDebug("Op 6 Pitch Envelope Stage 0 Level: %f\n", curData->op6_env_pitch_level_0);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_level_1 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_level_1);
                    //WriteDebug("Op 6 Pitch Envelope Stage 1 Level: %f\n", curData->op6_env_pitch_level_1);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_level_2 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_level_2);
                    //WriteDebug("Op 6 Pitch Envelope Stage 2 Level: %f\n", curData->op6_env_pitch_level_2);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_level_3 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_level_3);
                    //WriteDebug("Op 6 Pitch Envelope Stage 3 Level: %f\n", curData->op6_env_pitch_level_3);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_level_4 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_level_4);
                    //WriteDebug("Op 6 Pitch Envelope Stage 4 Level: %f\n", curData->op6_env_pitch_level_4);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_level_5 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_level_5);
                    //WriteDebug("Op 6 Pitch Envelope Stage 5 Level: %f\n", curData->op6_env_pitch_level_5);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_level_6 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_level_6);
                    //WriteDebug("Op 6 Pitch Envelope Stage 6 Level: %f\n", curData->op6_env_pitch_level_6);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_time_1 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_time_1);
                    //WriteDebug("Op 6 Pitch Envelope Stage 1 Time: %f\n", curData->op6_env_pitch_time_1);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_time_2 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_time_2);
                    //WriteDebug("Op 6 Pitch Envelope Stage 2 Time: %f\n", curData->op6_env_pitch_time_2);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_time_3 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_time_3);
                    //WriteDebug("Op 6 Pitch Envelope Stage 3 Time: %f\n", curData->op6_env_pitch_time_3);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_time_4 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_time_4);
                    //WriteDebug("Op 6 Pitch Envelope Stage 4 Time: %f\n", curData->op6_env_pitch_time_4);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_time_5 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_time_5);
                    //WriteDebug("Op 6 Pitch Envelope Stage 5 Time: %f\n", curData->op6_env_pitch_time_5);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_time_6 = (TJBox_Float32)JBox_GetNumber(op6_env_pitch_time_6);
                    //WriteDebug("Op 6 Pitch Envelope Stage 6 Time: %f\n", curData->op6_env_pitch_time_6);
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_pitch_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_pitch_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_pitch_times_synced, 0, length, curData->op6_env_pitch_times_synced);
                        //WriteDebug("Op 6 Pitch Envelope Times Synced: %d, %s\n", length, curData->op6_env_pitch_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_pitch_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_pitch_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_pitch_curves, 0, length, curData->op6_env_pitch_curves);
                        //WriteDebug("Op 6 Pitch Envelope Curves: %d, %s\n", length, curData->op6_env_pitch_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_pitch_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_pitch_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_pitch_settings, 0, length, curData->op6_env_pitch_settings);
                        //WriteDebug("Op 6 Pitch Envelope Settings: %d, %s\n", length, curData->op6_env_pitch_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_pitch_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_pitch_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_pitch_loop_mode = (int)JBox_GetNumber(op6_env_pitch_loop_mode);
                    //WriteDebug("Op 6 Pitch Envelope Loop Mode: %s\n", op6_env_pitch_loop_mode_names[curData->op6_env_pitch_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_level_0 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_level_0);
                    //WriteDebug("Op 1 Phase Envelope Stage 0 Level: %f\n", curData->op1_env_phase_level_0);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_level_1 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_level_1);
                    //WriteDebug("Op 1 Phase Envelope Stage 1 Level: %f\n", curData->op1_env_phase_level_1);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_level_2 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_level_2);
                    //WriteDebug("Op 1 Phase Envelope Stage 2 Level: %f\n", curData->op1_env_phase_level_2);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_level_3 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_level_3);
                    //WriteDebug("Op 1 Phase Envelope Stage 3 Level: %f\n", curData->op1_env_phase_level_3);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_level_4 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_level_4);
                    //WriteDebug("Op 1 Phase Envelope Stage 4 Level: %f\n", curData->op1_env_phase_level_4);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_level_5 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_level_5);
                    //WriteDebug("Op 1 Phase Envelope Stage 5 Level: %f\n", curData->op1_env_phase_level_5);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_level_6 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_level_6);
                    //WriteDebug("Op 1 Phase Envelope Stage 6 Level: %f\n", curData->op1_env_phase_level_6);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_time_1 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_time_1);
                    //WriteDebug("Op 1 Phase Envelope Stage 1 Time: %f\n", curData->op1_env_phase_time_1);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_time_2 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_time_2);
                    //WriteDebug("Op 1 Phase Envelope Stage 2 Time: %f\n", curData->op1_env_phase_time_2);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_time_3 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_time_3);
                    //WriteDebug("Op 1 Phase Envelope Stage 3 Time: %f\n", curData->op1_env_phase_time_3);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_time_4 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_time_4);
                    //WriteDebug("Op 1 Phase Envelope Stage 4 Time: %f\n", curData->op1_env_phase_time_4);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_time_5 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_time_5);
                    //WriteDebug("Op 1 Phase Envelope Stage 5 Time: %f\n", curData->op1_env_phase_time_5);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_time_6 = (TJBox_Float32)JBox_GetNumber(op1_env_phase_time_6);
                    //WriteDebug("Op 1 Phase Envelope Stage 6 Time: %f\n", curData->op1_env_phase_time_6);
                    continue;
                }
                if (myInstance->tags[op1_env_phase_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_phase_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_phase_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_phase_times_synced, 0, length, curData->op1_env_phase_times_synced);
                        //WriteDebug("Op 1 Phase Envelope Times Synced: %d, %s\n", length, curData->op1_env_phase_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_phase_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_phase_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_phase_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_phase_curves, 0, length, curData->op1_env_phase_curves);
                        //WriteDebug("Op 1 Phase Envelope Curves: %d, %s\n", length, curData->op1_env_phase_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_phase_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_env_phase_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_env_phase_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op1_env_phase_settings, 0, length, curData->op1_env_phase_settings);
                        //WriteDebug("Op 1 Phase Envelope Settings: %d, %s\n", length, curData->op1_env_phase_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op1_env_phase_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_env_phase_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_env_phase_loop_mode = (int)JBox_GetNumber(op1_env_phase_loop_mode);
                    //WriteDebug("Op 1 Phase Envelope Loop Mode: %s\n", op1_env_phase_loop_mode_names[curData->op1_env_phase_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_level_0 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_level_0);
                    //WriteDebug("Op 2 Phase Envelope Stage 0 Level: %f\n", curData->op2_env_phase_level_0);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_level_1 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_level_1);
                    //WriteDebug("Op 2 Phase Envelope Stage 1 Level: %f\n", curData->op2_env_phase_level_1);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_level_2 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_level_2);
                    //WriteDebug("Op 2 Phase Envelope Stage 2 Level: %f\n", curData->op2_env_phase_level_2);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_level_3 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_level_3);
                    //WriteDebug("Op 2 Phase Envelope Stage 3 Level: %f\n", curData->op2_env_phase_level_3);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_level_4 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_level_4);
                    //WriteDebug("Op 2 Phase Envelope Stage 4 Level: %f\n", curData->op2_env_phase_level_4);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_level_5 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_level_5);
                    //WriteDebug("Op 2 Phase Envelope Stage 5 Level: %f\n", curData->op2_env_phase_level_5);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_level_6 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_level_6);
                    //WriteDebug("Op 2 Phase Envelope Stage 6 Level: %f\n", curData->op2_env_phase_level_6);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_time_1 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_time_1);
                    //WriteDebug("Op 2 Phase Envelope Stage 1 Time: %f\n", curData->op2_env_phase_time_1);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_time_2 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_time_2);
                    //WriteDebug("Op 2 Phase Envelope Stage 2 Time: %f\n", curData->op2_env_phase_time_2);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_time_3 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_time_3);
                    //WriteDebug("Op 2 Phase Envelope Stage 3 Time: %f\n", curData->op2_env_phase_time_3);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_time_4 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_time_4);
                    //WriteDebug("Op 2 Phase Envelope Stage 4 Time: %f\n", curData->op2_env_phase_time_4);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_time_5 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_time_5);
                    //WriteDebug("Op 2 Phase Envelope Stage 5 Time: %f\n", curData->op2_env_phase_time_5);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_time_6 = (TJBox_Float32)JBox_GetNumber(op2_env_phase_time_6);
                    //WriteDebug("Op 2 Phase Envelope Stage 6 Time: %f\n", curData->op2_env_phase_time_6);
                    continue;
                }
                if (myInstance->tags[op2_env_phase_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_phase_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_phase_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_phase_times_synced, 0, length, curData->op2_env_phase_times_synced);
                        //WriteDebug("Op 2 Phase Envelope Times Synced: %d, %s\n", length, curData->op2_env_phase_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_phase_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_phase_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_phase_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_phase_curves, 0, length, curData->op2_env_phase_curves);
                        //WriteDebug("Op 2 Phase Envelope Curves: %d, %s\n", length, curData->op2_env_phase_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_phase_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_env_phase_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_env_phase_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op2_env_phase_settings, 0, length, curData->op2_env_phase_settings);
                        //WriteDebug("Op 2 Phase Envelope Settings: %d, %s\n", length, curData->op2_env_phase_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op2_env_phase_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_env_phase_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_env_phase_loop_mode = (int)JBox_GetNumber(op2_env_phase_loop_mode);
                    //WriteDebug("Op 2 Phase Envelope Loop Mode: %s\n", op2_env_phase_loop_mode_names[curData->op2_env_phase_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_level_0 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_level_0);
                    //WriteDebug("Op 3 Phase Envelope Stage 0 Level: %f\n", curData->op3_env_phase_level_0);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_level_1 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_level_1);
                    //WriteDebug("Op 3 Phase Envelope Stage 1 Level: %f\n", curData->op3_env_phase_level_1);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_level_2 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_level_2);
                    //WriteDebug("Op 3 Phase Envelope Stage 2 Level: %f\n", curData->op3_env_phase_level_2);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_level_3 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_level_3);
                    //WriteDebug("Op 3 Phase Envelope Stage 3 Level: %f\n", curData->op3_env_phase_level_3);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_level_4 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_level_4);
                    //WriteDebug("Op 3 Phase Envelope Stage 4 Level: %f\n", curData->op3_env_phase_level_4);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_level_5 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_level_5);
                    //WriteDebug("Op 3 Phase Envelope Stage 5 Level: %f\n", curData->op3_env_phase_level_5);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_level_6 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_level_6);
                    //WriteDebug("Op 3 Phase Envelope Stage 6 Level: %f\n", curData->op3_env_phase_level_6);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_time_1 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_time_1);
                    //WriteDebug("Op 3 Phase Envelope Stage 1 Time: %f\n", curData->op3_env_phase_time_1);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_time_2 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_time_2);
                    //WriteDebug("Op 3 Phase Envelope Stage 2 Time: %f\n", curData->op3_env_phase_time_2);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_time_3 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_time_3);
                    //WriteDebug("Op 3 Phase Envelope Stage 3 Time: %f\n", curData->op3_env_phase_time_3);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_time_4 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_time_4);
                    //WriteDebug("Op 3 Phase Envelope Stage 4 Time: %f\n", curData->op3_env_phase_time_4);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_time_5 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_time_5);
                    //WriteDebug("Op 3 Phase Envelope Stage 5 Time: %f\n", curData->op3_env_phase_time_5);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_time_6 = (TJBox_Float32)JBox_GetNumber(op3_env_phase_time_6);
                    //WriteDebug("Op 3 Phase Envelope Stage 6 Time: %f\n", curData->op3_env_phase_time_6);
                    continue;
                }
                if (myInstance->tags[op3_env_phase_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_phase_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_phase_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_phase_times_synced, 0, length, curData->op3_env_phase_times_synced);
                        //WriteDebug("Op 3 Phase Envelope Times Synced: %d, %s\n", length, curData->op3_env_phase_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_phase_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_phase_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_phase_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_phase_curves, 0, length, curData->op3_env_phase_curves);
                        //WriteDebug("Op 3 Phase Envelope Curves: %d, %s\n", length, curData->op3_env_phase_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_phase_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_env_phase_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_env_phase_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op3_env_phase_settings, 0, length, curData->op3_env_phase_settings);
                        //WriteDebug("Op 3 Phase Envelope Settings: %d, %s\n", length, curData->op3_env_phase_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op3_env_phase_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_env_phase_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_env_phase_loop_mode = (int)JBox_GetNumber(op3_env_phase_loop_mode);
                    //WriteDebug("Op 3 Phase Envelope Loop Mode: %s\n", op3_env_phase_loop_mode_names[curData->op3_env_phase_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_level_0 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_level_0);
                    //WriteDebug("Op 4 Phase Envelope Stage 0 Level: %f\n", curData->op4_env_phase_level_0);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_level_1 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_level_1);
                    //WriteDebug("Op 4 Phase Envelope Stage 1 Level: %f\n", curData->op4_env_phase_level_1);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_level_2 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_level_2);
                    //WriteDebug("Op 4 Phase Envelope Stage 2 Level: %f\n", curData->op4_env_phase_level_2);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_level_3 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_level_3);
                    //WriteDebug("Op 4 Phase Envelope Stage 3 Level: %f\n", curData->op4_env_phase_level_3);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_level_4 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_level_4);
                    //WriteDebug("Op 4 Phase Envelope Stage 4 Level: %f\n", curData->op4_env_phase_level_4);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_level_5 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_level_5);
                    //WriteDebug("Op 4 Phase Envelope Stage 5 Level: %f\n", curData->op4_env_phase_level_5);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_level_6 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_level_6);
                    //WriteDebug("Op 4 Phase Envelope Stage 6 Level: %f\n", curData->op4_env_phase_level_6);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_time_1 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_time_1);
                    //WriteDebug("Op 4 Phase Envelope Stage 1 Time: %f\n", curData->op4_env_phase_time_1);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_time_2 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_time_2);
                    //WriteDebug("Op 4 Phase Envelope Stage 2 Time: %f\n", curData->op4_env_phase_time_2);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_time_3 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_time_3);
                    //WriteDebug("Op 4 Phase Envelope Stage 3 Time: %f\n", curData->op4_env_phase_time_3);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_time_4 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_time_4);
                    //WriteDebug("Op 4 Phase Envelope Stage 4 Time: %f\n", curData->op4_env_phase_time_4);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_time_5 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_time_5);
                    //WriteDebug("Op 4 Phase Envelope Stage 5 Time: %f\n", curData->op4_env_phase_time_5);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_time_6 = (TJBox_Float32)JBox_GetNumber(op4_env_phase_time_6);
                    //WriteDebug("Op 4 Phase Envelope Stage 6 Time: %f\n", curData->op4_env_phase_time_6);
                    continue;
                }
                if (myInstance->tags[op4_env_phase_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_phase_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_phase_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_phase_times_synced, 0, length, curData->op4_env_phase_times_synced);
                        //WriteDebug("Op 4 Phase Envelope Times Synced: %d, %s\n", length, curData->op4_env_phase_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_phase_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_phase_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_phase_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_phase_curves, 0, length, curData->op4_env_phase_curves);
                        //WriteDebug("Op 4 Phase Envelope Curves: %d, %s\n", length, curData->op4_env_phase_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_phase_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_env_phase_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_env_phase_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op4_env_phase_settings, 0, length, curData->op4_env_phase_settings);
                        //WriteDebug("Op 4 Phase Envelope Settings: %d, %s\n", length, curData->op4_env_phase_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op4_env_phase_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_env_phase_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_env_phase_loop_mode = (int)JBox_GetNumber(op4_env_phase_loop_mode);
                    //WriteDebug("Op 4 Phase Envelope Loop Mode: %s\n", op4_env_phase_loop_mode_names[curData->op4_env_phase_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_level_0 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_level_0);
                    //WriteDebug("Op 5 Phase Envelope Stage 0 Level: %f\n", curData->op5_env_phase_level_0);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_level_1 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_level_1);
                    //WriteDebug("Op 5 Phase Envelope Stage 1 Level: %f\n", curData->op5_env_phase_level_1);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_level_2 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_level_2);
                    //WriteDebug("Op 5 Phase Envelope Stage 2 Level: %f\n", curData->op5_env_phase_level_2);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_level_3 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_level_3);
                    //WriteDebug("Op 5 Phase Envelope Stage 3 Level: %f\n", curData->op5_env_phase_level_3);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_level_4 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_level_4);
                    //WriteDebug("Op 5 Phase Envelope Stage 4 Level: %f\n", curData->op5_env_phase_level_4);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_level_5 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_level_5);
                    //WriteDebug("Op 5 Phase Envelope Stage 5 Level: %f\n", curData->op5_env_phase_level_5);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_level_6 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_level_6);
                    //WriteDebug("Op 5 Phase Envelope Stage 6 Level: %f\n", curData->op5_env_phase_level_6);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_time_1 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_time_1);
                    //WriteDebug("Op 5 Phase Envelope Stage 1 Time: %f\n", curData->op5_env_phase_time_1);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_time_2 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_time_2);
                    //WriteDebug("Op 5 Phase Envelope Stage 2 Time: %f\n", curData->op5_env_phase_time_2);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_time_3 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_time_3);
                    //WriteDebug("Op 5 Phase Envelope Stage 3 Time: %f\n", curData->op5_env_phase_time_3);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_time_4 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_time_4);
                    //WriteDebug("Op 5 Phase Envelope Stage 4 Time: %f\n", curData->op5_env_phase_time_4);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_time_5 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_time_5);
                    //WriteDebug("Op 5 Phase Envelope Stage 5 Time: %f\n", curData->op5_env_phase_time_5);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_time_6 = (TJBox_Float32)JBox_GetNumber(op5_env_phase_time_6);
                    //WriteDebug("Op 5 Phase Envelope Stage 6 Time: %f\n", curData->op5_env_phase_time_6);
                    continue;
                }
                if (myInstance->tags[op5_env_phase_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_phase_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_phase_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_phase_times_synced, 0, length, curData->op5_env_phase_times_synced);
                        //WriteDebug("Op 5 Phase Envelope Times Synced: %d, %s\n", length, curData->op5_env_phase_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_phase_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_phase_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_phase_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_phase_curves, 0, length, curData->op5_env_phase_curves);
                        //WriteDebug("Op 5 Phase Envelope Curves: %d, %s\n", length, curData->op5_env_phase_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_phase_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_env_phase_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_env_phase_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op5_env_phase_settings, 0, length, curData->op5_env_phase_settings);
                        //WriteDebug("Op 5 Phase Envelope Settings: %d, %s\n", length, curData->op5_env_phase_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op5_env_phase_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_env_phase_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_env_phase_loop_mode = (int)JBox_GetNumber(op5_env_phase_loop_mode);
                    //WriteDebug("Op 5 Phase Envelope Loop Mode: %s\n", op5_env_phase_loop_mode_names[curData->op5_env_phase_loop_mode]);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_level_0 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_level_0);
                    //WriteDebug("Op 6 Phase Envelope Stage 0 Level: %f\n", curData->op6_env_phase_level_0);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_level_1 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_level_1);
                    //WriteDebug("Op 6 Phase Envelope Stage 1 Level: %f\n", curData->op6_env_phase_level_1);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_level_2 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_level_2);
                    //WriteDebug("Op 6 Phase Envelope Stage 2 Level: %f\n", curData->op6_env_phase_level_2);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_level_3 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_level_3);
                    //WriteDebug("Op 6 Phase Envelope Stage 3 Level: %f\n", curData->op6_env_phase_level_3);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_level_4 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_level_4);
                    //WriteDebug("Op 6 Phase Envelope Stage 4 Level: %f\n", curData->op6_env_phase_level_4);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_level_5 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_level_5);
                    //WriteDebug("Op 6 Phase Envelope Stage 5 Level: %f\n", curData->op6_env_phase_level_5);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_level_6 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_level_6);
                    //WriteDebug("Op 6 Phase Envelope Stage 6 Level: %f\n", curData->op6_env_phase_level_6);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_time_1 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_time_1);
                    //WriteDebug("Op 6 Phase Envelope Stage 1 Time: %f\n", curData->op6_env_phase_time_1);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_time_2 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_time_2);
                    //WriteDebug("Op 6 Phase Envelope Stage 2 Time: %f\n", curData->op6_env_phase_time_2);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_time_3 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_time_3);
                    //WriteDebug("Op 6 Phase Envelope Stage 3 Time: %f\n", curData->op6_env_phase_time_3);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_time_4 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_time_4);
                    //WriteDebug("Op 6 Phase Envelope Stage 4 Time: %f\n", curData->op6_env_phase_time_4);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_time_5 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_time_5);
                    //WriteDebug("Op 6 Phase Envelope Stage 5 Time: %f\n", curData->op6_env_phase_time_5);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_time_6 = (TJBox_Float32)JBox_GetNumber(op6_env_phase_time_6);
                    //WriteDebug("Op 6 Phase Envelope Stage 6 Time: %f\n", curData->op6_env_phase_time_6);
                    continue;
                }
                if (myInstance->tags[op6_env_phase_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_phase_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_phase_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_phase_times_synced, 0, length, curData->op6_env_phase_times_synced);
                        //WriteDebug("Op 6 Phase Envelope Times Synced: %d, %s\n", length, curData->op6_env_phase_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_phase_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_phase_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_phase_curves);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_phase_curves, 0, length, curData->op6_env_phase_curves);
                        //WriteDebug("Op 6 Phase Envelope Curves: %d, %s\n", length, curData->op6_env_phase_curves);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_phase_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_env_phase_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_env_phase_settings);
                    if (length > 0) {
                        JBox_GetSubstring(op6_env_phase_settings, 0, length, curData->op6_env_phase_settings);
                        //WriteDebug("Op 6 Phase Envelope Settings: %d, %s\n", length, curData->op6_env_phase_settings);
                    }
                    continue;
                }
                if (myInstance->tags[op6_env_phase_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_env_phase_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_env_phase_loop_mode = (int)JBox_GetNumber(op6_env_phase_loop_mode);
                    //WriteDebug("Op 6 Phase Envelope Loop Mode: %s\n", op6_env_phase_loop_mode_names[curData->op6_env_phase_loop_mode]);
                    continue;
                }
                if (myInstance->tags[filter1_env_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_level_0 = (TJBox_Float32)JBox_GetNumber(filter1_env_level_0);
                    //WriteDebug("Filter 1 Envelope Stage 0 Level: %f\n", curData->filter1_env_level_0);
                    continue;
                }
                if (myInstance->tags[filter1_env_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_level_1 = (TJBox_Float32)JBox_GetNumber(filter1_env_level_1);
                    //WriteDebug("Filter 1 Envelope Stage 1 Level: %f\n", curData->filter1_env_level_1);
                    continue;
                }
                if (myInstance->tags[filter1_env_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_level_2 = (TJBox_Float32)JBox_GetNumber(filter1_env_level_2);
                    //WriteDebug("Filter 1 Envelope Stage 2 Level: %f\n", curData->filter1_env_level_2);
                    continue;
                }
                if (myInstance->tags[filter1_env_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_level_3 = (TJBox_Float32)JBox_GetNumber(filter1_env_level_3);
                    //WriteDebug("Filter 1 Envelope Stage 3 Level: %f\n", curData->filter1_env_level_3);
                    continue;
                }
                if (myInstance->tags[filter1_env_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_level_4 = (TJBox_Float32)JBox_GetNumber(filter1_env_level_4);
                    //WriteDebug("Filter 1 Envelope Stage 4 Level: %f\n", curData->filter1_env_level_4);
                    continue;
                }
                if (myInstance->tags[filter1_env_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_level_5 = (TJBox_Float32)JBox_GetNumber(filter1_env_level_5);
                    //WriteDebug("Filter 1 Envelope Stage 5 Level: %f\n", curData->filter1_env_level_5);
                    continue;
                }
                if (myInstance->tags[filter1_env_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_level_6 = (TJBox_Float32)JBox_GetNumber(filter1_env_level_6);
                    //WriteDebug("Filter 1 Envelope Stage 6 Level: %f\n", curData->filter1_env_level_6);
                    continue;
                }
                if (myInstance->tags[filter1_env_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_time_1 = (TJBox_Float32)JBox_GetNumber(filter1_env_time_1);
                    //WriteDebug("Filter 1 Envelope Stage 1 Time: %f\n", curData->filter1_env_time_1);
                    continue;
                }
                if (myInstance->tags[filter1_env_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_time_2 = (TJBox_Float32)JBox_GetNumber(filter1_env_time_2);
                    //WriteDebug("Filter 1 Envelope Stage 2 Time: %f\n", curData->filter1_env_time_2);
                    continue;
                }
                if (myInstance->tags[filter1_env_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_time_3 = (TJBox_Float32)JBox_GetNumber(filter1_env_time_3);
                    //WriteDebug("Filter 1 Envelope Stage 3 Time: %f\n", curData->filter1_env_time_3);
                    continue;
                }
                if (myInstance->tags[filter1_env_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_time_4 = (TJBox_Float32)JBox_GetNumber(filter1_env_time_4);
                    //WriteDebug("Filter 1 Envelope Stage 4 Time: %f\n", curData->filter1_env_time_4);
                    continue;
                }
                if (myInstance->tags[filter1_env_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_time_5 = (TJBox_Float32)JBox_GetNumber(filter1_env_time_5);
                    //WriteDebug("Filter 1 Envelope Stage 5 Time: %f\n", curData->filter1_env_time_5);
                    continue;
                }
                if (myInstance->tags[filter1_env_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_time_6 = (TJBox_Float32)JBox_GetNumber(filter1_env_time_6);
                    //WriteDebug("Filter 1 Envelope Stage 6 Time: %f\n", curData->filter1_env_time_6);
                    continue;
                }
                if (myInstance->tags[filter1_env_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->filter1_env_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(filter1_env_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(filter1_env_times_synced, 0, length, curData->filter1_env_times_synced);
                        //WriteDebug("Filter 1 Envelope Times Synced: %d, %s\n", length, curData->filter1_env_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[filter1_env_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->filter1_env_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(filter1_env_curves);
                    if (length > 0) {
                        JBox_GetSubstring(filter1_env_curves, 0, length, curData->filter1_env_curves);
                        //WriteDebug("Filter 1 Envelope Curves: %d, %s\n", length, curData->filter1_env_curves);
                    }
                    continue;
                }
                if (myInstance->tags[filter1_env_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->filter1_env_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(filter1_env_settings);
                    if (length > 0) {
                        JBox_GetSubstring(filter1_env_settings, 0, length, curData->filter1_env_settings);
                        //WriteDebug("Filter 1 Envelope Settings: %d, %s\n", length, curData->filter1_env_settings);
                    }
                    continue;
                }
                if (myInstance->tags[filter1_env_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_env_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_env_loop_mode = (int)JBox_GetNumber(filter1_env_loop_mode);
                    //WriteDebug("Filter 1 Envelope Loop Mode: %s\n", filter1_env_loop_mode_names[curData->filter1_env_loop_mode]);
                    continue;
                }
                if (myInstance->tags[filter2_env_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_level_0 = (TJBox_Float32)JBox_GetNumber(filter2_env_level_0);
                    //WriteDebug("Filter 2 Envelope Stage 0 Level: %f\n", curData->filter2_env_level_0);
                    continue;
                }
                if (myInstance->tags[filter2_env_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_level_1 = (TJBox_Float32)JBox_GetNumber(filter2_env_level_1);
                    //WriteDebug("Filter 2 Envelope Stage 1 Level: %f\n", curData->filter2_env_level_1);
                    continue;
                }
                if (myInstance->tags[filter2_env_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_level_2 = (TJBox_Float32)JBox_GetNumber(filter2_env_level_2);
                    //WriteDebug("Filter 2 Envelope Stage 2 Level: %f\n", curData->filter2_env_level_2);
                    continue;
                }
                if (myInstance->tags[filter2_env_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_level_3 = (TJBox_Float32)JBox_GetNumber(filter2_env_level_3);
                    //WriteDebug("Filter 2 Envelope Stage 3 Level: %f\n", curData->filter2_env_level_3);
                    continue;
                }
                if (myInstance->tags[filter2_env_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_level_4 = (TJBox_Float32)JBox_GetNumber(filter2_env_level_4);
                    //WriteDebug("Filter 2 Envelope Stage 4 Level: %f\n", curData->filter2_env_level_4);
                    continue;
                }
                if (myInstance->tags[filter2_env_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_level_5 = (TJBox_Float32)JBox_GetNumber(filter2_env_level_5);
                    //WriteDebug("Filter 2 Envelope Stage 5 Level: %f\n", curData->filter2_env_level_5);
                    continue;
                }
                if (myInstance->tags[filter2_env_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_level_6 = (TJBox_Float32)JBox_GetNumber(filter2_env_level_6);
                    //WriteDebug("Filter 2 Envelope Stage 6 Level: %f\n", curData->filter2_env_level_6);
                    continue;
                }
                if (myInstance->tags[filter2_env_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_time_1 = (TJBox_Float32)JBox_GetNumber(filter2_env_time_1);
                    //WriteDebug("Filter 2 Envelope Stage 1 Time: %f\n", curData->filter2_env_time_1);
                    continue;
                }
                if (myInstance->tags[filter2_env_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_time_2 = (TJBox_Float32)JBox_GetNumber(filter2_env_time_2);
                    //WriteDebug("Filter 2 Envelope Stage 2 Time: %f\n", curData->filter2_env_time_2);
                    continue;
                }
                if (myInstance->tags[filter2_env_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_time_3 = (TJBox_Float32)JBox_GetNumber(filter2_env_time_3);
                    //WriteDebug("Filter 2 Envelope Stage 3 Time: %f\n", curData->filter2_env_time_3);
                    continue;
                }
                if (myInstance->tags[filter2_env_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_time_4 = (TJBox_Float32)JBox_GetNumber(filter2_env_time_4);
                    //WriteDebug("Filter 2 Envelope Stage 4 Time: %f\n", curData->filter2_env_time_4);
                    continue;
                }
                if (myInstance->tags[filter2_env_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_time_5 = (TJBox_Float32)JBox_GetNumber(filter2_env_time_5);
                    //WriteDebug("Filter 2 Envelope Stage 5 Time: %f\n", curData->filter2_env_time_5);
                    continue;
                }
                if (myInstance->tags[filter2_env_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_time_6 = (TJBox_Float32)JBox_GetNumber(filter2_env_time_6);
                    //WriteDebug("Filter 2 Envelope Stage 6 Time: %f\n", curData->filter2_env_time_6);
                    continue;
                }
                if (myInstance->tags[filter2_env_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->filter2_env_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(filter2_env_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(filter2_env_times_synced, 0, length, curData->filter2_env_times_synced);
                        //WriteDebug("Filter 2 Envelope Times Synced: %d, %s\n", length, curData->filter2_env_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[filter2_env_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->filter2_env_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(filter2_env_curves);
                    if (length > 0) {
                        JBox_GetSubstring(filter2_env_curves, 0, length, curData->filter2_env_curves);
                        //WriteDebug("Filter 2 Envelope Curves: %d, %s\n", length, curData->filter2_env_curves);
                    }
                    continue;
                }
                if (myInstance->tags[filter2_env_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->filter2_env_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(filter2_env_settings);
                    if (length > 0) {
                        JBox_GetSubstring(filter2_env_settings, 0, length, curData->filter2_env_settings);
                        //WriteDebug("Filter 2 Envelope Settings: %d, %s\n", length, curData->filter2_env_settings);
                    }
                    continue;
                }
                if (myInstance->tags[filter2_env_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_env_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_env_loop_mode = (int)JBox_GetNumber(filter2_env_loop_mode);
                    //WriteDebug("Filter 2 Envelope Loop Mode: %s\n", filter2_env_loop_mode_names[curData->filter2_env_loop_mode]);
                    continue;
                }
                if (myInstance->tags[amp_env_level_0_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_level_0 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_level_0 = (TJBox_Float32)JBox_GetNumber(amp_env_level_0);
                    //WriteDebug("Amp Envelope Stage 0 Level: %f\n", curData->amp_env_level_0);
                    continue;
                }
                if (myInstance->tags[amp_env_level_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_level_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_level_1 = (TJBox_Float32)JBox_GetNumber(amp_env_level_1);
                    //WriteDebug("Amp Envelope Stage 1 Level: %f\n", curData->amp_env_level_1);
                    continue;
                }
                if (myInstance->tags[amp_env_level_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_level_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_level_2 = (TJBox_Float32)JBox_GetNumber(amp_env_level_2);
                    //WriteDebug("Amp Envelope Stage 2 Level: %f\n", curData->amp_env_level_2);
                    continue;
                }
                if (myInstance->tags[amp_env_level_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_level_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_level_3 = (TJBox_Float32)JBox_GetNumber(amp_env_level_3);
                    //WriteDebug("Amp Envelope Stage 3 Level: %f\n", curData->amp_env_level_3);
                    continue;
                }
                if (myInstance->tags[amp_env_level_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_level_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_level_4 = (TJBox_Float32)JBox_GetNumber(amp_env_level_4);
                    //WriteDebug("Amp Envelope Stage 4 Level: %f\n", curData->amp_env_level_4);
                    continue;
                }
                if (myInstance->tags[amp_env_level_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_level_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_level_5 = (TJBox_Float32)JBox_GetNumber(amp_env_level_5);
                    //WriteDebug("Amp Envelope Stage 5 Level: %f\n", curData->amp_env_level_5);
                    continue;
                }
                if (myInstance->tags[amp_env_level_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_level_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_level_6 = (TJBox_Float32)JBox_GetNumber(amp_env_level_6);
                    //WriteDebug("Amp Envelope Stage 6 Level: %f\n", curData->amp_env_level_6);
                    continue;
                }
                if (myInstance->tags[amp_env_time_1_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_time_1 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_time_1 = (TJBox_Float32)JBox_GetNumber(amp_env_time_1);
                    //WriteDebug("Amp Envelope Stage 1 Time: %f\n", curData->amp_env_time_1);
                    continue;
                }
                if (myInstance->tags[amp_env_time_2_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_time_2 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_time_2 = (TJBox_Float32)JBox_GetNumber(amp_env_time_2);
                    //WriteDebug("Amp Envelope Stage 2 Time: %f\n", curData->amp_env_time_2);
                    continue;
                }
                if (myInstance->tags[amp_env_time_3_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_time_3 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_time_3 = (TJBox_Float32)JBox_GetNumber(amp_env_time_3);
                    //WriteDebug("Amp Envelope Stage 3 Time: %f\n", curData->amp_env_time_3);
                    continue;
                }
                if (myInstance->tags[amp_env_time_4_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_time_4 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_time_4 = (TJBox_Float32)JBox_GetNumber(amp_env_time_4);
                    //WriteDebug("Amp Envelope Stage 4 Time: %f\n", curData->amp_env_time_4);
                    continue;
                }
                if (myInstance->tags[amp_env_time_5_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_time_5 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_time_5 = (TJBox_Float32)JBox_GetNumber(amp_env_time_5);
                    //WriteDebug("Amp Envelope Stage 5 Time: %f\n", curData->amp_env_time_5);
                    continue;
                }
                if (myInstance->tags[amp_env_time_6_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_time_6 = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_time_6 = (TJBox_Float32)JBox_GetNumber(amp_env_time_6);
                    //WriteDebug("Amp Envelope Stage 6 Time: %f\n", curData->amp_env_time_6);
                    continue;
                }
                if (myInstance->tags[amp_env_times_synced_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_times_synced = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->amp_env_times_synced, 0, 4096);
                    unsigned int length = JBox_GetStringLength(amp_env_times_synced);
                    if (length > 0) {
                        JBox_GetSubstring(amp_env_times_synced, 0, length, curData->amp_env_times_synced);
                        //WriteDebug("Amp Envelope Times Synced: %d, %s\n", length, curData->amp_env_times_synced);
                    }
                    continue;
                }
                if (myInstance->tags[amp_env_curves_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_curves = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->amp_env_curves, 0, 4096);
                    unsigned int length = JBox_GetStringLength(amp_env_curves);
                    if (length > 0) {
                        JBox_GetSubstring(amp_env_curves, 0, length, curData->amp_env_curves);
                        //WriteDebug("Amp Envelope Curves: %d, %s\n", length, curData->amp_env_curves);
                    }
                    continue;
                }
                if (myInstance->tags[amp_env_settings_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_settings = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->amp_env_settings, 0, 4096);
                    unsigned int length = JBox_GetStringLength(amp_env_settings);
                    if (length > 0) {
                        JBox_GetSubstring(amp_env_settings, 0, length, curData->amp_env_settings);
                        //WriteDebug("Amp Envelope Settings: %d, %s\n", length, curData->amp_env_settings);
                    }
                    continue;
                }
                if (myInstance->tags[amp_env_loop_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value amp_env_loop_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->amp_env_loop_mode = (int)JBox_GetNumber(amp_env_loop_mode);
                    //WriteDebug("Amp Envelope Loop Mode: %s\n", amp_env_loop_mode_names[curData->amp_env_loop_mode]);
                    continue;
                }
                if (myInstance->tags[updating_string_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value updating_string = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->updating_string, 0, 4096);
                    unsigned int length = JBox_GetStringLength(updating_string);
                    if (length > 0) {
                        JBox_GetSubstring(updating_string, 0, length, curData->updating_string);
                        //WriteDebug("Updating String: %d, %s\n", length, curData->updating_string);
                    }
                    continue;
                }
                if (myInstance->tags[op1_magnitudes_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_magnitudes = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_magnitudes, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_magnitudes);
                    if (length > 0) {
                        JBox_GetSubstring(op1_magnitudes, 0, length, curData->op1_magnitudes);
                        //WriteDebug("Op 1 Magnitudes: %d, %s\n", length, curData->op1_magnitudes);
                    }
                    continue;
                }
                if (myInstance->tags[op1_phases_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_phases = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op1_phases, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op1_phases);
                    if (length > 0) {
                        JBox_GetSubstring(op1_phases, 0, length, curData->op1_phases);
                        //WriteDebug("Op 1 Phases: %d, %s\n", length, curData->op1_phases);
                    }
                    continue;
                }
                if (myInstance->tags[op2_magnitudes_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_magnitudes = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_magnitudes, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_magnitudes);
                    if (length > 0) {
                        JBox_GetSubstring(op2_magnitudes, 0, length, curData->op2_magnitudes);
                        //WriteDebug("Op 2 Magnitudes: %d, %s\n", length, curData->op2_magnitudes);
                    }
                    continue;
                }
                if (myInstance->tags[op2_phases_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_phases = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op2_phases, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op2_phases);
                    if (length > 0) {
                        JBox_GetSubstring(op2_phases, 0, length, curData->op2_phases);
                        //WriteDebug("Op 2 Phases: %d, %s\n", length, curData->op2_phases);
                    }
                    continue;
                }
                if (myInstance->tags[op3_magnitudes_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_magnitudes = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_magnitudes, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_magnitudes);
                    if (length > 0) {
                        JBox_GetSubstring(op3_magnitudes, 0, length, curData->op3_magnitudes);
                        //WriteDebug("Op 3 Magnitudes: %d, %s\n", length, curData->op3_magnitudes);
                    }
                    continue;
                }
                if (myInstance->tags[op3_phases_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_phases = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op3_phases, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op3_phases);
                    if (length > 0) {
                        JBox_GetSubstring(op3_phases, 0, length, curData->op3_phases);
                        //WriteDebug("Op 3 Phases: %d, %s\n", length, curData->op3_phases);
                    }
                    continue;
                }
                if (myInstance->tags[op4_magnitudes_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_magnitudes = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_magnitudes, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_magnitudes);
                    if (length > 0) {
                        JBox_GetSubstring(op4_magnitudes, 0, length, curData->op4_magnitudes);
                        //WriteDebug("Op 4 Magnitudes: %d, %s\n", length, curData->op4_magnitudes);
                    }
                    continue;
                }
                if (myInstance->tags[op4_phases_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_phases = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op4_phases, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op4_phases);
                    if (length > 0) {
                        JBox_GetSubstring(op4_phases, 0, length, curData->op4_phases);
                        //WriteDebug("Op 4 Phases: %d, %s\n", length, curData->op4_phases);
                    }
                    continue;
                }
                if (myInstance->tags[op5_magnitudes_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_magnitudes = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_magnitudes, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_magnitudes);
                    if (length > 0) {
                        JBox_GetSubstring(op5_magnitudes, 0, length, curData->op5_magnitudes);
                        //WriteDebug("Op 5 Magnitudes: %d, %s\n", length, curData->op5_magnitudes);
                    }
                    continue;
                }
                if (myInstance->tags[op5_phases_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_phases = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op5_phases, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op5_phases);
                    if (length > 0) {
                        JBox_GetSubstring(op5_phases, 0, length, curData->op5_phases);
                        //WriteDebug("Op 5 Phases: %d, %s\n", length, curData->op5_phases);
                    }
                    continue;
                }
                if (myInstance->tags[op6_magnitudes_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_magnitudes = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_magnitudes, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_magnitudes);
                    if (length > 0) {
                        JBox_GetSubstring(op6_magnitudes, 0, length, curData->op6_magnitudes);
                        //WriteDebug("Op 6 Magnitudes: %d, %s\n", length, curData->op6_magnitudes);
                    }
                    continue;
                }
                if (myInstance->tags[op6_phases_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_phases = iPropertyDiffs[i].fCurrentValue;
                    memset(curData->op6_phases, 0, 4096);
                    unsigned int length = JBox_GetStringLength(op6_phases);
                    if (length > 0) {
                        JBox_GetSubstring(op6_phases, 0, length, curData->op6_phases);
                        //WriteDebug("Op 6 Phases: %d, %s\n", length, curData->op6_phases);
                    }
                    continue;
                }
                if (myInstance->tags[filter1_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_mode = (int)JBox_GetNumber(filter1_mode);
                    //WriteDebug("Filter 1 Mode: %s\n", filter1_mode_names[curData->filter1_mode]);
                    continue;
                }
                if (myInstance->tags[filter1_frequency_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_frequency = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_frequency = (TJBox_Float32)JBox_GetNumber(filter1_frequency);
                    //WriteDebug("Filter 1 Frequency: %f\n", curData->filter1_frequency);
                    continue;
                }
                if (myInstance->tags[filter1_post_decimation_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_post_decimation = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_post_decimation = JBox_GetBoolean(filter1_post_decimation) != 0;
                    //WriteDebug("Filter 1 Post Decimation: %s\n", bool_names[curData->filter1_post_decimation]);
                    continue;
                }
                if (myInstance->tags[filter1_decimation_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_decimation = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_decimation = (TJBox_Float32)JBox_GetNumber(filter1_decimation);
                    //WriteDebug("Filter 1 Decimation: %f\n", curData->filter1_decimation);
                    continue;
                }
                if (myInstance->tags[filter1_resonance_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_resonance = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_resonance = (TJBox_Float32)JBox_GetNumber(filter1_resonance);
                    //WriteDebug("Filter 1 Resonance: %f\n", curData->filter1_resonance);
                    continue;
                }
                if (myInstance->tags[filter1_envelope_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter1_envelope_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->filter1_envelope_amount = (TJBox_Float32)JBox_GetNumber(filter1_envelope_amount);
                    //WriteDebug("Filter 1 Envelope Amount: %f\n", curData->filter1_envelope_amount);
                    continue;
                }
                if (myInstance->tags[filter2_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_mode = (int)JBox_GetNumber(filter2_mode);
                    //WriteDebug("Filter 2 Mode: %s\n", filter2_mode_names[curData->filter2_mode]);
                    continue;
                }
                if (myInstance->tags[filter2_frequency_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_frequency = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_frequency = (TJBox_Float32)JBox_GetNumber(filter2_frequency);
                    //WriteDebug("Filter 2 Frequency: %f\n", curData->filter2_frequency);
                    continue;
                }
                if (myInstance->tags[filter2_filter1in_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_filter1in = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_filter1in = (TJBox_Float32)JBox_GetNumber(filter2_filter1in);
                    //WriteDebug("Filter 1 Amount: %f\n", curData->filter2_filter1in);
                    continue;
                }
                if (myInstance->tags[filter2_saturation_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_saturation = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_saturation = (TJBox_Float32)JBox_GetNumber(filter2_saturation);
                    //WriteDebug("Filter 2 Saturation: %f\n", curData->filter2_saturation);
                    continue;
                }
                if (myInstance->tags[filter2_resonance_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_resonance = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_resonance = (TJBox_Float32)JBox_GetNumber(filter2_resonance);
                    //WriteDebug("Filter 2 Resonance: %f\n", curData->filter2_resonance);
                    continue;
                }
                if (myInstance->tags[filter2_envelope_amount_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value filter2_envelope_amount = iPropertyDiffs[i].fCurrentValue;
                    curData->filter2_envelope_amount = (TJBox_Float32)JBox_GetNumber(filter2_envelope_amount);
                    //WriteDebug("Filter 2 Envelope Amount: %f\n", curData->filter2_envelope_amount);
                    continue;
                }
                if (myInstance->tags[routing_1_source_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_1_source = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_1_source = (int)JBox_GetNumber(routing_1_source);
                    //WriteDebug("Routing 1 Source: %s\n", routing_1_source_names[curData->routing_1_source]);
                    continue;
                }
                if (myInstance->tags[routing_2_source_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_2_source = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_2_source = (int)JBox_GetNumber(routing_2_source);
                    //WriteDebug("Routing 2 Source: %s\n", routing_2_source_names[curData->routing_2_source]);
                    continue;
                }
                if (myInstance->tags[routing_3_source_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_3_source = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_3_source = (int)JBox_GetNumber(routing_3_source);
                    //WriteDebug("Routing 3 Source: %s\n", routing_3_source_names[curData->routing_3_source]);
                    continue;
                }
                if (myInstance->tags[routing_4_source_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_4_source = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_4_source = (int)JBox_GetNumber(routing_4_source);
                    //WriteDebug("Routing 4 Source: %s\n", routing_4_source_names[curData->routing_4_source]);
                    continue;
                }
                if (myInstance->tags[routing_5_source_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_5_source = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_5_source = (int)JBox_GetNumber(routing_5_source);
                    //WriteDebug("Routing 5 Source: %s\n", routing_5_source_names[curData->routing_5_source]);
                    continue;
                }
                if (myInstance->tags[routing_6_source_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_6_source = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_6_source = (int)JBox_GetNumber(routing_6_source);
                    //WriteDebug("Routing 6 Source: %s\n", routing_6_source_names[curData->routing_6_source]);
                    continue;
                }
                if (myInstance->tags[routing_1_destination_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_1_destination_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_1_destination_amt = (TJBox_Float32)JBox_GetNumber(routing_1_destination_amt);
                    //WriteDebug("Routing 1 Destination Amount: %f\n", curData->routing_1_destination_amt);
                    continue;
                }
                if (myInstance->tags[routing_2_destination_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_2_destination_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_2_destination_amt = (TJBox_Float32)JBox_GetNumber(routing_2_destination_amt);
                    //WriteDebug("Routing 2 Destination Amount: %f\n", curData->routing_2_destination_amt);
                    continue;
                }
                if (myInstance->tags[routing_3_destination_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_3_destination_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_3_destination_amt = (TJBox_Float32)JBox_GetNumber(routing_3_destination_amt);
                    //WriteDebug("Routing 3 Destination Amount: %f\n", curData->routing_3_destination_amt);
                    continue;
                }
                if (myInstance->tags[routing_4_destination_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_4_destination_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_4_destination_amt = (TJBox_Float32)JBox_GetNumber(routing_4_destination_amt);
                    //WriteDebug("Routing 4 Destination Amount: %f\n", curData->routing_4_destination_amt);
                    continue;
                }
                if (myInstance->tags[routing_5_destination_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_5_destination_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_5_destination_amt = (TJBox_Float32)JBox_GetNumber(routing_5_destination_amt);
                    //WriteDebug("Routing 5 Destination Amount: %f\n", curData->routing_5_destination_amt);
                    continue;
                }
                if (myInstance->tags[routing_6_destination_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_6_destination_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_6_destination_amt = (TJBox_Float32)JBox_GetNumber(routing_6_destination_amt);
                    //WriteDebug("Routing 6 Destination Amount: %f\n", curData->routing_6_destination_amt);
                    continue;
                }
                if (myInstance->tags[drag_select_row_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value drag_select_row = iPropertyDiffs[i].fCurrentValue;
                    curData->drag_select_row = (int)JBox_GetNumber(drag_select_row);
                    //WriteDebug("Drag Selection Row: %d\n", curData->drag_select_row);
                    continue;
                }
                if (myInstance->tags[routing_1_destination_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_1_destination = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_1_destination = (int)JBox_GetNumber(routing_1_destination);
                    //WriteDebug("Routing 1 Destination: %s\n", routing_1_destination_names[curData->routing_1_destination]);
                    continue;
                }
                if (myInstance->tags[routing_2_destination_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_2_destination = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_2_destination = (int)JBox_GetNumber(routing_2_destination);
                    //WriteDebug("Routing 2 Destination: %s\n", routing_2_destination_names[curData->routing_2_destination]);
                    continue;
                }
                if (myInstance->tags[routing_3_destination_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_3_destination = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_3_destination = (int)JBox_GetNumber(routing_3_destination);
                    //WriteDebug("Routing 3 Destination: %s\n", routing_3_destination_names[curData->routing_3_destination]);
                    continue;
                }
                if (myInstance->tags[routing_4_destination_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_4_destination = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_4_destination = (int)JBox_GetNumber(routing_4_destination);
                    //WriteDebug("Routing 4 Destination: %s\n", routing_4_destination_names[curData->routing_4_destination]);
                    continue;
                }
                if (myInstance->tags[routing_5_destination_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_5_destination = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_5_destination = (int)JBox_GetNumber(routing_5_destination);
                    //WriteDebug("Routing 5 Destination: %s\n", routing_5_destination_names[curData->routing_5_destination]);
                    continue;
                }
                if (myInstance->tags[routing_6_destination_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_6_destination = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_6_destination = (int)JBox_GetNumber(routing_6_destination);
                    //WriteDebug("Routing 6 Destination: %s\n", routing_6_destination_names[curData->routing_6_destination]);
                    continue;
                }
                if (myInstance->tags[routing_1_scale_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_1_scale_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_1_scale_amt = (TJBox_Float32)JBox_GetNumber(routing_1_scale_amt);
                    //WriteDebug("Routing 1 Scale Amount: %f\n", curData->routing_1_scale_amt);
                    continue;
                }
                if (myInstance->tags[routing_2_scale_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_2_scale_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_2_scale_amt = (TJBox_Float32)JBox_GetNumber(routing_2_scale_amt);
                    //WriteDebug("Routing 2 Scale Amount: %f\n", curData->routing_2_scale_amt);
                    continue;
                }
                if (myInstance->tags[routing_3_scale_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_3_scale_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_3_scale_amt = (TJBox_Float32)JBox_GetNumber(routing_3_scale_amt);
                    //WriteDebug("Routing 3 Scale Amount: %f\n", curData->routing_3_scale_amt);
                    continue;
                }
                if (myInstance->tags[routing_4_scale_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_4_scale_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_4_scale_amt = (TJBox_Float32)JBox_GetNumber(routing_4_scale_amt);
                    //WriteDebug("Routing 4 Scale Amount: %f\n", curData->routing_4_scale_amt);
                    continue;
                }
                if (myInstance->tags[routing_5_scale_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_5_scale_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_5_scale_amt = (TJBox_Float32)JBox_GetNumber(routing_5_scale_amt);
                    //WriteDebug("Routing 5 Scale Amount: %f\n", curData->routing_5_scale_amt);
                    continue;
                }
                if (myInstance->tags[routing_6_scale_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_6_scale_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_6_scale_amt = (TJBox_Float32)JBox_GetNumber(routing_6_scale_amt);
                    //WriteDebug("Routing 6 Scale Amount: %f\n", curData->routing_6_scale_amt);
                    continue;
                }
                if (myInstance->tags[routing_1_scale_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_1_scale = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_1_scale = (int)JBox_GetNumber(routing_1_scale);
                    //WriteDebug("Routing 1 Scale: %s\n", routing_1_scale_names[curData->routing_1_scale]);
                    continue;
                }
                if (myInstance->tags[routing_2_scale_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_2_scale = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_2_scale = (int)JBox_GetNumber(routing_2_scale);
                    //WriteDebug("Routing 2 Scale: %s\n", routing_2_scale_names[curData->routing_2_scale]);
                    continue;
                }
                if (myInstance->tags[routing_3_scale_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_3_scale = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_3_scale = (int)JBox_GetNumber(routing_3_scale);
                    //WriteDebug("Routing 3 Scale: %s\n", routing_3_scale_names[curData->routing_3_scale]);
                    continue;
                }
                if (myInstance->tags[routing_4_scale_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_4_scale = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_4_scale = (int)JBox_GetNumber(routing_4_scale);
                    //WriteDebug("Routing 4 Scale: %s\n", routing_4_scale_names[curData->routing_4_scale]);
                    continue;
                }
                if (myInstance->tags[routing_5_scale_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_5_scale = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_5_scale = (int)JBox_GetNumber(routing_5_scale);
                    //WriteDebug("Routing 5 Scale: %s\n", routing_5_scale_names[curData->routing_5_scale]);
                    continue;
                }
                if (myInstance->tags[routing_6_scale_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value routing_6_scale = iPropertyDiffs[i].fCurrentValue;
                    curData->routing_6_scale = (int)JBox_GetNumber(routing_6_scale);
                    //WriteDebug("Routing 6 Scale: %s\n", routing_6_scale_names[curData->routing_6_scale]);
                    continue;
                }
                if (myInstance->tags[chorus_enable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value chorus_enable = iPropertyDiffs[i].fCurrentValue;
                    curData->chorus_enable = JBox_GetBoolean(chorus_enable) != 0;
                    //WriteDebug("Chorus Enable: %s\n", bool_names[curData->chorus_enable]);
                    continue;
                }
                if (myInstance->tags[chorus_delay_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value chorus_delay = iPropertyDiffs[i].fCurrentValue;
                    curData->chorus_delay = (TJBox_Float32)JBox_GetNumber(chorus_delay);
                    //WriteDebug("Chorus Delay: %f\n", curData->chorus_delay);
                    continue;
                }
                if (myInstance->tags[chorus_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value chorus_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->chorus_rate = (TJBox_Float32)JBox_GetNumber(chorus_rate);
                    //WriteDebug("Chorus Rate: %f\n", curData->chorus_rate);
                    continue;
                }
                if (myInstance->tags[chorus_depth_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value chorus_depth = iPropertyDiffs[i].fCurrentValue;
                    curData->chorus_depth = (TJBox_Float32)JBox_GetNumber(chorus_depth);
                    //WriteDebug("Chorus Depth: %f\n", curData->chorus_depth);
                    continue;
                }
                if (myInstance->tags[chorus_feedback_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value chorus_feedback = iPropertyDiffs[i].fCurrentValue;
                    curData->chorus_feedback = (TJBox_Float32)JBox_GetNumber(chorus_feedback);
                    //WriteDebug("Chorus Feedback: %f\n", curData->chorus_feedback);
                    continue;
                }
                if (myInstance->tags[chorus_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value chorus_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->chorus_mix = (TJBox_Float32)JBox_GetNumber(chorus_mix);
                    //WriteDebug("Chorus Mix: %f\n", curData->chorus_mix);
                    continue;
                }
                if (myInstance->tags[delay_enable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_enable = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_enable = JBox_GetBoolean(delay_enable) != 0;
                    //WriteDebug("Delay Enable: %s\n", bool_names[curData->delay_enable]);
                    continue;
                }
                if (myInstance->tags[delay_left_time_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_left_time = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_left_time = (int)JBox_GetNumber(delay_left_time);
                    //WriteDebug("Left Delay Time: %s\n", delay_left_time_names[curData->delay_left_time]);
                    continue;
                }
                if (myInstance->tags[delay_right_time_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_right_time = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_right_time = (int)JBox_GetNumber(delay_right_time);
                    //WriteDebug("Right Delay Time: %s\n", delay_right_time_names[curData->delay_right_time]);
                    continue;
                }
                if (myInstance->tags[delay_feedback_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_feedback = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_feedback = (TJBox_Float32)JBox_GetNumber(delay_feedback);
                    //WriteDebug("Delay Feedback: %f\n", curData->delay_feedback);
                    continue;
                }
                if (myInstance->tags[delay_mode_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_mode = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_mode = (int)JBox_GetNumber(delay_mode);
                    //WriteDebug("Delay Mode: %s\n", delay_mode_names[curData->delay_mode]);
                    continue;
                }
                if (myInstance->tags[delay_width_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_width = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_width = (TJBox_Float32)JBox_GetNumber(delay_width);
                    //WriteDebug("Delay Width: %f\n", curData->delay_width);
                    continue;
                }
                if (myInstance->tags[delay_fb_tone_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_fb_tone = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_fb_tone = (TJBox_Float32)JBox_GetNumber(delay_fb_tone);
                    //WriteDebug("Feedback Tone: %f\n", curData->delay_fb_tone);
                    continue;
                }
                if (myInstance->tags[delay_fb_pan_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_fb_pan = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_fb_pan = (TJBox_Float32)JBox_GetNumber(delay_fb_pan);
                    //WriteDebug("Feedback Pan: %f\n", curData->delay_fb_pan);
                    continue;
                }
                if (myInstance->tags[delay_mod_amt_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_mod_amt = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_mod_amt = (TJBox_Float32)JBox_GetNumber(delay_mod_amt);
                    //WriteDebug("Modulation Amount: %f\n", curData->delay_mod_amt);
                    continue;
                }
                if (myInstance->tags[delay_mod_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_mod_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_mod_rate = (TJBox_Float32)JBox_GetNumber(delay_mod_rate);
                    //WriteDebug("Modulation Rate: %f\n", curData->delay_mod_rate);
                    continue;
                }
                if (myInstance->tags[delay_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value delay_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->delay_mix = (TJBox_Float32)JBox_GetNumber(delay_mix);
                    //WriteDebug("Delay Mix: %f\n", curData->delay_mix);
                    continue;
                }
                if (myInstance->tags[reverb_enable_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value reverb_enable = iPropertyDiffs[i].fCurrentValue;
                    curData->reverb_enable = JBox_GetBoolean(reverb_enable) != 0;
                    //WriteDebug("Reverb Enable: %s\n", bool_names[curData->reverb_enable]);
                    continue;
                }
                if (myInstance->tags[reverb_time_low_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value reverb_time_low = iPropertyDiffs[i].fCurrentValue;
                    curData->reverb_time_low = (TJBox_Float32)JBox_GetNumber(reverb_time_low);
                    //WriteDebug("Reverb Low Time: %f\n", curData->reverb_time_low);
                    continue;
                }
                if (myInstance->tags[reverb_time_mid_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value reverb_time_mid = iPropertyDiffs[i].fCurrentValue;
                    curData->reverb_time_mid = (TJBox_Float32)JBox_GetNumber(reverb_time_mid);
                    //WriteDebug("Reverb Mid Time: %f\n", curData->reverb_time_mid);
                    continue;
                }
                if (myInstance->tags[reverb_crossover_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value reverb_crossover = iPropertyDiffs[i].fCurrentValue;
                    curData->reverb_crossover = (TJBox_Float32)JBox_GetNumber(reverb_crossover);
                    //WriteDebug("Reverb Low-Mid Crossover: %f\n", curData->reverb_crossover);
                    continue;
                }
                if (myInstance->tags[reverb_damping_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value reverb_damping = iPropertyDiffs[i].fCurrentValue;
                    curData->reverb_damping = (TJBox_Float32)JBox_GetNumber(reverb_damping);
                    //WriteDebug("Reverb Damping: %f\n", curData->reverb_damping);
                    continue;
                }
                if (myInstance->tags[reverb_delay_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value reverb_delay = iPropertyDiffs[i].fCurrentValue;
                    curData->reverb_delay = (TJBox_Float32)JBox_GetNumber(reverb_delay);
                    //WriteDebug("Reverb Input Delay: %f\n", curData->reverb_delay);
                    continue;
                }
                if (myInstance->tags[reverb_mix_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value reverb_mix = iPropertyDiffs[i].fCurrentValue;
                    curData->reverb_mix = (TJBox_Float32)JBox_GetNumber(reverb_mix);
                    //WriteDebug("Reverb Mix: %f\n", curData->reverb_mix);
                    continue;
                }
                if (myInstance->tags[op1_kb_tracking_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op1_kb_tracking = iPropertyDiffs[i].fCurrentValue;
                    curData->op1_kb_tracking = (TJBox_Float32)JBox_GetNumber(op1_kb_tracking);
                    //WriteDebug("Op 1 Keyboard Tracking Semitones: %f\n", curData->op1_kb_tracking);
                    continue;
                }
                if (myInstance->tags[op2_kb_tracking_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op2_kb_tracking = iPropertyDiffs[i].fCurrentValue;
                    curData->op2_kb_tracking = (TJBox_Float32)JBox_GetNumber(op2_kb_tracking);
                    //WriteDebug("Op 2 Keyboard Tracking Semitones: %f\n", curData->op2_kb_tracking);
                    continue;
                }
                if (myInstance->tags[op3_kb_tracking_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op3_kb_tracking = iPropertyDiffs[i].fCurrentValue;
                    curData->op3_kb_tracking = (TJBox_Float32)JBox_GetNumber(op3_kb_tracking);
                    //WriteDebug("Op 3 Keyboard Tracking Semitones: %f\n", curData->op3_kb_tracking);
                    continue;
                }
                if (myInstance->tags[op4_kb_tracking_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op4_kb_tracking = iPropertyDiffs[i].fCurrentValue;
                    curData->op4_kb_tracking = (TJBox_Float32)JBox_GetNumber(op4_kb_tracking);
                    //WriteDebug("Op 4 Keyboard Tracking Semitones: %f\n", curData->op4_kb_tracking);
                    continue;
                }
                if (myInstance->tags[op5_kb_tracking_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op5_kb_tracking = iPropertyDiffs[i].fCurrentValue;
                    curData->op5_kb_tracking = (TJBox_Float32)JBox_GetNumber(op5_kb_tracking);
                    //WriteDebug("Op 5 Keyboard Tracking Semitones: %f\n", curData->op5_kb_tracking);
                    continue;
                }
                if (myInstance->tags[op6_kb_tracking_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value op6_kb_tracking = iPropertyDiffs[i].fCurrentValue;
                    curData->op6_kb_tracking = (TJBox_Float32)JBox_GetNumber(op6_kb_tracking);
                    //WriteDebug("Op 6 Keyboard Tracking Semitones: %f\n", curData->op6_kb_tracking);
                    continue;
                }
                if (myInstance->tags[my_sample_rate_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value my_sample_rate = iPropertyDiffs[i].fCurrentValue;
                    curData->my_sample_rate = (TJBox_Float32)JBox_GetNumber(my_sample_rate);
                    //WriteDebug("Sample Rate: %f\n", curData->my_sample_rate);
                    continue;
                }
                if (myInstance->tags[oversampling_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value oversampling = iPropertyDiffs[i].fCurrentValue;
                    curData->oversampling = (int)JBox_GetNumber(oversampling);
                    //WriteDebug("Oversampling: %s\n", oversampling_names[curData->oversampling]);
                    continue;
                }
                if (myInstance->tags[version_index] == (int)iPropertyDiffs[i].fPropertyTag) {
                    TJBox_Value version = iPropertyDiffs[i].fCurrentValue;
                    curData->version = (int)JBox_GetNumber(version);
                    //WriteDebug("Version: %s\n", version_names[curData->version]);
                    continue;
                }
            }
            // update environment and transport
            if (kJBox_EnvironmentMasterTune == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value master_tune = iPropertyDiffs[i].fCurrentValue;
                curData->master_tune = (int)JBox_GetNumber(master_tune);
                curData->master_tune_value = 440*powf(2, curData->master_tune/1200.0f);
                WriteDebug("Master Tune Value: %f\n", curData->master_tune_value);
                continue;
            }
            if (kJBox_EnvironmentSystemSampleRate == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value system_sample_rate = iPropertyDiffs[i].fCurrentValue;
                curData->system_sample_rate = (int)JBox_GetNumber(system_sample_rate);
                WriteDebug("System Sample Rate: %d\n", curData->system_sample_rate);
                continue;
            }
            if (kJBox_EnvironmentInstanceID == (int)iPropertyDiffs[i].fPropertyTag) {
                WriteDebug("Instance ID!\n");
                continue;
            }
            if (kJBox_TransportPlayPos == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value value = iPropertyDiffs[i].fCurrentValue;
                TJBox_Float32 play_pos = (TJBox_Float32)JBox_GetNumber(value);
                curData->play_pos = play_pos;
                curDSP->transport(play_pos);
                play_pos_updated = true;
                continue;
            }
            if (kJBox_TransportTempo == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value tempo = iPropertyDiffs[i].fCurrentValue;
                curData->tempo = (TJBox_Float32)JBox_GetNumber(tempo);
                WriteDebug("Tempo: %f\n", curData->tempo);
                continue;
            }
            if (kJBox_TransportRequestResetAudio == (int)iPropertyDiffs[i].fPropertyTag) {
                curDSP->reset();
                continue;
            }
            else if (kJBox_AudioOutputBuffer == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_l");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Output Left Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_out_l_buffer = value;
                    myBuffers->audio_out_l_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_r");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Output Right Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_out_r_buffer = value;
                    myBuffers->audio_out_r_sample_count = (int)info.fSampleCount;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioOutputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_l");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_out_l_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_out_l_connected = JBox_GetBoolean(audio_out_l_connected) != 0;
                    WriteDebug("Audio Output Left Connected: %s\n", bool_names[curData->audio_out_l_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_r");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_out_r_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_out_r_connected = JBox_GetBoolean(audio_out_r_connected) != 0;
                    WriteDebug("Audio Output Right Connected: %s\n", bool_names[curData->audio_out_r_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioOutputDSPLatency == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_l");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("Audio Output Left DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_r");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("Audio Output Right DSP Latency!\n");
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVInputValue == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_gate");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_gate_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_gate_value = (TJBox_Float32)JBox_GetNumber(cv_in_gate_value);
                    if (curData->cv_in_gate_value > 1.0) curData->cv_in_gate_value = 1.0;
                    if (curData->cv_in_gate_value < -1.0) curData->cv_in_gate_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_note");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_note_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_note_value = (TJBox_Float32)JBox_GetNumber(cv_in_note_value);
                    if (curData->cv_in_note_value > 1.0) curData->cv_in_note_value = 1.0;
                    if (curData->cv_in_note_value < -1.0) curData->cv_in_note_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_pw");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_pw_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_pw_value = (TJBox_Float32)JBox_GetNumber(cv_in_pw_value);
                    if (curData->cv_in_pw_value > 1.0) curData->cv_in_pw_value = 1.0;
                    if (curData->cv_in_pw_value < -1.0) curData->cv_in_pw_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_mw");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_mw_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_mw_value = (TJBox_Float32)JBox_GetNumber(cv_in_mw_value);
                    if (curData->cv_in_mw_value > 1.0) curData->cv_in_mw_value = 1.0;
                    if (curData->cv_in_mw_value < -1.0) curData->cv_in_mw_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_at");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_at_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_at_value = (TJBox_Float32)JBox_GetNumber(cv_in_at_value);
                    if (curData->cv_in_at_value > 1.0) curData->cv_in_at_value = 1.0;
                    if (curData->cv_in_at_value < -1.0) curData->cv_in_at_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_sust");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_sust_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_sust_value = (TJBox_Float32)JBox_GetNumber(cv_in_sust_value);
                    if (curData->cv_in_sust_value > 1.0) curData->cv_in_sust_value = 1.0;
                    if (curData->cv_in_sust_value < -1.0) curData->cv_in_sust_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_1_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_1_value = (TJBox_Float32)JBox_GetNumber(cv_in_1_value);
                    if (curData->cv_in_1_value > 1.0) curData->cv_in_1_value = 1.0;
                    if (curData->cv_in_1_value < -1.0) curData->cv_in_1_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_2_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_2_value = (TJBox_Float32)JBox_GetNumber(cv_in_2_value);
                    if (curData->cv_in_2_value > 1.0) curData->cv_in_2_value = 1.0;
                    if (curData->cv_in_2_value < -1.0) curData->cv_in_2_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_3_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_3_value = (TJBox_Float32)JBox_GetNumber(cv_in_3_value);
                    if (curData->cv_in_3_value > 1.0) curData->cv_in_3_value = 1.0;
                    if (curData->cv_in_3_value < -1.0) curData->cv_in_3_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_4_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_4_value = (TJBox_Float32)JBox_GetNumber(cv_in_4_value);
                    if (curData->cv_in_4_value > 1.0) curData->cv_in_4_value = 1.0;
                    if (curData->cv_in_4_value < -1.0) curData->cv_in_4_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vol_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vol_value = (TJBox_Float32)JBox_GetNumber(cv_in_vol_value);
                    if (curData->cv_in_vol_value > 1.0) curData->cv_in_vol_value = 1.0;
                    if (curData->cv_in_vol_value < -1.0) curData->cv_in_vol_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_pan_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_pan_value = (TJBox_Float32)JBox_GetNumber(cv_in_pan_value);
                    if (curData->cv_in_pan_value > 1.0) curData->cv_in_pan_value = 1.0;
                    if (curData->cv_in_pan_value < -1.0) curData->cv_in_pan_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_cutoff");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_cutoff_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_cutoff_value = (TJBox_Float32)JBox_GetNumber(cv_in_cutoff_value);
                    if (curData->cv_in_cutoff_value > 1.0) curData->cv_in_cutoff_value = 1.0;
                    if (curData->cv_in_cutoff_value < -1.0) curData->cv_in_cutoff_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_resonance");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_resonance_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_resonance_value = (TJBox_Float32)JBox_GetNumber(cv_in_resonance_value);
                    if (curData->cv_in_resonance_value > 1.0) curData->cv_in_resonance_value = 1.0;
                    if (curData->cv_in_resonance_value < -1.0) curData->cv_in_resonance_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_pan_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_pan_value = (TJBox_Float32)JBox_GetNumber(cv_in_op1_pan_value);
                    if (curData->cv_in_op1_pan_value > 1.0) curData->cv_in_op1_pan_value = 1.0;
                    if (curData->cv_in_op1_pan_value < -1.0) curData->cv_in_op1_pan_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_pan_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_pan_value = (TJBox_Float32)JBox_GetNumber(cv_in_op2_pan_value);
                    if (curData->cv_in_op2_pan_value > 1.0) curData->cv_in_op2_pan_value = 1.0;
                    if (curData->cv_in_op2_pan_value < -1.0) curData->cv_in_op2_pan_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_pan_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_pan_value = (TJBox_Float32)JBox_GetNumber(cv_in_op3_pan_value);
                    if (curData->cv_in_op3_pan_value > 1.0) curData->cv_in_op3_pan_value = 1.0;
                    if (curData->cv_in_op3_pan_value < -1.0) curData->cv_in_op3_pan_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_pan_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_pan_value = (TJBox_Float32)JBox_GetNumber(cv_in_op4_pan_value);
                    if (curData->cv_in_op4_pan_value > 1.0) curData->cv_in_op4_pan_value = 1.0;
                    if (curData->cv_in_op4_pan_value < -1.0) curData->cv_in_op4_pan_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_pan_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_pan_value = (TJBox_Float32)JBox_GetNumber(cv_in_op5_pan_value);
                    if (curData->cv_in_op5_pan_value > 1.0) curData->cv_in_op5_pan_value = 1.0;
                    if (curData->cv_in_op5_pan_value < -1.0) curData->cv_in_op5_pan_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_pan_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_pan_value = (TJBox_Float32)JBox_GetNumber(cv_in_op6_pan_value);
                    if (curData->cv_in_op6_pan_value > 1.0) curData->cv_in_op6_pan_value = 1.0;
                    if (curData->cv_in_op6_pan_value < -1.0) curData->cv_in_op6_pan_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_vol_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_vol_value = (TJBox_Float32)JBox_GetNumber(cv_in_op1_vol_value);
                    if (curData->cv_in_op1_vol_value > 1.0) curData->cv_in_op1_vol_value = 1.0;
                    if (curData->cv_in_op1_vol_value < -1.0) curData->cv_in_op1_vol_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_vol_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_vol_value = (TJBox_Float32)JBox_GetNumber(cv_in_op2_vol_value);
                    if (curData->cv_in_op2_vol_value > 1.0) curData->cv_in_op2_vol_value = 1.0;
                    if (curData->cv_in_op2_vol_value < -1.0) curData->cv_in_op2_vol_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_vol_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_vol_value = (TJBox_Float32)JBox_GetNumber(cv_in_op3_vol_value);
                    if (curData->cv_in_op3_vol_value > 1.0) curData->cv_in_op3_vol_value = 1.0;
                    if (curData->cv_in_op3_vol_value < -1.0) curData->cv_in_op3_vol_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_vol_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_vol_value = (TJBox_Float32)JBox_GetNumber(cv_in_op4_vol_value);
                    if (curData->cv_in_op4_vol_value > 1.0) curData->cv_in_op4_vol_value = 1.0;
                    if (curData->cv_in_op4_vol_value < -1.0) curData->cv_in_op4_vol_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_vol_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_vol_value = (TJBox_Float32)JBox_GetNumber(cv_in_op5_vol_value);
                    if (curData->cv_in_op5_vol_value > 1.0) curData->cv_in_op5_vol_value = 1.0;
                    if (curData->cv_in_op5_vol_value < -1.0) curData->cv_in_op5_vol_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_vol_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_vol_value = (TJBox_Float32)JBox_GetNumber(cv_in_op6_vol_value);
                    if (curData->cv_in_op6_vol_value > 1.0) curData->cv_in_op6_vol_value = 1.0;
                    if (curData->cv_in_op6_vol_value < -1.0) curData->cv_in_op6_vol_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_mod_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_mod_value = (TJBox_Float32)JBox_GetNumber(cv_in_op1_mod_value);
                    if (curData->cv_in_op1_mod_value > 1.0) curData->cv_in_op1_mod_value = 1.0;
                    if (curData->cv_in_op1_mod_value < -1.0) curData->cv_in_op1_mod_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_mod_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_mod_value = (TJBox_Float32)JBox_GetNumber(cv_in_op2_mod_value);
                    if (curData->cv_in_op2_mod_value > 1.0) curData->cv_in_op2_mod_value = 1.0;
                    if (curData->cv_in_op2_mod_value < -1.0) curData->cv_in_op2_mod_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_mod_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_mod_value = (TJBox_Float32)JBox_GetNumber(cv_in_op3_mod_value);
                    if (curData->cv_in_op3_mod_value > 1.0) curData->cv_in_op3_mod_value = 1.0;
                    if (curData->cv_in_op3_mod_value < -1.0) curData->cv_in_op3_mod_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_mod_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_mod_value = (TJBox_Float32)JBox_GetNumber(cv_in_op4_mod_value);
                    if (curData->cv_in_op4_mod_value > 1.0) curData->cv_in_op4_mod_value = 1.0;
                    if (curData->cv_in_op4_mod_value < -1.0) curData->cv_in_op4_mod_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_mod_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_mod_value = (TJBox_Float32)JBox_GetNumber(cv_in_op5_mod_value);
                    if (curData->cv_in_op5_mod_value > 1.0) curData->cv_in_op5_mod_value = 1.0;
                    if (curData->cv_in_op5_mod_value < -1.0) curData->cv_in_op5_mod_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_mod_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_mod_value = (TJBox_Float32)JBox_GetNumber(cv_in_op6_mod_value);
                    if (curData->cv_in_op6_mod_value > 1.0) curData->cv_in_op6_mod_value = 1.0;
                    if (curData->cv_in_op6_mod_value < -1.0) curData->cv_in_op6_mod_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_pitch_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_pitch_value = (TJBox_Float32)JBox_GetNumber(cv_in_op1_pitch_value);
                    if (curData->cv_in_op1_pitch_value > 1.0) curData->cv_in_op1_pitch_value = 1.0;
                    if (curData->cv_in_op1_pitch_value < -1.0) curData->cv_in_op1_pitch_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_pitch_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_pitch_value = (TJBox_Float32)JBox_GetNumber(cv_in_op2_pitch_value);
                    if (curData->cv_in_op2_pitch_value > 1.0) curData->cv_in_op2_pitch_value = 1.0;
                    if (curData->cv_in_op2_pitch_value < -1.0) curData->cv_in_op2_pitch_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_pitch_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_pitch_value = (TJBox_Float32)JBox_GetNumber(cv_in_op3_pitch_value);
                    if (curData->cv_in_op3_pitch_value > 1.0) curData->cv_in_op3_pitch_value = 1.0;
                    if (curData->cv_in_op3_pitch_value < -1.0) curData->cv_in_op3_pitch_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_pitch_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_pitch_value = (TJBox_Float32)JBox_GetNumber(cv_in_op4_pitch_value);
                    if (curData->cv_in_op4_pitch_value > 1.0) curData->cv_in_op4_pitch_value = 1.0;
                    if (curData->cv_in_op4_pitch_value < -1.0) curData->cv_in_op4_pitch_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_pitch_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_pitch_value = (TJBox_Float32)JBox_GetNumber(cv_in_op5_pitch_value);
                    if (curData->cv_in_op5_pitch_value > 1.0) curData->cv_in_op5_pitch_value = 1.0;
                    if (curData->cv_in_op5_pitch_value < -1.0) curData->cv_in_op5_pitch_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_pitch_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_pitch_value = (TJBox_Float32)JBox_GetNumber(cv_in_op6_pitch_value);
                    if (curData->cv_in_op6_pitch_value > 1.0) curData->cv_in_op6_pitch_value = 1.0;
                    if (curData->cv_in_op6_pitch_value < -1.0) curData->cv_in_op6_pitch_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_phase_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_phase_value = (TJBox_Float32)JBox_GetNumber(cv_in_op1_phase_value);
                    if (curData->cv_in_op1_phase_value > 1.0) curData->cv_in_op1_phase_value = 1.0;
                    if (curData->cv_in_op1_phase_value < -1.0) curData->cv_in_op1_phase_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_phase_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_phase_value = (TJBox_Float32)JBox_GetNumber(cv_in_op2_phase_value);
                    if (curData->cv_in_op2_phase_value > 1.0) curData->cv_in_op2_phase_value = 1.0;
                    if (curData->cv_in_op2_phase_value < -1.0) curData->cv_in_op2_phase_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_phase_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_phase_value = (TJBox_Float32)JBox_GetNumber(cv_in_op3_phase_value);
                    if (curData->cv_in_op3_phase_value > 1.0) curData->cv_in_op3_phase_value = 1.0;
                    if (curData->cv_in_op3_phase_value < -1.0) curData->cv_in_op3_phase_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_phase_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_phase_value = (TJBox_Float32)JBox_GetNumber(cv_in_op4_phase_value);
                    if (curData->cv_in_op4_phase_value > 1.0) curData->cv_in_op4_phase_value = 1.0;
                    if (curData->cv_in_op4_phase_value < -1.0) curData->cv_in_op4_phase_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_phase_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_phase_value = (TJBox_Float32)JBox_GetNumber(cv_in_op5_phase_value);
                    if (curData->cv_in_op5_phase_value > 1.0) curData->cv_in_op5_phase_value = 1.0;
                    if (curData->cv_in_op5_phase_value < -1.0) curData->cv_in_op5_phase_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_phase_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_phase_value = (TJBox_Float32)JBox_GetNumber(cv_in_op6_phase_value);
                    if (curData->cv_in_op6_phase_value > 1.0) curData->cv_in_op6_phase_value = 1.0;
                    if (curData->cv_in_op6_phase_value < -1.0) curData->cv_in_op6_phase_value = -1.0;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVInputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_gate");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_gate_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_gate_connected = JBox_GetBoolean(cv_in_gate_connected) != 0;
                    WriteDebug("CV Input Gate Connected: %s\n", bool_names[curData->cv_in_gate_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_note");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_note_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_note_connected = JBox_GetBoolean(cv_in_note_connected) != 0;
                    WriteDebug("CV Input Note Connected: %s\n", bool_names[curData->cv_in_note_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_pw");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_pw_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_pw_connected = JBox_GetBoolean(cv_in_pw_connected) != 0;
                    WriteDebug("CV Input Pitch Bend Connected: %s\n", bool_names[curData->cv_in_pw_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_mw");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_mw_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_mw_connected = JBox_GetBoolean(cv_in_mw_connected) != 0;
                    WriteDebug("CV Input Mod Wheel Connected: %s\n", bool_names[curData->cv_in_mw_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_at");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_at_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_at_connected = JBox_GetBoolean(cv_in_at_connected) != 0;
                    WriteDebug("CV Input Aftertouch Connected: %s\n", bool_names[curData->cv_in_at_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_sust");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_sust_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_sust_connected = JBox_GetBoolean(cv_in_sust_connected) != 0;
                    WriteDebug("CV Input Sustain Pedal Connected: %s\n", bool_names[curData->cv_in_sust_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_1_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_1_connected = JBox_GetBoolean(cv_in_1_connected) != 0;
                    WriteDebug("CV Input 1 Connected: %s\n", bool_names[curData->cv_in_1_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_2_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_2_connected = JBox_GetBoolean(cv_in_2_connected) != 0;
                    WriteDebug("CV Input 2 Connected: %s\n", bool_names[curData->cv_in_2_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_3_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_3_connected = JBox_GetBoolean(cv_in_3_connected) != 0;
                    WriteDebug("CV Input 3 Connected: %s\n", bool_names[curData->cv_in_3_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_4_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_4_connected = JBox_GetBoolean(cv_in_4_connected) != 0;
                    WriteDebug("CV Input 4 Connected: %s\n", bool_names[curData->cv_in_4_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vol_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vol_connected = JBox_GetBoolean(cv_in_vol_connected) != 0;
                    WriteDebug("CV Input Volume Connected: %s\n", bool_names[curData->cv_in_vol_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_pan_connected = JBox_GetBoolean(cv_in_pan_connected) != 0;
                    WriteDebug("CV Input Pan Connected: %s\n", bool_names[curData->cv_in_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_cutoff");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_cutoff_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_cutoff_connected = JBox_GetBoolean(cv_in_cutoff_connected) != 0;
                    WriteDebug("CV Input Cutoff Connected: %s\n", bool_names[curData->cv_in_cutoff_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_resonance");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_resonance_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_resonance_connected = JBox_GetBoolean(cv_in_resonance_connected) != 0;
                    WriteDebug("CV Input Resonance Connected: %s\n", bool_names[curData->cv_in_resonance_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_pan_connected = JBox_GetBoolean(cv_in_op1_pan_connected) != 0;
                    WriteDebug("CV Input Op 1 Pan Connected: %s\n", bool_names[curData->cv_in_op1_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_pan_connected = JBox_GetBoolean(cv_in_op2_pan_connected) != 0;
                    WriteDebug("CV Input Op 2 Pan Connected: %s\n", bool_names[curData->cv_in_op2_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_pan_connected = JBox_GetBoolean(cv_in_op3_pan_connected) != 0;
                    WriteDebug("CV Input Op 3 Pan Connected: %s\n", bool_names[curData->cv_in_op3_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_pan_connected = JBox_GetBoolean(cv_in_op4_pan_connected) != 0;
                    WriteDebug("CV Input Op 4 Pan Connected: %s\n", bool_names[curData->cv_in_op4_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_pan_connected = JBox_GetBoolean(cv_in_op5_pan_connected) != 0;
                    WriteDebug("CV Input Op 5 Pan Connected: %s\n", bool_names[curData->cv_in_op5_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_pan_connected = JBox_GetBoolean(cv_in_op6_pan_connected) != 0;
                    WriteDebug("CV Input Op 6 Pan Connected: %s\n", bool_names[curData->cv_in_op6_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_vol_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_vol_connected = JBox_GetBoolean(cv_in_op1_vol_connected) != 0;
                    WriteDebug("CV Input Op 1 Vol Connected: %s\n", bool_names[curData->cv_in_op1_vol_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_vol_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_vol_connected = JBox_GetBoolean(cv_in_op2_vol_connected) != 0;
                    WriteDebug("CV Input Op 2 Vol Connected: %s\n", bool_names[curData->cv_in_op2_vol_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_vol_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_vol_connected = JBox_GetBoolean(cv_in_op3_vol_connected) != 0;
                    WriteDebug("CV Input Op 3 Vol Connected: %s\n", bool_names[curData->cv_in_op3_vol_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_vol_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_vol_connected = JBox_GetBoolean(cv_in_op4_vol_connected) != 0;
                    WriteDebug("CV Input Op 4 Vol Connected: %s\n", bool_names[curData->cv_in_op4_vol_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_vol_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_vol_connected = JBox_GetBoolean(cv_in_op5_vol_connected) != 0;
                    WriteDebug("CV Input Op 5 Vol Connected: %s\n", bool_names[curData->cv_in_op5_vol_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_vol");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_vol_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_vol_connected = JBox_GetBoolean(cv_in_op6_vol_connected) != 0;
                    WriteDebug("CV Input Op 6 Vol Connected: %s\n", bool_names[curData->cv_in_op6_vol_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_mod_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_mod_connected = JBox_GetBoolean(cv_in_op1_mod_connected) != 0;
                    WriteDebug("CV Input Op 1 Mod Connected: %s\n", bool_names[curData->cv_in_op1_mod_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_mod_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_mod_connected = JBox_GetBoolean(cv_in_op2_mod_connected) != 0;
                    WriteDebug("CV Input Op 2 Mod Connected: %s\n", bool_names[curData->cv_in_op2_mod_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_mod_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_mod_connected = JBox_GetBoolean(cv_in_op3_mod_connected) != 0;
                    WriteDebug("CV Input Op 3 Mod Connected: %s\n", bool_names[curData->cv_in_op3_mod_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_mod_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_mod_connected = JBox_GetBoolean(cv_in_op4_mod_connected) != 0;
                    WriteDebug("CV Input Op 4 Mod Connected: %s\n", bool_names[curData->cv_in_op4_mod_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_mod_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_mod_connected = JBox_GetBoolean(cv_in_op5_mod_connected) != 0;
                    WriteDebug("CV Input Op 5 Mod Connected: %s\n", bool_names[curData->cv_in_op5_mod_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_mod");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_mod_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_mod_connected = JBox_GetBoolean(cv_in_op6_mod_connected) != 0;
                    WriteDebug("CV Input Op 6 Mod Connected: %s\n", bool_names[curData->cv_in_op6_mod_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_pitch_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_pitch_connected = JBox_GetBoolean(cv_in_op1_pitch_connected) != 0;
                    WriteDebug("CV Input Op 1 Pitch Connected: %s\n", bool_names[curData->cv_in_op1_pitch_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_pitch_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_pitch_connected = JBox_GetBoolean(cv_in_op2_pitch_connected) != 0;
                    WriteDebug("CV Input Op 2 Pitch Connected: %s\n", bool_names[curData->cv_in_op2_pitch_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_pitch_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_pitch_connected = JBox_GetBoolean(cv_in_op3_pitch_connected) != 0;
                    WriteDebug("CV Input Op 3 Pitch Connected: %s\n", bool_names[curData->cv_in_op3_pitch_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_pitch_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_pitch_connected = JBox_GetBoolean(cv_in_op4_pitch_connected) != 0;
                    WriteDebug("CV Input Op 4 Pitch Connected: %s\n", bool_names[curData->cv_in_op4_pitch_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_pitch_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_pitch_connected = JBox_GetBoolean(cv_in_op5_pitch_connected) != 0;
                    WriteDebug("CV Input Op 5 Pitch Connected: %s\n", bool_names[curData->cv_in_op5_pitch_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_pitch");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_pitch_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_pitch_connected = JBox_GetBoolean(cv_in_op6_pitch_connected) != 0;
                    WriteDebug("CV Input Op 6 Pitch Connected: %s\n", bool_names[curData->cv_in_op6_pitch_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op1_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op1_phase_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op1_phase_connected = JBox_GetBoolean(cv_in_op1_phase_connected) != 0;
                    WriteDebug("CV Input Op 1 Phase Connected: %s\n", bool_names[curData->cv_in_op1_phase_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op2_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op2_phase_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op2_phase_connected = JBox_GetBoolean(cv_in_op2_phase_connected) != 0;
                    WriteDebug("CV Input Op 2 Phase Connected: %s\n", bool_names[curData->cv_in_op2_phase_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op3_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op3_phase_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op3_phase_connected = JBox_GetBoolean(cv_in_op3_phase_connected) != 0;
                    WriteDebug("CV Input Op 3 Phase Connected: %s\n", bool_names[curData->cv_in_op3_phase_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op4_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op4_phase_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op4_phase_connected = JBox_GetBoolean(cv_in_op4_phase_connected) != 0;
                    WriteDebug("CV Input Op 4 Phase Connected: %s\n", bool_names[curData->cv_in_op4_phase_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op5_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op5_phase_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op5_phase_connected = JBox_GetBoolean(cv_in_op5_phase_connected) != 0;
                    WriteDebug("CV Input Op 5 Phase Connected: %s\n", bool_names[curData->cv_in_op5_phase_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_op6_phase");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_op6_phase_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_op6_phase_connected = JBox_GetBoolean(cv_in_op6_phase_connected) != 0;
                    WriteDebug("CV Input Op 6 Phase Connected: %s\n", bool_names[curData->cv_in_op6_phase_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVOutputValue == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_lfo_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut LFO 1 Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_lfo_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut LFO 2 Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_filter1_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut Filter 1 Envelope Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_filter2_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut Filter 2 Envelope Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_amp_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut Amp Envelope Value!\n");
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVOutputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_lfo_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_lfo_1_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_lfo_1_connected = JBox_GetBoolean(cv_out_lfo_1_connected) != 0;
                    WriteDebug("CV Ouptut LFO 1 Connected: %s\n", bool_names[curData->cv_out_lfo_1_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_lfo_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_lfo_2_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_lfo_2_connected = JBox_GetBoolean(cv_out_lfo_2_connected) != 0;
                    WriteDebug("CV Ouptut LFO 2 Connected: %s\n", bool_names[curData->cv_out_lfo_2_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_filter1_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_filter1_env_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_filter1_env_connected = JBox_GetBoolean(cv_out_filter1_env_connected) != 0;
                    WriteDebug("CV Ouptut Filter 1 Envelope Connected: %s\n", bool_names[curData->cv_out_filter1_env_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_filter2_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_filter2_env_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_filter2_env_connected = JBox_GetBoolean(cv_out_filter2_env_connected) != 0;
                    WriteDebug("CV Ouptut Filter 2 Envelope Connected: %s\n", bool_names[curData->cv_out_filter2_env_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_amp_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_amp_env_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_amp_env_connected = JBox_GetBoolean(cv_out_amp_env_connected) != 0;
                    WriteDebug("CV Ouptut Amp Envelope Connected: %s\n", bool_names[curData->cv_out_amp_env_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVOutputDSPLatency == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_lfo_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut LFO 1 DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_lfo_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut LFO 2 DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_filter1_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut Filter 1 Envelope DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_filter2_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut Filter 2 Envelope DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_amp_env");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Ouptut Amp Envelope DSP Latency!\n");
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else {
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
        }
        curData->pitch_bend_with_cv = curData->pitch_bend;
        curData->mod_wheel_with_cv = curData->mod_wheel;
        curData->aftertouch_with_cv = curData->aftertouch;
        curData->sustain_pedal_with_cv = curData->sustain_pedal;
        curData->volume_with_cv = curData->volume;
        // Apply CV In
        if (curData->cv_in_pw_connected) {
            if (curData->cv_in_pw_value > 0) {
                curData->pitch_bend_with_cv += curData->cv_in_pw_value*(1 - curData->pitch_bend_with_cv);
            }
            else {
                curData->pitch_bend_with_cv += curData->cv_in_pw_value*curData->pitch_bend_with_cv;
            }
        }
        if (curData->cv_in_mw_connected) {
            if (curData->cv_in_mw_value > 0) {
                curData->mod_wheel_with_cv += curData->cv_in_mw_value*(1 - curData->mod_wheel_with_cv);
            }
            else {
                curData->mod_wheel_with_cv += curData->cv_in_mw_value*curData->mod_wheel_with_cv;
            }
        }
        if (curData->cv_in_at_connected) {
            if (curData->cv_in_at_value > 0) {
                curData->aftertouch_with_cv += curData->cv_in_at_value*(1 - curData->aftertouch_with_cv);
            }
            else {
                curData->aftertouch_with_cv += curData->cv_in_at_value*curData->aftertouch_with_cv;
            }
        }
        if (curData->cv_in_sust_connected) {
            if (curData->cv_in_sust_value > 0) {
                curData->sustain_pedal_with_cv += curData->cv_in_sust_value*(1 - curData->sustain_pedal_with_cv);
            }
            else {
                curData->sustain_pedal_with_cv += curData->cv_in_sust_value*curData->sustain_pedal_with_cv;
            }
        }
        if (curData->cv_in_vol_connected) {
            if (curData->cv_in_vol_value > 0) {
                curData->volume_with_cv += curData->cv_in_vol_value*(1 - curData->volume_with_cv);
            }
            else {
                curData->volume_with_cv += curData->cv_in_vol_value*curData->volume_with_cv;
            }
        }
        // Unfiltered Values
        curData->glide_value = 0 + 10*curData->glide;
        curData->lfo_select_value = curData->lfo_select + 0;
        curData->op1_coarse_semitones_value = curData->op1_coarse_semitones + -36;
        curData->op2_coarse_semitones_value = curData->op2_coarse_semitones + -36;
        curData->op3_coarse_semitones_value = curData->op3_coarse_semitones + -36;
        curData->op4_coarse_semitones_value = curData->op4_coarse_semitones + -36;
        curData->op5_coarse_semitones_value = curData->op5_coarse_semitones + -36;
        curData->op6_coarse_semitones_value = curData->op6_coarse_semitones + -36;
        curData->op1_waveshape_value = 0 + 10*curData->op1_waveshape;
        curData->op2_waveshape_value = 0 + 10*curData->op2_waveshape;
        curData->op3_waveshape_value = 0 + 10*curData->op3_waveshape;
        curData->op4_waveshape_value = 0 + 10*curData->op4_waveshape;
        curData->op5_waveshape_value = 0 + 10*curData->op5_waveshape;
        curData->op6_waveshape_value = 0 + 10*curData->op6_waveshape;
        curData->op1_ratio_value = curData->op1_ratio + 1;
        curData->op2_ratio_value = curData->op2_ratio + 1;
        curData->op3_ratio_value = curData->op3_ratio + 1;
        curData->op4_ratio_value = curData->op4_ratio + 1;
        curData->op5_ratio_value = curData->op5_ratio + 1;
        curData->op6_ratio_value = curData->op6_ratio + 1;
        curData->op1_phase_coherence_value = 0 + 10*curData->op1_phase_coherence;
        curData->op2_phase_coherence_value = 0 + 10*curData->op2_phase_coherence;
        curData->op3_phase_coherence_value = 0 + 10*curData->op3_phase_coherence;
        curData->op4_phase_coherence_value = 0 + 10*curData->op4_phase_coherence;
        curData->op5_phase_coherence_value = 0 + 10*curData->op5_phase_coherence;
        curData->op6_phase_coherence_value = 0 + 10*curData->op6_phase_coherence;
        curData->op1_reset_value = 0 + 360*curData->op1_reset;
        curData->op2_reset_value = 0 + 360*curData->op2_reset;
        curData->op3_reset_value = 0 + 360*curData->op3_reset;
        curData->op4_reset_value = 0 + 360*curData->op4_reset;
        curData->op5_reset_value = 0 + 360*curData->op5_reset;
        curData->op6_reset_value = 0 + 360*curData->op6_reset;
        curData->unison_voices_value = curData->unison_voices + 1;
        curData->operator_select_value = curData->operator_select + 0;
        curData->env_harm_select_value = curData->env_harm_select + 0;
        curData->fm_rm_select_value = curData->fm_rm_select + 0;
        curData->op1_env_pan_level_0_value = -5 + 10*curData->op1_env_pan_level_0;
        curData->op1_env_pan_level_1_value = -5 + 10*curData->op1_env_pan_level_1;
        curData->op1_env_pan_level_2_value = -5 + 10*curData->op1_env_pan_level_2;
        curData->op1_env_pan_level_3_value = -5 + 10*curData->op1_env_pan_level_3;
        curData->op1_env_pan_level_4_value = -5 + 10*curData->op1_env_pan_level_4;
        curData->op1_env_pan_level_5_value = -5 + 10*curData->op1_env_pan_level_5;
        curData->op1_env_pan_level_6_value = -5 + 10*curData->op1_env_pan_level_6;
        if (curData->op1_env_pan_time_1 != curData->op1_env_pan_time_1_prev) {
            curData->op1_env_pan_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pan_time_1) - 0.001f;
            curData->op1_env_pan_time_1_prev = curData->op1_env_pan_time_1;
        }
        if (curData->op1_env_pan_time_2 != curData->op1_env_pan_time_2_prev) {
            curData->op1_env_pan_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pan_time_2) - 0.001f;
            curData->op1_env_pan_time_2_prev = curData->op1_env_pan_time_2;
        }
        if (curData->op1_env_pan_time_3 != curData->op1_env_pan_time_3_prev) {
            curData->op1_env_pan_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pan_time_3) - 0.001f;
            curData->op1_env_pan_time_3_prev = curData->op1_env_pan_time_3;
        }
        if (curData->op1_env_pan_time_4 != curData->op1_env_pan_time_4_prev) {
            curData->op1_env_pan_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pan_time_4) - 0.001f;
            curData->op1_env_pan_time_4_prev = curData->op1_env_pan_time_4;
        }
        if (curData->op1_env_pan_time_5 != curData->op1_env_pan_time_5_prev) {
            curData->op1_env_pan_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pan_time_5) - 0.001f;
            curData->op1_env_pan_time_5_prev = curData->op1_env_pan_time_5;
        }
        if (curData->op1_env_pan_time_6 != curData->op1_env_pan_time_6_prev) {
            curData->op1_env_pan_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pan_time_6) - 0.001f;
            curData->op1_env_pan_time_6_prev = curData->op1_env_pan_time_6;
        }
        curData->op2_env_pan_level_0_value = -5 + 10*curData->op2_env_pan_level_0;
        curData->op2_env_pan_level_1_value = -5 + 10*curData->op2_env_pan_level_1;
        curData->op2_env_pan_level_2_value = -5 + 10*curData->op2_env_pan_level_2;
        curData->op2_env_pan_level_3_value = -5 + 10*curData->op2_env_pan_level_3;
        curData->op2_env_pan_level_4_value = -5 + 10*curData->op2_env_pan_level_4;
        curData->op2_env_pan_level_5_value = -5 + 10*curData->op2_env_pan_level_5;
        curData->op2_env_pan_level_6_value = -5 + 10*curData->op2_env_pan_level_6;
        if (curData->op2_env_pan_time_1 != curData->op2_env_pan_time_1_prev) {
            curData->op2_env_pan_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pan_time_1) - 0.001f;
            curData->op2_env_pan_time_1_prev = curData->op2_env_pan_time_1;
        }
        if (curData->op2_env_pan_time_2 != curData->op2_env_pan_time_2_prev) {
            curData->op2_env_pan_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pan_time_2) - 0.001f;
            curData->op2_env_pan_time_2_prev = curData->op2_env_pan_time_2;
        }
        if (curData->op2_env_pan_time_3 != curData->op2_env_pan_time_3_prev) {
            curData->op2_env_pan_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pan_time_3) - 0.001f;
            curData->op2_env_pan_time_3_prev = curData->op2_env_pan_time_3;
        }
        if (curData->op2_env_pan_time_4 != curData->op2_env_pan_time_4_prev) {
            curData->op2_env_pan_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pan_time_4) - 0.001f;
            curData->op2_env_pan_time_4_prev = curData->op2_env_pan_time_4;
        }
        if (curData->op2_env_pan_time_5 != curData->op2_env_pan_time_5_prev) {
            curData->op2_env_pan_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pan_time_5) - 0.001f;
            curData->op2_env_pan_time_5_prev = curData->op2_env_pan_time_5;
        }
        if (curData->op2_env_pan_time_6 != curData->op2_env_pan_time_6_prev) {
            curData->op2_env_pan_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pan_time_6) - 0.001f;
            curData->op2_env_pan_time_6_prev = curData->op2_env_pan_time_6;
        }
        curData->op3_env_pan_level_0_value = -5 + 10*curData->op3_env_pan_level_0;
        curData->op3_env_pan_level_1_value = -5 + 10*curData->op3_env_pan_level_1;
        curData->op3_env_pan_level_2_value = -5 + 10*curData->op3_env_pan_level_2;
        curData->op3_env_pan_level_3_value = -5 + 10*curData->op3_env_pan_level_3;
        curData->op3_env_pan_level_4_value = -5 + 10*curData->op3_env_pan_level_4;
        curData->op3_env_pan_level_5_value = -5 + 10*curData->op3_env_pan_level_5;
        curData->op3_env_pan_level_6_value = -5 + 10*curData->op3_env_pan_level_6;
        if (curData->op3_env_pan_time_1 != curData->op3_env_pan_time_1_prev) {
            curData->op3_env_pan_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pan_time_1) - 0.001f;
            curData->op3_env_pan_time_1_prev = curData->op3_env_pan_time_1;
        }
        if (curData->op3_env_pan_time_2 != curData->op3_env_pan_time_2_prev) {
            curData->op3_env_pan_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pan_time_2) - 0.001f;
            curData->op3_env_pan_time_2_prev = curData->op3_env_pan_time_2;
        }
        if (curData->op3_env_pan_time_3 != curData->op3_env_pan_time_3_prev) {
            curData->op3_env_pan_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pan_time_3) - 0.001f;
            curData->op3_env_pan_time_3_prev = curData->op3_env_pan_time_3;
        }
        if (curData->op3_env_pan_time_4 != curData->op3_env_pan_time_4_prev) {
            curData->op3_env_pan_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pan_time_4) - 0.001f;
            curData->op3_env_pan_time_4_prev = curData->op3_env_pan_time_4;
        }
        if (curData->op3_env_pan_time_5 != curData->op3_env_pan_time_5_prev) {
            curData->op3_env_pan_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pan_time_5) - 0.001f;
            curData->op3_env_pan_time_5_prev = curData->op3_env_pan_time_5;
        }
        if (curData->op3_env_pan_time_6 != curData->op3_env_pan_time_6_prev) {
            curData->op3_env_pan_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pan_time_6) - 0.001f;
            curData->op3_env_pan_time_6_prev = curData->op3_env_pan_time_6;
        }
        curData->op4_env_pan_level_0_value = -5 + 10*curData->op4_env_pan_level_0;
        curData->op4_env_pan_level_1_value = -5 + 10*curData->op4_env_pan_level_1;
        curData->op4_env_pan_level_2_value = -5 + 10*curData->op4_env_pan_level_2;
        curData->op4_env_pan_level_3_value = -5 + 10*curData->op4_env_pan_level_3;
        curData->op4_env_pan_level_4_value = -5 + 10*curData->op4_env_pan_level_4;
        curData->op4_env_pan_level_5_value = -5 + 10*curData->op4_env_pan_level_5;
        curData->op4_env_pan_level_6_value = -5 + 10*curData->op4_env_pan_level_6;
        if (curData->op4_env_pan_time_1 != curData->op4_env_pan_time_1_prev) {
            curData->op4_env_pan_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pan_time_1) - 0.001f;
            curData->op4_env_pan_time_1_prev = curData->op4_env_pan_time_1;
        }
        if (curData->op4_env_pan_time_2 != curData->op4_env_pan_time_2_prev) {
            curData->op4_env_pan_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pan_time_2) - 0.001f;
            curData->op4_env_pan_time_2_prev = curData->op4_env_pan_time_2;
        }
        if (curData->op4_env_pan_time_3 != curData->op4_env_pan_time_3_prev) {
            curData->op4_env_pan_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pan_time_3) - 0.001f;
            curData->op4_env_pan_time_3_prev = curData->op4_env_pan_time_3;
        }
        if (curData->op4_env_pan_time_4 != curData->op4_env_pan_time_4_prev) {
            curData->op4_env_pan_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pan_time_4) - 0.001f;
            curData->op4_env_pan_time_4_prev = curData->op4_env_pan_time_4;
        }
        if (curData->op4_env_pan_time_5 != curData->op4_env_pan_time_5_prev) {
            curData->op4_env_pan_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pan_time_5) - 0.001f;
            curData->op4_env_pan_time_5_prev = curData->op4_env_pan_time_5;
        }
        if (curData->op4_env_pan_time_6 != curData->op4_env_pan_time_6_prev) {
            curData->op4_env_pan_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pan_time_6) - 0.001f;
            curData->op4_env_pan_time_6_prev = curData->op4_env_pan_time_6;
        }
        curData->op5_env_pan_level_0_value = -5 + 10*curData->op5_env_pan_level_0;
        curData->op5_env_pan_level_1_value = -5 + 10*curData->op5_env_pan_level_1;
        curData->op5_env_pan_level_2_value = -5 + 10*curData->op5_env_pan_level_2;
        curData->op5_env_pan_level_3_value = -5 + 10*curData->op5_env_pan_level_3;
        curData->op5_env_pan_level_4_value = -5 + 10*curData->op5_env_pan_level_4;
        curData->op5_env_pan_level_5_value = -5 + 10*curData->op5_env_pan_level_5;
        curData->op5_env_pan_level_6_value = -5 + 10*curData->op5_env_pan_level_6;
        if (curData->op5_env_pan_time_1 != curData->op5_env_pan_time_1_prev) {
            curData->op5_env_pan_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pan_time_1) - 0.001f;
            curData->op5_env_pan_time_1_prev = curData->op5_env_pan_time_1;
        }
        if (curData->op5_env_pan_time_2 != curData->op5_env_pan_time_2_prev) {
            curData->op5_env_pan_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pan_time_2) - 0.001f;
            curData->op5_env_pan_time_2_prev = curData->op5_env_pan_time_2;
        }
        if (curData->op5_env_pan_time_3 != curData->op5_env_pan_time_3_prev) {
            curData->op5_env_pan_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pan_time_3) - 0.001f;
            curData->op5_env_pan_time_3_prev = curData->op5_env_pan_time_3;
        }
        if (curData->op5_env_pan_time_4 != curData->op5_env_pan_time_4_prev) {
            curData->op5_env_pan_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pan_time_4) - 0.001f;
            curData->op5_env_pan_time_4_prev = curData->op5_env_pan_time_4;
        }
        if (curData->op5_env_pan_time_5 != curData->op5_env_pan_time_5_prev) {
            curData->op5_env_pan_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pan_time_5) - 0.001f;
            curData->op5_env_pan_time_5_prev = curData->op5_env_pan_time_5;
        }
        if (curData->op5_env_pan_time_6 != curData->op5_env_pan_time_6_prev) {
            curData->op5_env_pan_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pan_time_6) - 0.001f;
            curData->op5_env_pan_time_6_prev = curData->op5_env_pan_time_6;
        }
        curData->op6_env_pan_level_0_value = -5 + 10*curData->op6_env_pan_level_0;
        curData->op6_env_pan_level_1_value = -5 + 10*curData->op6_env_pan_level_1;
        curData->op6_env_pan_level_2_value = -5 + 10*curData->op6_env_pan_level_2;
        curData->op6_env_pan_level_3_value = -5 + 10*curData->op6_env_pan_level_3;
        curData->op6_env_pan_level_4_value = -5 + 10*curData->op6_env_pan_level_4;
        curData->op6_env_pan_level_5_value = -5 + 10*curData->op6_env_pan_level_5;
        curData->op6_env_pan_level_6_value = -5 + 10*curData->op6_env_pan_level_6;
        if (curData->op6_env_pan_time_1 != curData->op6_env_pan_time_1_prev) {
            curData->op6_env_pan_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pan_time_1) - 0.001f;
            curData->op6_env_pan_time_1_prev = curData->op6_env_pan_time_1;
        }
        if (curData->op6_env_pan_time_2 != curData->op6_env_pan_time_2_prev) {
            curData->op6_env_pan_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pan_time_2) - 0.001f;
            curData->op6_env_pan_time_2_prev = curData->op6_env_pan_time_2;
        }
        if (curData->op6_env_pan_time_3 != curData->op6_env_pan_time_3_prev) {
            curData->op6_env_pan_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pan_time_3) - 0.001f;
            curData->op6_env_pan_time_3_prev = curData->op6_env_pan_time_3;
        }
        if (curData->op6_env_pan_time_4 != curData->op6_env_pan_time_4_prev) {
            curData->op6_env_pan_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pan_time_4) - 0.001f;
            curData->op6_env_pan_time_4_prev = curData->op6_env_pan_time_4;
        }
        if (curData->op6_env_pan_time_5 != curData->op6_env_pan_time_5_prev) {
            curData->op6_env_pan_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pan_time_5) - 0.001f;
            curData->op6_env_pan_time_5_prev = curData->op6_env_pan_time_5;
        }
        if (curData->op6_env_pan_time_6 != curData->op6_env_pan_time_6_prev) {
            curData->op6_env_pan_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pan_time_6) - 0.001f;
            curData->op6_env_pan_time_6_prev = curData->op6_env_pan_time_6;
        }
        curData->op1_env_vol_level_0_value = 0 + 10*curData->op1_env_vol_level_0;
        curData->op1_env_vol_level_1_value = 0 + 10*curData->op1_env_vol_level_1;
        curData->op1_env_vol_level_2_value = 0 + 10*curData->op1_env_vol_level_2;
        curData->op1_env_vol_level_3_value = 0 + 10*curData->op1_env_vol_level_3;
        curData->op1_env_vol_level_4_value = 0 + 10*curData->op1_env_vol_level_4;
        curData->op1_env_vol_level_5_value = 0 + 10*curData->op1_env_vol_level_5;
        curData->op1_env_vol_level_6_value = 0 + 10*curData->op1_env_vol_level_6;
        if (curData->op1_env_vol_time_1 != curData->op1_env_vol_time_1_prev) {
            curData->op1_env_vol_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_vol_time_1) - 0.001f;
            curData->op1_env_vol_time_1_prev = curData->op1_env_vol_time_1;
        }
        if (curData->op1_env_vol_time_2 != curData->op1_env_vol_time_2_prev) {
            curData->op1_env_vol_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_vol_time_2) - 0.001f;
            curData->op1_env_vol_time_2_prev = curData->op1_env_vol_time_2;
        }
        if (curData->op1_env_vol_time_3 != curData->op1_env_vol_time_3_prev) {
            curData->op1_env_vol_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_vol_time_3) - 0.001f;
            curData->op1_env_vol_time_3_prev = curData->op1_env_vol_time_3;
        }
        if (curData->op1_env_vol_time_4 != curData->op1_env_vol_time_4_prev) {
            curData->op1_env_vol_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_vol_time_4) - 0.001f;
            curData->op1_env_vol_time_4_prev = curData->op1_env_vol_time_4;
        }
        if (curData->op1_env_vol_time_5 != curData->op1_env_vol_time_5_prev) {
            curData->op1_env_vol_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_vol_time_5) - 0.001f;
            curData->op1_env_vol_time_5_prev = curData->op1_env_vol_time_5;
        }
        if (curData->op1_env_vol_time_6 != curData->op1_env_vol_time_6_prev) {
            curData->op1_env_vol_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_vol_time_6) - 0.001f;
            curData->op1_env_vol_time_6_prev = curData->op1_env_vol_time_6;
        }
        curData->op2_env_vol_level_0_value = 0 + 10*curData->op2_env_vol_level_0;
        curData->op2_env_vol_level_1_value = 0 + 10*curData->op2_env_vol_level_1;
        curData->op2_env_vol_level_2_value = 0 + 10*curData->op2_env_vol_level_2;
        curData->op2_env_vol_level_3_value = 0 + 10*curData->op2_env_vol_level_3;
        curData->op2_env_vol_level_4_value = 0 + 10*curData->op2_env_vol_level_4;
        curData->op2_env_vol_level_5_value = 0 + 10*curData->op2_env_vol_level_5;
        curData->op2_env_vol_level_6_value = 0 + 10*curData->op2_env_vol_level_6;
        if (curData->op2_env_vol_time_1 != curData->op2_env_vol_time_1_prev) {
            curData->op2_env_vol_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_vol_time_1) - 0.001f;
            curData->op2_env_vol_time_1_prev = curData->op2_env_vol_time_1;
        }
        if (curData->op2_env_vol_time_2 != curData->op2_env_vol_time_2_prev) {
            curData->op2_env_vol_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_vol_time_2) - 0.001f;
            curData->op2_env_vol_time_2_prev = curData->op2_env_vol_time_2;
        }
        if (curData->op2_env_vol_time_3 != curData->op2_env_vol_time_3_prev) {
            curData->op2_env_vol_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_vol_time_3) - 0.001f;
            curData->op2_env_vol_time_3_prev = curData->op2_env_vol_time_3;
        }
        if (curData->op2_env_vol_time_4 != curData->op2_env_vol_time_4_prev) {
            curData->op2_env_vol_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_vol_time_4) - 0.001f;
            curData->op2_env_vol_time_4_prev = curData->op2_env_vol_time_4;
        }
        if (curData->op2_env_vol_time_5 != curData->op2_env_vol_time_5_prev) {
            curData->op2_env_vol_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_vol_time_5) - 0.001f;
            curData->op2_env_vol_time_5_prev = curData->op2_env_vol_time_5;
        }
        if (curData->op2_env_vol_time_6 != curData->op2_env_vol_time_6_prev) {
            curData->op2_env_vol_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_vol_time_6) - 0.001f;
            curData->op2_env_vol_time_6_prev = curData->op2_env_vol_time_6;
        }
        curData->op3_env_vol_level_0_value = 0 + 10*curData->op3_env_vol_level_0;
        curData->op3_env_vol_level_1_value = 0 + 10*curData->op3_env_vol_level_1;
        curData->op3_env_vol_level_2_value = 0 + 10*curData->op3_env_vol_level_2;
        curData->op3_env_vol_level_3_value = 0 + 10*curData->op3_env_vol_level_3;
        curData->op3_env_vol_level_4_value = 0 + 10*curData->op3_env_vol_level_4;
        curData->op3_env_vol_level_5_value = 0 + 10*curData->op3_env_vol_level_5;
        curData->op3_env_vol_level_6_value = 0 + 10*curData->op3_env_vol_level_6;
        if (curData->op3_env_vol_time_1 != curData->op3_env_vol_time_1_prev) {
            curData->op3_env_vol_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_vol_time_1) - 0.001f;
            curData->op3_env_vol_time_1_prev = curData->op3_env_vol_time_1;
        }
        if (curData->op3_env_vol_time_2 != curData->op3_env_vol_time_2_prev) {
            curData->op3_env_vol_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_vol_time_2) - 0.001f;
            curData->op3_env_vol_time_2_prev = curData->op3_env_vol_time_2;
        }
        if (curData->op3_env_vol_time_3 != curData->op3_env_vol_time_3_prev) {
            curData->op3_env_vol_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_vol_time_3) - 0.001f;
            curData->op3_env_vol_time_3_prev = curData->op3_env_vol_time_3;
        }
        if (curData->op3_env_vol_time_4 != curData->op3_env_vol_time_4_prev) {
            curData->op3_env_vol_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_vol_time_4) - 0.001f;
            curData->op3_env_vol_time_4_prev = curData->op3_env_vol_time_4;
        }
        if (curData->op3_env_vol_time_5 != curData->op3_env_vol_time_5_prev) {
            curData->op3_env_vol_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_vol_time_5) - 0.001f;
            curData->op3_env_vol_time_5_prev = curData->op3_env_vol_time_5;
        }
        if (curData->op3_env_vol_time_6 != curData->op3_env_vol_time_6_prev) {
            curData->op3_env_vol_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_vol_time_6) - 0.001f;
            curData->op3_env_vol_time_6_prev = curData->op3_env_vol_time_6;
        }
        curData->op4_env_vol_level_0_value = 0 + 10*curData->op4_env_vol_level_0;
        curData->op4_env_vol_level_1_value = 0 + 10*curData->op4_env_vol_level_1;
        curData->op4_env_vol_level_2_value = 0 + 10*curData->op4_env_vol_level_2;
        curData->op4_env_vol_level_3_value = 0 + 10*curData->op4_env_vol_level_3;
        curData->op4_env_vol_level_4_value = 0 + 10*curData->op4_env_vol_level_4;
        curData->op4_env_vol_level_5_value = 0 + 10*curData->op4_env_vol_level_5;
        curData->op4_env_vol_level_6_value = 0 + 10*curData->op4_env_vol_level_6;
        if (curData->op4_env_vol_time_1 != curData->op4_env_vol_time_1_prev) {
            curData->op4_env_vol_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_vol_time_1) - 0.001f;
            curData->op4_env_vol_time_1_prev = curData->op4_env_vol_time_1;
        }
        if (curData->op4_env_vol_time_2 != curData->op4_env_vol_time_2_prev) {
            curData->op4_env_vol_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_vol_time_2) - 0.001f;
            curData->op4_env_vol_time_2_prev = curData->op4_env_vol_time_2;
        }
        if (curData->op4_env_vol_time_3 != curData->op4_env_vol_time_3_prev) {
            curData->op4_env_vol_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_vol_time_3) - 0.001f;
            curData->op4_env_vol_time_3_prev = curData->op4_env_vol_time_3;
        }
        if (curData->op4_env_vol_time_4 != curData->op4_env_vol_time_4_prev) {
            curData->op4_env_vol_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_vol_time_4) - 0.001f;
            curData->op4_env_vol_time_4_prev = curData->op4_env_vol_time_4;
        }
        if (curData->op4_env_vol_time_5 != curData->op4_env_vol_time_5_prev) {
            curData->op4_env_vol_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_vol_time_5) - 0.001f;
            curData->op4_env_vol_time_5_prev = curData->op4_env_vol_time_5;
        }
        if (curData->op4_env_vol_time_6 != curData->op4_env_vol_time_6_prev) {
            curData->op4_env_vol_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_vol_time_6) - 0.001f;
            curData->op4_env_vol_time_6_prev = curData->op4_env_vol_time_6;
        }
        curData->op5_env_vol_level_0_value = 0 + 10*curData->op5_env_vol_level_0;
        curData->op5_env_vol_level_1_value = 0 + 10*curData->op5_env_vol_level_1;
        curData->op5_env_vol_level_2_value = 0 + 10*curData->op5_env_vol_level_2;
        curData->op5_env_vol_level_3_value = 0 + 10*curData->op5_env_vol_level_3;
        curData->op5_env_vol_level_4_value = 0 + 10*curData->op5_env_vol_level_4;
        curData->op5_env_vol_level_5_value = 0 + 10*curData->op5_env_vol_level_5;
        curData->op5_env_vol_level_6_value = 0 + 10*curData->op5_env_vol_level_6;
        if (curData->op5_env_vol_time_1 != curData->op5_env_vol_time_1_prev) {
            curData->op5_env_vol_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_vol_time_1) - 0.001f;
            curData->op5_env_vol_time_1_prev = curData->op5_env_vol_time_1;
        }
        if (curData->op5_env_vol_time_2 != curData->op5_env_vol_time_2_prev) {
            curData->op5_env_vol_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_vol_time_2) - 0.001f;
            curData->op5_env_vol_time_2_prev = curData->op5_env_vol_time_2;
        }
        if (curData->op5_env_vol_time_3 != curData->op5_env_vol_time_3_prev) {
            curData->op5_env_vol_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_vol_time_3) - 0.001f;
            curData->op5_env_vol_time_3_prev = curData->op5_env_vol_time_3;
        }
        if (curData->op5_env_vol_time_4 != curData->op5_env_vol_time_4_prev) {
            curData->op5_env_vol_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_vol_time_4) - 0.001f;
            curData->op5_env_vol_time_4_prev = curData->op5_env_vol_time_4;
        }
        if (curData->op5_env_vol_time_5 != curData->op5_env_vol_time_5_prev) {
            curData->op5_env_vol_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_vol_time_5) - 0.001f;
            curData->op5_env_vol_time_5_prev = curData->op5_env_vol_time_5;
        }
        if (curData->op5_env_vol_time_6 != curData->op5_env_vol_time_6_prev) {
            curData->op5_env_vol_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_vol_time_6) - 0.001f;
            curData->op5_env_vol_time_6_prev = curData->op5_env_vol_time_6;
        }
        curData->op6_env_vol_level_0_value = 0 + 10*curData->op6_env_vol_level_0;
        curData->op6_env_vol_level_1_value = 0 + 10*curData->op6_env_vol_level_1;
        curData->op6_env_vol_level_2_value = 0 + 10*curData->op6_env_vol_level_2;
        curData->op6_env_vol_level_3_value = 0 + 10*curData->op6_env_vol_level_3;
        curData->op6_env_vol_level_4_value = 0 + 10*curData->op6_env_vol_level_4;
        curData->op6_env_vol_level_5_value = 0 + 10*curData->op6_env_vol_level_5;
        curData->op6_env_vol_level_6_value = 0 + 10*curData->op6_env_vol_level_6;
        if (curData->op6_env_vol_time_1 != curData->op6_env_vol_time_1_prev) {
            curData->op6_env_vol_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_vol_time_1) - 0.001f;
            curData->op6_env_vol_time_1_prev = curData->op6_env_vol_time_1;
        }
        if (curData->op6_env_vol_time_2 != curData->op6_env_vol_time_2_prev) {
            curData->op6_env_vol_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_vol_time_2) - 0.001f;
            curData->op6_env_vol_time_2_prev = curData->op6_env_vol_time_2;
        }
        if (curData->op6_env_vol_time_3 != curData->op6_env_vol_time_3_prev) {
            curData->op6_env_vol_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_vol_time_3) - 0.001f;
            curData->op6_env_vol_time_3_prev = curData->op6_env_vol_time_3;
        }
        if (curData->op6_env_vol_time_4 != curData->op6_env_vol_time_4_prev) {
            curData->op6_env_vol_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_vol_time_4) - 0.001f;
            curData->op6_env_vol_time_4_prev = curData->op6_env_vol_time_4;
        }
        if (curData->op6_env_vol_time_5 != curData->op6_env_vol_time_5_prev) {
            curData->op6_env_vol_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_vol_time_5) - 0.001f;
            curData->op6_env_vol_time_5_prev = curData->op6_env_vol_time_5;
        }
        if (curData->op6_env_vol_time_6 != curData->op6_env_vol_time_6_prev) {
            curData->op6_env_vol_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_vol_time_6) - 0.001f;
            curData->op6_env_vol_time_6_prev = curData->op6_env_vol_time_6;
        }
        curData->op1_env_mod_level_0_value = 0 + 10*curData->op1_env_mod_level_0;
        curData->op1_env_mod_level_1_value = 0 + 10*curData->op1_env_mod_level_1;
        curData->op1_env_mod_level_2_value = 0 + 10*curData->op1_env_mod_level_2;
        curData->op1_env_mod_level_3_value = 0 + 10*curData->op1_env_mod_level_3;
        curData->op1_env_mod_level_4_value = 0 + 10*curData->op1_env_mod_level_4;
        curData->op1_env_mod_level_5_value = 0 + 10*curData->op1_env_mod_level_5;
        curData->op1_env_mod_level_6_value = 0 + 10*curData->op1_env_mod_level_6;
        if (curData->op1_env_mod_time_1 != curData->op1_env_mod_time_1_prev) {
            curData->op1_env_mod_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_mod_time_1) - 0.001f;
            curData->op1_env_mod_time_1_prev = curData->op1_env_mod_time_1;
        }
        if (curData->op1_env_mod_time_2 != curData->op1_env_mod_time_2_prev) {
            curData->op1_env_mod_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_mod_time_2) - 0.001f;
            curData->op1_env_mod_time_2_prev = curData->op1_env_mod_time_2;
        }
        if (curData->op1_env_mod_time_3 != curData->op1_env_mod_time_3_prev) {
            curData->op1_env_mod_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_mod_time_3) - 0.001f;
            curData->op1_env_mod_time_3_prev = curData->op1_env_mod_time_3;
        }
        if (curData->op1_env_mod_time_4 != curData->op1_env_mod_time_4_prev) {
            curData->op1_env_mod_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_mod_time_4) - 0.001f;
            curData->op1_env_mod_time_4_prev = curData->op1_env_mod_time_4;
        }
        if (curData->op1_env_mod_time_5 != curData->op1_env_mod_time_5_prev) {
            curData->op1_env_mod_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_mod_time_5) - 0.001f;
            curData->op1_env_mod_time_5_prev = curData->op1_env_mod_time_5;
        }
        if (curData->op1_env_mod_time_6 != curData->op1_env_mod_time_6_prev) {
            curData->op1_env_mod_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_mod_time_6) - 0.001f;
            curData->op1_env_mod_time_6_prev = curData->op1_env_mod_time_6;
        }
        curData->op2_env_mod_level_0_value = 0 + 10*curData->op2_env_mod_level_0;
        curData->op2_env_mod_level_1_value = 0 + 10*curData->op2_env_mod_level_1;
        curData->op2_env_mod_level_2_value = 0 + 10*curData->op2_env_mod_level_2;
        curData->op2_env_mod_level_3_value = 0 + 10*curData->op2_env_mod_level_3;
        curData->op2_env_mod_level_4_value = 0 + 10*curData->op2_env_mod_level_4;
        curData->op2_env_mod_level_5_value = 0 + 10*curData->op2_env_mod_level_5;
        curData->op2_env_mod_level_6_value = 0 + 10*curData->op2_env_mod_level_6;
        if (curData->op2_env_mod_time_1 != curData->op2_env_mod_time_1_prev) {
            curData->op2_env_mod_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_mod_time_1) - 0.001f;
            curData->op2_env_mod_time_1_prev = curData->op2_env_mod_time_1;
        }
        if (curData->op2_env_mod_time_2 != curData->op2_env_mod_time_2_prev) {
            curData->op2_env_mod_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_mod_time_2) - 0.001f;
            curData->op2_env_mod_time_2_prev = curData->op2_env_mod_time_2;
        }
        if (curData->op2_env_mod_time_3 != curData->op2_env_mod_time_3_prev) {
            curData->op2_env_mod_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_mod_time_3) - 0.001f;
            curData->op2_env_mod_time_3_prev = curData->op2_env_mod_time_3;
        }
        if (curData->op2_env_mod_time_4 != curData->op2_env_mod_time_4_prev) {
            curData->op2_env_mod_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_mod_time_4) - 0.001f;
            curData->op2_env_mod_time_4_prev = curData->op2_env_mod_time_4;
        }
        if (curData->op2_env_mod_time_5 != curData->op2_env_mod_time_5_prev) {
            curData->op2_env_mod_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_mod_time_5) - 0.001f;
            curData->op2_env_mod_time_5_prev = curData->op2_env_mod_time_5;
        }
        if (curData->op2_env_mod_time_6 != curData->op2_env_mod_time_6_prev) {
            curData->op2_env_mod_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_mod_time_6) - 0.001f;
            curData->op2_env_mod_time_6_prev = curData->op2_env_mod_time_6;
        }
        curData->op3_env_mod_level_0_value = 0 + 10*curData->op3_env_mod_level_0;
        curData->op3_env_mod_level_1_value = 0 + 10*curData->op3_env_mod_level_1;
        curData->op3_env_mod_level_2_value = 0 + 10*curData->op3_env_mod_level_2;
        curData->op3_env_mod_level_3_value = 0 + 10*curData->op3_env_mod_level_3;
        curData->op3_env_mod_level_4_value = 0 + 10*curData->op3_env_mod_level_4;
        curData->op3_env_mod_level_5_value = 0 + 10*curData->op3_env_mod_level_5;
        curData->op3_env_mod_level_6_value = 0 + 10*curData->op3_env_mod_level_6;
        if (curData->op3_env_mod_time_1 != curData->op3_env_mod_time_1_prev) {
            curData->op3_env_mod_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_mod_time_1) - 0.001f;
            curData->op3_env_mod_time_1_prev = curData->op3_env_mod_time_1;
        }
        if (curData->op3_env_mod_time_2 != curData->op3_env_mod_time_2_prev) {
            curData->op3_env_mod_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_mod_time_2) - 0.001f;
            curData->op3_env_mod_time_2_prev = curData->op3_env_mod_time_2;
        }
        if (curData->op3_env_mod_time_3 != curData->op3_env_mod_time_3_prev) {
            curData->op3_env_mod_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_mod_time_3) - 0.001f;
            curData->op3_env_mod_time_3_prev = curData->op3_env_mod_time_3;
        }
        if (curData->op3_env_mod_time_4 != curData->op3_env_mod_time_4_prev) {
            curData->op3_env_mod_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_mod_time_4) - 0.001f;
            curData->op3_env_mod_time_4_prev = curData->op3_env_mod_time_4;
        }
        if (curData->op3_env_mod_time_5 != curData->op3_env_mod_time_5_prev) {
            curData->op3_env_mod_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_mod_time_5) - 0.001f;
            curData->op3_env_mod_time_5_prev = curData->op3_env_mod_time_5;
        }
        if (curData->op3_env_mod_time_6 != curData->op3_env_mod_time_6_prev) {
            curData->op3_env_mod_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_mod_time_6) - 0.001f;
            curData->op3_env_mod_time_6_prev = curData->op3_env_mod_time_6;
        }
        curData->op4_env_mod_level_0_value = 0 + 10*curData->op4_env_mod_level_0;
        curData->op4_env_mod_level_1_value = 0 + 10*curData->op4_env_mod_level_1;
        curData->op4_env_mod_level_2_value = 0 + 10*curData->op4_env_mod_level_2;
        curData->op4_env_mod_level_3_value = 0 + 10*curData->op4_env_mod_level_3;
        curData->op4_env_mod_level_4_value = 0 + 10*curData->op4_env_mod_level_4;
        curData->op4_env_mod_level_5_value = 0 + 10*curData->op4_env_mod_level_5;
        curData->op4_env_mod_level_6_value = 0 + 10*curData->op4_env_mod_level_6;
        if (curData->op4_env_mod_time_1 != curData->op4_env_mod_time_1_prev) {
            curData->op4_env_mod_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_mod_time_1) - 0.001f;
            curData->op4_env_mod_time_1_prev = curData->op4_env_mod_time_1;
        }
        if (curData->op4_env_mod_time_2 != curData->op4_env_mod_time_2_prev) {
            curData->op4_env_mod_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_mod_time_2) - 0.001f;
            curData->op4_env_mod_time_2_prev = curData->op4_env_mod_time_2;
        }
        if (curData->op4_env_mod_time_3 != curData->op4_env_mod_time_3_prev) {
            curData->op4_env_mod_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_mod_time_3) - 0.001f;
            curData->op4_env_mod_time_3_prev = curData->op4_env_mod_time_3;
        }
        if (curData->op4_env_mod_time_4 != curData->op4_env_mod_time_4_prev) {
            curData->op4_env_mod_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_mod_time_4) - 0.001f;
            curData->op4_env_mod_time_4_prev = curData->op4_env_mod_time_4;
        }
        if (curData->op4_env_mod_time_5 != curData->op4_env_mod_time_5_prev) {
            curData->op4_env_mod_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_mod_time_5) - 0.001f;
            curData->op4_env_mod_time_5_prev = curData->op4_env_mod_time_5;
        }
        if (curData->op4_env_mod_time_6 != curData->op4_env_mod_time_6_prev) {
            curData->op4_env_mod_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_mod_time_6) - 0.001f;
            curData->op4_env_mod_time_6_prev = curData->op4_env_mod_time_6;
        }
        curData->op5_env_mod_level_0_value = 0 + 10*curData->op5_env_mod_level_0;
        curData->op5_env_mod_level_1_value = 0 + 10*curData->op5_env_mod_level_1;
        curData->op5_env_mod_level_2_value = 0 + 10*curData->op5_env_mod_level_2;
        curData->op5_env_mod_level_3_value = 0 + 10*curData->op5_env_mod_level_3;
        curData->op5_env_mod_level_4_value = 0 + 10*curData->op5_env_mod_level_4;
        curData->op5_env_mod_level_5_value = 0 + 10*curData->op5_env_mod_level_5;
        curData->op5_env_mod_level_6_value = 0 + 10*curData->op5_env_mod_level_6;
        if (curData->op5_env_mod_time_1 != curData->op5_env_mod_time_1_prev) {
            curData->op5_env_mod_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_mod_time_1) - 0.001f;
            curData->op5_env_mod_time_1_prev = curData->op5_env_mod_time_1;
        }
        if (curData->op5_env_mod_time_2 != curData->op5_env_mod_time_2_prev) {
            curData->op5_env_mod_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_mod_time_2) - 0.001f;
            curData->op5_env_mod_time_2_prev = curData->op5_env_mod_time_2;
        }
        if (curData->op5_env_mod_time_3 != curData->op5_env_mod_time_3_prev) {
            curData->op5_env_mod_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_mod_time_3) - 0.001f;
            curData->op5_env_mod_time_3_prev = curData->op5_env_mod_time_3;
        }
        if (curData->op5_env_mod_time_4 != curData->op5_env_mod_time_4_prev) {
            curData->op5_env_mod_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_mod_time_4) - 0.001f;
            curData->op5_env_mod_time_4_prev = curData->op5_env_mod_time_4;
        }
        if (curData->op5_env_mod_time_5 != curData->op5_env_mod_time_5_prev) {
            curData->op5_env_mod_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_mod_time_5) - 0.001f;
            curData->op5_env_mod_time_5_prev = curData->op5_env_mod_time_5;
        }
        if (curData->op5_env_mod_time_6 != curData->op5_env_mod_time_6_prev) {
            curData->op5_env_mod_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_mod_time_6) - 0.001f;
            curData->op5_env_mod_time_6_prev = curData->op5_env_mod_time_6;
        }
        curData->op6_env_mod_level_0_value = 0 + 10*curData->op6_env_mod_level_0;
        curData->op6_env_mod_level_1_value = 0 + 10*curData->op6_env_mod_level_1;
        curData->op6_env_mod_level_2_value = 0 + 10*curData->op6_env_mod_level_2;
        curData->op6_env_mod_level_3_value = 0 + 10*curData->op6_env_mod_level_3;
        curData->op6_env_mod_level_4_value = 0 + 10*curData->op6_env_mod_level_4;
        curData->op6_env_mod_level_5_value = 0 + 10*curData->op6_env_mod_level_5;
        curData->op6_env_mod_level_6_value = 0 + 10*curData->op6_env_mod_level_6;
        if (curData->op6_env_mod_time_1 != curData->op6_env_mod_time_1_prev) {
            curData->op6_env_mod_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_mod_time_1) - 0.001f;
            curData->op6_env_mod_time_1_prev = curData->op6_env_mod_time_1;
        }
        if (curData->op6_env_mod_time_2 != curData->op6_env_mod_time_2_prev) {
            curData->op6_env_mod_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_mod_time_2) - 0.001f;
            curData->op6_env_mod_time_2_prev = curData->op6_env_mod_time_2;
        }
        if (curData->op6_env_mod_time_3 != curData->op6_env_mod_time_3_prev) {
            curData->op6_env_mod_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_mod_time_3) - 0.001f;
            curData->op6_env_mod_time_3_prev = curData->op6_env_mod_time_3;
        }
        if (curData->op6_env_mod_time_4 != curData->op6_env_mod_time_4_prev) {
            curData->op6_env_mod_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_mod_time_4) - 0.001f;
            curData->op6_env_mod_time_4_prev = curData->op6_env_mod_time_4;
        }
        if (curData->op6_env_mod_time_5 != curData->op6_env_mod_time_5_prev) {
            curData->op6_env_mod_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_mod_time_5) - 0.001f;
            curData->op6_env_mod_time_5_prev = curData->op6_env_mod_time_5;
        }
        if (curData->op6_env_mod_time_6 != curData->op6_env_mod_time_6_prev) {
            curData->op6_env_mod_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_mod_time_6) - 0.001f;
            curData->op6_env_mod_time_6_prev = curData->op6_env_mod_time_6;
        }
        curData->op1_env_pitch_level_0_value = -5 + 10*curData->op1_env_pitch_level_0;
        curData->op1_env_pitch_level_1_value = -5 + 10*curData->op1_env_pitch_level_1;
        curData->op1_env_pitch_level_2_value = -5 + 10*curData->op1_env_pitch_level_2;
        curData->op1_env_pitch_level_3_value = -5 + 10*curData->op1_env_pitch_level_3;
        curData->op1_env_pitch_level_4_value = -5 + 10*curData->op1_env_pitch_level_4;
        curData->op1_env_pitch_level_5_value = -5 + 10*curData->op1_env_pitch_level_5;
        curData->op1_env_pitch_level_6_value = -5 + 10*curData->op1_env_pitch_level_6;
        if (curData->op1_env_pitch_time_1 != curData->op1_env_pitch_time_1_prev) {
            curData->op1_env_pitch_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pitch_time_1) - 0.001f;
            curData->op1_env_pitch_time_1_prev = curData->op1_env_pitch_time_1;
        }
        if (curData->op1_env_pitch_time_2 != curData->op1_env_pitch_time_2_prev) {
            curData->op1_env_pitch_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pitch_time_2) - 0.001f;
            curData->op1_env_pitch_time_2_prev = curData->op1_env_pitch_time_2;
        }
        if (curData->op1_env_pitch_time_3 != curData->op1_env_pitch_time_3_prev) {
            curData->op1_env_pitch_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pitch_time_3) - 0.001f;
            curData->op1_env_pitch_time_3_prev = curData->op1_env_pitch_time_3;
        }
        if (curData->op1_env_pitch_time_4 != curData->op1_env_pitch_time_4_prev) {
            curData->op1_env_pitch_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pitch_time_4) - 0.001f;
            curData->op1_env_pitch_time_4_prev = curData->op1_env_pitch_time_4;
        }
        if (curData->op1_env_pitch_time_5 != curData->op1_env_pitch_time_5_prev) {
            curData->op1_env_pitch_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pitch_time_5) - 0.001f;
            curData->op1_env_pitch_time_5_prev = curData->op1_env_pitch_time_5;
        }
        if (curData->op1_env_pitch_time_6 != curData->op1_env_pitch_time_6_prev) {
            curData->op1_env_pitch_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_pitch_time_6) - 0.001f;
            curData->op1_env_pitch_time_6_prev = curData->op1_env_pitch_time_6;
        }
        curData->op2_env_pitch_level_0_value = -5 + 10*curData->op2_env_pitch_level_0;
        curData->op2_env_pitch_level_1_value = -5 + 10*curData->op2_env_pitch_level_1;
        curData->op2_env_pitch_level_2_value = -5 + 10*curData->op2_env_pitch_level_2;
        curData->op2_env_pitch_level_3_value = -5 + 10*curData->op2_env_pitch_level_3;
        curData->op2_env_pitch_level_4_value = -5 + 10*curData->op2_env_pitch_level_4;
        curData->op2_env_pitch_level_5_value = -5 + 10*curData->op2_env_pitch_level_5;
        curData->op2_env_pitch_level_6_value = -5 + 10*curData->op2_env_pitch_level_6;
        if (curData->op2_env_pitch_time_1 != curData->op2_env_pitch_time_1_prev) {
            curData->op2_env_pitch_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pitch_time_1) - 0.001f;
            curData->op2_env_pitch_time_1_prev = curData->op2_env_pitch_time_1;
        }
        if (curData->op2_env_pitch_time_2 != curData->op2_env_pitch_time_2_prev) {
            curData->op2_env_pitch_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pitch_time_2) - 0.001f;
            curData->op2_env_pitch_time_2_prev = curData->op2_env_pitch_time_2;
        }
        if (curData->op2_env_pitch_time_3 != curData->op2_env_pitch_time_3_prev) {
            curData->op2_env_pitch_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pitch_time_3) - 0.001f;
            curData->op2_env_pitch_time_3_prev = curData->op2_env_pitch_time_3;
        }
        if (curData->op2_env_pitch_time_4 != curData->op2_env_pitch_time_4_prev) {
            curData->op2_env_pitch_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pitch_time_4) - 0.001f;
            curData->op2_env_pitch_time_4_prev = curData->op2_env_pitch_time_4;
        }
        if (curData->op2_env_pitch_time_5 != curData->op2_env_pitch_time_5_prev) {
            curData->op2_env_pitch_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pitch_time_5) - 0.001f;
            curData->op2_env_pitch_time_5_prev = curData->op2_env_pitch_time_5;
        }
        if (curData->op2_env_pitch_time_6 != curData->op2_env_pitch_time_6_prev) {
            curData->op2_env_pitch_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_pitch_time_6) - 0.001f;
            curData->op2_env_pitch_time_6_prev = curData->op2_env_pitch_time_6;
        }
        curData->op3_env_pitch_level_0_value = -5 + 10*curData->op3_env_pitch_level_0;
        curData->op3_env_pitch_level_1_value = -5 + 10*curData->op3_env_pitch_level_1;
        curData->op3_env_pitch_level_2_value = -5 + 10*curData->op3_env_pitch_level_2;
        curData->op3_env_pitch_level_3_value = -5 + 10*curData->op3_env_pitch_level_3;
        curData->op3_env_pitch_level_4_value = -5 + 10*curData->op3_env_pitch_level_4;
        curData->op3_env_pitch_level_5_value = -5 + 10*curData->op3_env_pitch_level_5;
        curData->op3_env_pitch_level_6_value = -5 + 10*curData->op3_env_pitch_level_6;
        if (curData->op3_env_pitch_time_1 != curData->op3_env_pitch_time_1_prev) {
            curData->op3_env_pitch_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pitch_time_1) - 0.001f;
            curData->op3_env_pitch_time_1_prev = curData->op3_env_pitch_time_1;
        }
        if (curData->op3_env_pitch_time_2 != curData->op3_env_pitch_time_2_prev) {
            curData->op3_env_pitch_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pitch_time_2) - 0.001f;
            curData->op3_env_pitch_time_2_prev = curData->op3_env_pitch_time_2;
        }
        if (curData->op3_env_pitch_time_3 != curData->op3_env_pitch_time_3_prev) {
            curData->op3_env_pitch_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pitch_time_3) - 0.001f;
            curData->op3_env_pitch_time_3_prev = curData->op3_env_pitch_time_3;
        }
        if (curData->op3_env_pitch_time_4 != curData->op3_env_pitch_time_4_prev) {
            curData->op3_env_pitch_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pitch_time_4) - 0.001f;
            curData->op3_env_pitch_time_4_prev = curData->op3_env_pitch_time_4;
        }
        if (curData->op3_env_pitch_time_5 != curData->op3_env_pitch_time_5_prev) {
            curData->op3_env_pitch_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pitch_time_5) - 0.001f;
            curData->op3_env_pitch_time_5_prev = curData->op3_env_pitch_time_5;
        }
        if (curData->op3_env_pitch_time_6 != curData->op3_env_pitch_time_6_prev) {
            curData->op3_env_pitch_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_pitch_time_6) - 0.001f;
            curData->op3_env_pitch_time_6_prev = curData->op3_env_pitch_time_6;
        }
        curData->op4_env_pitch_level_0_value = -5 + 10*curData->op4_env_pitch_level_0;
        curData->op4_env_pitch_level_1_value = -5 + 10*curData->op4_env_pitch_level_1;
        curData->op4_env_pitch_level_2_value = -5 + 10*curData->op4_env_pitch_level_2;
        curData->op4_env_pitch_level_3_value = -5 + 10*curData->op4_env_pitch_level_3;
        curData->op4_env_pitch_level_4_value = -5 + 10*curData->op4_env_pitch_level_4;
        curData->op4_env_pitch_level_5_value = -5 + 10*curData->op4_env_pitch_level_5;
        curData->op4_env_pitch_level_6_value = -5 + 10*curData->op4_env_pitch_level_6;
        if (curData->op4_env_pitch_time_1 != curData->op4_env_pitch_time_1_prev) {
            curData->op4_env_pitch_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pitch_time_1) - 0.001f;
            curData->op4_env_pitch_time_1_prev = curData->op4_env_pitch_time_1;
        }
        if (curData->op4_env_pitch_time_2 != curData->op4_env_pitch_time_2_prev) {
            curData->op4_env_pitch_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pitch_time_2) - 0.001f;
            curData->op4_env_pitch_time_2_prev = curData->op4_env_pitch_time_2;
        }
        if (curData->op4_env_pitch_time_3 != curData->op4_env_pitch_time_3_prev) {
            curData->op4_env_pitch_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pitch_time_3) - 0.001f;
            curData->op4_env_pitch_time_3_prev = curData->op4_env_pitch_time_3;
        }
        if (curData->op4_env_pitch_time_4 != curData->op4_env_pitch_time_4_prev) {
            curData->op4_env_pitch_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pitch_time_4) - 0.001f;
            curData->op4_env_pitch_time_4_prev = curData->op4_env_pitch_time_4;
        }
        if (curData->op4_env_pitch_time_5 != curData->op4_env_pitch_time_5_prev) {
            curData->op4_env_pitch_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pitch_time_5) - 0.001f;
            curData->op4_env_pitch_time_5_prev = curData->op4_env_pitch_time_5;
        }
        if (curData->op4_env_pitch_time_6 != curData->op4_env_pitch_time_6_prev) {
            curData->op4_env_pitch_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_pitch_time_6) - 0.001f;
            curData->op4_env_pitch_time_6_prev = curData->op4_env_pitch_time_6;
        }
        curData->op5_env_pitch_level_0_value = -5 + 10*curData->op5_env_pitch_level_0;
        curData->op5_env_pitch_level_1_value = -5 + 10*curData->op5_env_pitch_level_1;
        curData->op5_env_pitch_level_2_value = -5 + 10*curData->op5_env_pitch_level_2;
        curData->op5_env_pitch_level_3_value = -5 + 10*curData->op5_env_pitch_level_3;
        curData->op5_env_pitch_level_4_value = -5 + 10*curData->op5_env_pitch_level_4;
        curData->op5_env_pitch_level_5_value = -5 + 10*curData->op5_env_pitch_level_5;
        curData->op5_env_pitch_level_6_value = -5 + 10*curData->op5_env_pitch_level_6;
        if (curData->op5_env_pitch_time_1 != curData->op5_env_pitch_time_1_prev) {
            curData->op5_env_pitch_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pitch_time_1) - 0.001f;
            curData->op5_env_pitch_time_1_prev = curData->op5_env_pitch_time_1;
        }
        if (curData->op5_env_pitch_time_2 != curData->op5_env_pitch_time_2_prev) {
            curData->op5_env_pitch_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pitch_time_2) - 0.001f;
            curData->op5_env_pitch_time_2_prev = curData->op5_env_pitch_time_2;
        }
        if (curData->op5_env_pitch_time_3 != curData->op5_env_pitch_time_3_prev) {
            curData->op5_env_pitch_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pitch_time_3) - 0.001f;
            curData->op5_env_pitch_time_3_prev = curData->op5_env_pitch_time_3;
        }
        if (curData->op5_env_pitch_time_4 != curData->op5_env_pitch_time_4_prev) {
            curData->op5_env_pitch_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pitch_time_4) - 0.001f;
            curData->op5_env_pitch_time_4_prev = curData->op5_env_pitch_time_4;
        }
        if (curData->op5_env_pitch_time_5 != curData->op5_env_pitch_time_5_prev) {
            curData->op5_env_pitch_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pitch_time_5) - 0.001f;
            curData->op5_env_pitch_time_5_prev = curData->op5_env_pitch_time_5;
        }
        if (curData->op5_env_pitch_time_6 != curData->op5_env_pitch_time_6_prev) {
            curData->op5_env_pitch_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_pitch_time_6) - 0.001f;
            curData->op5_env_pitch_time_6_prev = curData->op5_env_pitch_time_6;
        }
        curData->op6_env_pitch_level_0_value = -5 + 10*curData->op6_env_pitch_level_0;
        curData->op6_env_pitch_level_1_value = -5 + 10*curData->op6_env_pitch_level_1;
        curData->op6_env_pitch_level_2_value = -5 + 10*curData->op6_env_pitch_level_2;
        curData->op6_env_pitch_level_3_value = -5 + 10*curData->op6_env_pitch_level_3;
        curData->op6_env_pitch_level_4_value = -5 + 10*curData->op6_env_pitch_level_4;
        curData->op6_env_pitch_level_5_value = -5 + 10*curData->op6_env_pitch_level_5;
        curData->op6_env_pitch_level_6_value = -5 + 10*curData->op6_env_pitch_level_6;
        if (curData->op6_env_pitch_time_1 != curData->op6_env_pitch_time_1_prev) {
            curData->op6_env_pitch_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pitch_time_1) - 0.001f;
            curData->op6_env_pitch_time_1_prev = curData->op6_env_pitch_time_1;
        }
        if (curData->op6_env_pitch_time_2 != curData->op6_env_pitch_time_2_prev) {
            curData->op6_env_pitch_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pitch_time_2) - 0.001f;
            curData->op6_env_pitch_time_2_prev = curData->op6_env_pitch_time_2;
        }
        if (curData->op6_env_pitch_time_3 != curData->op6_env_pitch_time_3_prev) {
            curData->op6_env_pitch_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pitch_time_3) - 0.001f;
            curData->op6_env_pitch_time_3_prev = curData->op6_env_pitch_time_3;
        }
        if (curData->op6_env_pitch_time_4 != curData->op6_env_pitch_time_4_prev) {
            curData->op6_env_pitch_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pitch_time_4) - 0.001f;
            curData->op6_env_pitch_time_4_prev = curData->op6_env_pitch_time_4;
        }
        if (curData->op6_env_pitch_time_5 != curData->op6_env_pitch_time_5_prev) {
            curData->op6_env_pitch_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pitch_time_5) - 0.001f;
            curData->op6_env_pitch_time_5_prev = curData->op6_env_pitch_time_5;
        }
        if (curData->op6_env_pitch_time_6 != curData->op6_env_pitch_time_6_prev) {
            curData->op6_env_pitch_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_pitch_time_6) - 0.001f;
            curData->op6_env_pitch_time_6_prev = curData->op6_env_pitch_time_6;
        }
        curData->op1_env_phase_level_0_value = -5 + 10*curData->op1_env_phase_level_0;
        curData->op1_env_phase_level_1_value = -5 + 10*curData->op1_env_phase_level_1;
        curData->op1_env_phase_level_2_value = -5 + 10*curData->op1_env_phase_level_2;
        curData->op1_env_phase_level_3_value = -5 + 10*curData->op1_env_phase_level_3;
        curData->op1_env_phase_level_4_value = -5 + 10*curData->op1_env_phase_level_4;
        curData->op1_env_phase_level_5_value = -5 + 10*curData->op1_env_phase_level_5;
        curData->op1_env_phase_level_6_value = -5 + 10*curData->op1_env_phase_level_6;
        if (curData->op1_env_phase_time_1 != curData->op1_env_phase_time_1_prev) {
            curData->op1_env_phase_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_phase_time_1) - 0.001f;
            curData->op1_env_phase_time_1_prev = curData->op1_env_phase_time_1;
        }
        if (curData->op1_env_phase_time_2 != curData->op1_env_phase_time_2_prev) {
            curData->op1_env_phase_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_phase_time_2) - 0.001f;
            curData->op1_env_phase_time_2_prev = curData->op1_env_phase_time_2;
        }
        if (curData->op1_env_phase_time_3 != curData->op1_env_phase_time_3_prev) {
            curData->op1_env_phase_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_phase_time_3) - 0.001f;
            curData->op1_env_phase_time_3_prev = curData->op1_env_phase_time_3;
        }
        if (curData->op1_env_phase_time_4 != curData->op1_env_phase_time_4_prev) {
            curData->op1_env_phase_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_phase_time_4) - 0.001f;
            curData->op1_env_phase_time_4_prev = curData->op1_env_phase_time_4;
        }
        if (curData->op1_env_phase_time_5 != curData->op1_env_phase_time_5_prev) {
            curData->op1_env_phase_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_phase_time_5) - 0.001f;
            curData->op1_env_phase_time_5_prev = curData->op1_env_phase_time_5;
        }
        if (curData->op1_env_phase_time_6 != curData->op1_env_phase_time_6_prev) {
            curData->op1_env_phase_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op1_env_phase_time_6) - 0.001f;
            curData->op1_env_phase_time_6_prev = curData->op1_env_phase_time_6;
        }
        curData->op2_env_phase_level_0_value = -5 + 10*curData->op2_env_phase_level_0;
        curData->op2_env_phase_level_1_value = -5 + 10*curData->op2_env_phase_level_1;
        curData->op2_env_phase_level_2_value = -5 + 10*curData->op2_env_phase_level_2;
        curData->op2_env_phase_level_3_value = -5 + 10*curData->op2_env_phase_level_3;
        curData->op2_env_phase_level_4_value = -5 + 10*curData->op2_env_phase_level_4;
        curData->op2_env_phase_level_5_value = -5 + 10*curData->op2_env_phase_level_5;
        curData->op2_env_phase_level_6_value = -5 + 10*curData->op2_env_phase_level_6;
        if (curData->op2_env_phase_time_1 != curData->op2_env_phase_time_1_prev) {
            curData->op2_env_phase_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_phase_time_1) - 0.001f;
            curData->op2_env_phase_time_1_prev = curData->op2_env_phase_time_1;
        }
        if (curData->op2_env_phase_time_2 != curData->op2_env_phase_time_2_prev) {
            curData->op2_env_phase_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_phase_time_2) - 0.001f;
            curData->op2_env_phase_time_2_prev = curData->op2_env_phase_time_2;
        }
        if (curData->op2_env_phase_time_3 != curData->op2_env_phase_time_3_prev) {
            curData->op2_env_phase_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_phase_time_3) - 0.001f;
            curData->op2_env_phase_time_3_prev = curData->op2_env_phase_time_3;
        }
        if (curData->op2_env_phase_time_4 != curData->op2_env_phase_time_4_prev) {
            curData->op2_env_phase_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_phase_time_4) - 0.001f;
            curData->op2_env_phase_time_4_prev = curData->op2_env_phase_time_4;
        }
        if (curData->op2_env_phase_time_5 != curData->op2_env_phase_time_5_prev) {
            curData->op2_env_phase_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_phase_time_5) - 0.001f;
            curData->op2_env_phase_time_5_prev = curData->op2_env_phase_time_5;
        }
        if (curData->op2_env_phase_time_6 != curData->op2_env_phase_time_6_prev) {
            curData->op2_env_phase_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op2_env_phase_time_6) - 0.001f;
            curData->op2_env_phase_time_6_prev = curData->op2_env_phase_time_6;
        }
        curData->op3_env_phase_level_0_value = -5 + 10*curData->op3_env_phase_level_0;
        curData->op3_env_phase_level_1_value = -5 + 10*curData->op3_env_phase_level_1;
        curData->op3_env_phase_level_2_value = -5 + 10*curData->op3_env_phase_level_2;
        curData->op3_env_phase_level_3_value = -5 + 10*curData->op3_env_phase_level_3;
        curData->op3_env_phase_level_4_value = -5 + 10*curData->op3_env_phase_level_4;
        curData->op3_env_phase_level_5_value = -5 + 10*curData->op3_env_phase_level_5;
        curData->op3_env_phase_level_6_value = -5 + 10*curData->op3_env_phase_level_6;
        if (curData->op3_env_phase_time_1 != curData->op3_env_phase_time_1_prev) {
            curData->op3_env_phase_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_phase_time_1) - 0.001f;
            curData->op3_env_phase_time_1_prev = curData->op3_env_phase_time_1;
        }
        if (curData->op3_env_phase_time_2 != curData->op3_env_phase_time_2_prev) {
            curData->op3_env_phase_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_phase_time_2) - 0.001f;
            curData->op3_env_phase_time_2_prev = curData->op3_env_phase_time_2;
        }
        if (curData->op3_env_phase_time_3 != curData->op3_env_phase_time_3_prev) {
            curData->op3_env_phase_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_phase_time_3) - 0.001f;
            curData->op3_env_phase_time_3_prev = curData->op3_env_phase_time_3;
        }
        if (curData->op3_env_phase_time_4 != curData->op3_env_phase_time_4_prev) {
            curData->op3_env_phase_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_phase_time_4) - 0.001f;
            curData->op3_env_phase_time_4_prev = curData->op3_env_phase_time_4;
        }
        if (curData->op3_env_phase_time_5 != curData->op3_env_phase_time_5_prev) {
            curData->op3_env_phase_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_phase_time_5) - 0.001f;
            curData->op3_env_phase_time_5_prev = curData->op3_env_phase_time_5;
        }
        if (curData->op3_env_phase_time_6 != curData->op3_env_phase_time_6_prev) {
            curData->op3_env_phase_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op3_env_phase_time_6) - 0.001f;
            curData->op3_env_phase_time_6_prev = curData->op3_env_phase_time_6;
        }
        curData->op4_env_phase_level_0_value = -5 + 10*curData->op4_env_phase_level_0;
        curData->op4_env_phase_level_1_value = -5 + 10*curData->op4_env_phase_level_1;
        curData->op4_env_phase_level_2_value = -5 + 10*curData->op4_env_phase_level_2;
        curData->op4_env_phase_level_3_value = -5 + 10*curData->op4_env_phase_level_3;
        curData->op4_env_phase_level_4_value = -5 + 10*curData->op4_env_phase_level_4;
        curData->op4_env_phase_level_5_value = -5 + 10*curData->op4_env_phase_level_5;
        curData->op4_env_phase_level_6_value = -5 + 10*curData->op4_env_phase_level_6;
        if (curData->op4_env_phase_time_1 != curData->op4_env_phase_time_1_prev) {
            curData->op4_env_phase_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_phase_time_1) - 0.001f;
            curData->op4_env_phase_time_1_prev = curData->op4_env_phase_time_1;
        }
        if (curData->op4_env_phase_time_2 != curData->op4_env_phase_time_2_prev) {
            curData->op4_env_phase_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_phase_time_2) - 0.001f;
            curData->op4_env_phase_time_2_prev = curData->op4_env_phase_time_2;
        }
        if (curData->op4_env_phase_time_3 != curData->op4_env_phase_time_3_prev) {
            curData->op4_env_phase_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_phase_time_3) - 0.001f;
            curData->op4_env_phase_time_3_prev = curData->op4_env_phase_time_3;
        }
        if (curData->op4_env_phase_time_4 != curData->op4_env_phase_time_4_prev) {
            curData->op4_env_phase_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_phase_time_4) - 0.001f;
            curData->op4_env_phase_time_4_prev = curData->op4_env_phase_time_4;
        }
        if (curData->op4_env_phase_time_5 != curData->op4_env_phase_time_5_prev) {
            curData->op4_env_phase_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_phase_time_5) - 0.001f;
            curData->op4_env_phase_time_5_prev = curData->op4_env_phase_time_5;
        }
        if (curData->op4_env_phase_time_6 != curData->op4_env_phase_time_6_prev) {
            curData->op4_env_phase_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op4_env_phase_time_6) - 0.001f;
            curData->op4_env_phase_time_6_prev = curData->op4_env_phase_time_6;
        }
        curData->op5_env_phase_level_0_value = -5 + 10*curData->op5_env_phase_level_0;
        curData->op5_env_phase_level_1_value = -5 + 10*curData->op5_env_phase_level_1;
        curData->op5_env_phase_level_2_value = -5 + 10*curData->op5_env_phase_level_2;
        curData->op5_env_phase_level_3_value = -5 + 10*curData->op5_env_phase_level_3;
        curData->op5_env_phase_level_4_value = -5 + 10*curData->op5_env_phase_level_4;
        curData->op5_env_phase_level_5_value = -5 + 10*curData->op5_env_phase_level_5;
        curData->op5_env_phase_level_6_value = -5 + 10*curData->op5_env_phase_level_6;
        if (curData->op5_env_phase_time_1 != curData->op5_env_phase_time_1_prev) {
            curData->op5_env_phase_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_phase_time_1) - 0.001f;
            curData->op5_env_phase_time_1_prev = curData->op5_env_phase_time_1;
        }
        if (curData->op5_env_phase_time_2 != curData->op5_env_phase_time_2_prev) {
            curData->op5_env_phase_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_phase_time_2) - 0.001f;
            curData->op5_env_phase_time_2_prev = curData->op5_env_phase_time_2;
        }
        if (curData->op5_env_phase_time_3 != curData->op5_env_phase_time_3_prev) {
            curData->op5_env_phase_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_phase_time_3) - 0.001f;
            curData->op5_env_phase_time_3_prev = curData->op5_env_phase_time_3;
        }
        if (curData->op5_env_phase_time_4 != curData->op5_env_phase_time_4_prev) {
            curData->op5_env_phase_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_phase_time_4) - 0.001f;
            curData->op5_env_phase_time_4_prev = curData->op5_env_phase_time_4;
        }
        if (curData->op5_env_phase_time_5 != curData->op5_env_phase_time_5_prev) {
            curData->op5_env_phase_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_phase_time_5) - 0.001f;
            curData->op5_env_phase_time_5_prev = curData->op5_env_phase_time_5;
        }
        if (curData->op5_env_phase_time_6 != curData->op5_env_phase_time_6_prev) {
            curData->op5_env_phase_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op5_env_phase_time_6) - 0.001f;
            curData->op5_env_phase_time_6_prev = curData->op5_env_phase_time_6;
        }
        curData->op6_env_phase_level_0_value = -5 + 10*curData->op6_env_phase_level_0;
        curData->op6_env_phase_level_1_value = -5 + 10*curData->op6_env_phase_level_1;
        curData->op6_env_phase_level_2_value = -5 + 10*curData->op6_env_phase_level_2;
        curData->op6_env_phase_level_3_value = -5 + 10*curData->op6_env_phase_level_3;
        curData->op6_env_phase_level_4_value = -5 + 10*curData->op6_env_phase_level_4;
        curData->op6_env_phase_level_5_value = -5 + 10*curData->op6_env_phase_level_5;
        curData->op6_env_phase_level_6_value = -5 + 10*curData->op6_env_phase_level_6;
        if (curData->op6_env_phase_time_1 != curData->op6_env_phase_time_1_prev) {
            curData->op6_env_phase_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_phase_time_1) - 0.001f;
            curData->op6_env_phase_time_1_prev = curData->op6_env_phase_time_1;
        }
        if (curData->op6_env_phase_time_2 != curData->op6_env_phase_time_2_prev) {
            curData->op6_env_phase_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_phase_time_2) - 0.001f;
            curData->op6_env_phase_time_2_prev = curData->op6_env_phase_time_2;
        }
        if (curData->op6_env_phase_time_3 != curData->op6_env_phase_time_3_prev) {
            curData->op6_env_phase_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_phase_time_3) - 0.001f;
            curData->op6_env_phase_time_3_prev = curData->op6_env_phase_time_3;
        }
        if (curData->op6_env_phase_time_4 != curData->op6_env_phase_time_4_prev) {
            curData->op6_env_phase_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_phase_time_4) - 0.001f;
            curData->op6_env_phase_time_4_prev = curData->op6_env_phase_time_4;
        }
        if (curData->op6_env_phase_time_5 != curData->op6_env_phase_time_5_prev) {
            curData->op6_env_phase_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_phase_time_5) - 0.001f;
            curData->op6_env_phase_time_5_prev = curData->op6_env_phase_time_5;
        }
        if (curData->op6_env_phase_time_6 != curData->op6_env_phase_time_6_prev) {
            curData->op6_env_phase_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->op6_env_phase_time_6) - 0.001f;
            curData->op6_env_phase_time_6_prev = curData->op6_env_phase_time_6;
        }
        curData->filter1_env_level_0_value = 0 + 10*curData->filter1_env_level_0;
        curData->filter1_env_level_1_value = 0 + 10*curData->filter1_env_level_1;
        curData->filter1_env_level_2_value = 0 + 10*curData->filter1_env_level_2;
        curData->filter1_env_level_3_value = 0 + 10*curData->filter1_env_level_3;
        curData->filter1_env_level_4_value = 0 + 10*curData->filter1_env_level_4;
        curData->filter1_env_level_5_value = 0 + 10*curData->filter1_env_level_5;
        curData->filter1_env_level_6_value = 0 + 10*curData->filter1_env_level_6;
        if (curData->filter1_env_time_1 != curData->filter1_env_time_1_prev) {
            curData->filter1_env_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter1_env_time_1) - 0.001f;
            curData->filter1_env_time_1_prev = curData->filter1_env_time_1;
        }
        if (curData->filter1_env_time_2 != curData->filter1_env_time_2_prev) {
            curData->filter1_env_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter1_env_time_2) - 0.001f;
            curData->filter1_env_time_2_prev = curData->filter1_env_time_2;
        }
        if (curData->filter1_env_time_3 != curData->filter1_env_time_3_prev) {
            curData->filter1_env_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter1_env_time_3) - 0.001f;
            curData->filter1_env_time_3_prev = curData->filter1_env_time_3;
        }
        if (curData->filter1_env_time_4 != curData->filter1_env_time_4_prev) {
            curData->filter1_env_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter1_env_time_4) - 0.001f;
            curData->filter1_env_time_4_prev = curData->filter1_env_time_4;
        }
        if (curData->filter1_env_time_5 != curData->filter1_env_time_5_prev) {
            curData->filter1_env_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter1_env_time_5) - 0.001f;
            curData->filter1_env_time_5_prev = curData->filter1_env_time_5;
        }
        if (curData->filter1_env_time_6 != curData->filter1_env_time_6_prev) {
            curData->filter1_env_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter1_env_time_6) - 0.001f;
            curData->filter1_env_time_6_prev = curData->filter1_env_time_6;
        }
        curData->filter2_env_level_0_value = 0 + 10*curData->filter2_env_level_0;
        curData->filter2_env_level_1_value = 0 + 10*curData->filter2_env_level_1;
        curData->filter2_env_level_2_value = 0 + 10*curData->filter2_env_level_2;
        curData->filter2_env_level_3_value = 0 + 10*curData->filter2_env_level_3;
        curData->filter2_env_level_4_value = 0 + 10*curData->filter2_env_level_4;
        curData->filter2_env_level_5_value = 0 + 10*curData->filter2_env_level_5;
        curData->filter2_env_level_6_value = 0 + 10*curData->filter2_env_level_6;
        if (curData->filter2_env_time_1 != curData->filter2_env_time_1_prev) {
            curData->filter2_env_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter2_env_time_1) - 0.001f;
            curData->filter2_env_time_1_prev = curData->filter2_env_time_1;
        }
        if (curData->filter2_env_time_2 != curData->filter2_env_time_2_prev) {
            curData->filter2_env_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter2_env_time_2) - 0.001f;
            curData->filter2_env_time_2_prev = curData->filter2_env_time_2;
        }
        if (curData->filter2_env_time_3 != curData->filter2_env_time_3_prev) {
            curData->filter2_env_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter2_env_time_3) - 0.001f;
            curData->filter2_env_time_3_prev = curData->filter2_env_time_3;
        }
        if (curData->filter2_env_time_4 != curData->filter2_env_time_4_prev) {
            curData->filter2_env_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter2_env_time_4) - 0.001f;
            curData->filter2_env_time_4_prev = curData->filter2_env_time_4;
        }
        if (curData->filter2_env_time_5 != curData->filter2_env_time_5_prev) {
            curData->filter2_env_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter2_env_time_5) - 0.001f;
            curData->filter2_env_time_5_prev = curData->filter2_env_time_5;
        }
        if (curData->filter2_env_time_6 != curData->filter2_env_time_6_prev) {
            curData->filter2_env_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->filter2_env_time_6) - 0.001f;
            curData->filter2_env_time_6_prev = curData->filter2_env_time_6;
        }
        curData->amp_env_level_0_value = 0 + 10*curData->amp_env_level_0;
        curData->amp_env_level_1_value = 0 + 10*curData->amp_env_level_1;
        curData->amp_env_level_2_value = 0 + 10*curData->amp_env_level_2;
        curData->amp_env_level_3_value = 0 + 10*curData->amp_env_level_3;
        curData->amp_env_level_4_value = 0 + 10*curData->amp_env_level_4;
        curData->amp_env_level_5_value = 0 + 10*curData->amp_env_level_5;
        curData->amp_env_level_6_value = 0 + 10*curData->amp_env_level_6;
        if (curData->amp_env_time_1 != curData->amp_env_time_1_prev) {
            curData->amp_env_time_1_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env_time_1) - 0.001f;
            curData->amp_env_time_1_prev = curData->amp_env_time_1;
        }
        if (curData->amp_env_time_2 != curData->amp_env_time_2_prev) {
            curData->amp_env_time_2_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env_time_2) - 0.001f;
            curData->amp_env_time_2_prev = curData->amp_env_time_2;
        }
        if (curData->amp_env_time_3 != curData->amp_env_time_3_prev) {
            curData->amp_env_time_3_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env_time_3) - 0.001f;
            curData->amp_env_time_3_prev = curData->amp_env_time_3;
        }
        if (curData->amp_env_time_4 != curData->amp_env_time_4_prev) {
            curData->amp_env_time_4_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env_time_4) - 0.001f;
            curData->amp_env_time_4_prev = curData->amp_env_time_4;
        }
        if (curData->amp_env_time_5 != curData->amp_env_time_5_prev) {
            curData->amp_env_time_5_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env_time_5) - 0.001f;
            curData->amp_env_time_5_prev = curData->amp_env_time_5;
        }
        if (curData->amp_env_time_6 != curData->amp_env_time_6_prev) {
            curData->amp_env_time_6_value = powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env_time_6) - 0.001f;
            curData->amp_env_time_6_prev = curData->amp_env_time_6;
        }
        curData->drag_select_row_value = curData->drag_select_row + 0;
        curData->reverb_delay_value = 0 + 250*curData->reverb_delay;
        if (curData->my_sample_rate != curData->my_sample_rate_prev) {
            curData->my_sample_rate_value = 22050*powf(10, 0.939892634899692f*curData->my_sample_rate);
            curData->my_sample_rate_prev = curData->my_sample_rate;
        }
        if (curData->changes[op1_wavetable_index]) {
            curDSP->op1_wavetable_change();
            curData->changes[op1_wavetable_index] = false;
        }
        if (curData->changes[op2_wavetable_index]) {
            curDSP->op2_wavetable_change();
            curData->changes[op2_wavetable_index] = false;
        }
        if (curData->changes[op3_wavetable_index]) {
            curDSP->op3_wavetable_change();
            curData->changes[op3_wavetable_index] = false;
        }
        if (curData->changes[op4_wavetable_index]) {
            curDSP->op4_wavetable_change();
            curData->changes[op4_wavetable_index] = false;
        }
        if (curData->changes[op5_wavetable_index]) {
            curDSP->op5_wavetable_change();
            curData->changes[op5_wavetable_index] = false;
        }
        if (curData->changes[op6_wavetable_index]) {
            curDSP->op6_wavetable_change();
            curData->changes[op6_wavetable_index] = false;
        }
        if (curData->changes[operator_select_index]) {
            curDSP->operator_select_change();
            curData->changes[operator_select_index] = false;
        }
    }
    // end if (iDiffCount > 0)
    if (!play_pos_updated) {
        TJBox_Float32 beat = curData->play_pos/4/240/16;
        if (beat > 128) {
            beat -= 128;
            curData->play_pos = beat*16*240*4;
        }
        curData->play_pos += 0.375f*curData->tempo*44100/curData->system_sample_rate;
        curDSP->transport(curData->play_pos);
    }
    // Get Buffer Data
    // DSP Processing
    TJBox_AudioSample *out_samples[] = {
        myBuffers->audio_out_l_samples,
        myBuffers->audio_out_r_samples,
    };
    curDSP->process(out_samples, BATCH_SIZE);
    // Silence Detection
    bool audio_out_l_silent = true;
    for (int i = 0; i < myBuffers->audio_out_l_sample_count; i++) {
        if (myBuffers->audio_out_l_samples[i] > kJBox_SilentThreshold || -myBuffers->audio_out_l_samples[i] > kJBox_SilentThreshold) {
            audio_out_l_silent = false;
            break;
        }
    }
    if (!audio_out_l_silent) {
        JBox_SetDSPBufferData(myBuffers->audio_out_l_buffer, 0, myBuffers->audio_out_l_sample_count, (TJBox_AudioSample *)myBuffers->audio_out_l_samples);
    }
    bool audio_out_r_silent = true;
    for (int i = 0; i < myBuffers->audio_out_r_sample_count; i++) {
        if (myBuffers->audio_out_r_samples[i] > kJBox_SilentThreshold || -myBuffers->audio_out_r_samples[i] > kJBox_SilentThreshold) {
            audio_out_r_silent = false;
            break;
        }
    }
    if (!audio_out_r_silent) {
        JBox_SetDSPBufferData(myBuffers->audio_out_r_buffer, 0, myBuffers->audio_out_r_sample_count, (TJBox_AudioSample *)myBuffers->audio_out_r_samples);
    }
    bool outDiff = false;
    // Write RT Owner
    if (curOutputs->note_on != prevOutputs->note_on) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[note_on_index], curOutputs->note_on);
        outDiff = true;
    }
    if (curOutputs->waveform_1 != prevOutputs->waveform_1) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_1_index], curOutputs->waveform_1);
        outDiff = true;
    }
    if (curOutputs->waveform_2 != prevOutputs->waveform_2) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_2_index], curOutputs->waveform_2);
        outDiff = true;
    }
    if (curOutputs->waveform_3 != prevOutputs->waveform_3) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_3_index], curOutputs->waveform_3);
        outDiff = true;
    }
    if (curOutputs->waveform_4 != prevOutputs->waveform_4) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_4_index], curOutputs->waveform_4);
        outDiff = true;
    }
    if (curOutputs->waveform_5 != prevOutputs->waveform_5) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_5_index], curOutputs->waveform_5);
        outDiff = true;
    }
    if (curOutputs->waveform_6 != prevOutputs->waveform_6) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_6_index], curOutputs->waveform_6);
        outDiff = true;
    }
    if (curOutputs->waveform_7 != prevOutputs->waveform_7) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_7_index], curOutputs->waveform_7);
        outDiff = true;
    }
    if (curOutputs->waveform_8 != prevOutputs->waveform_8) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_8_index], curOutputs->waveform_8);
        outDiff = true;
    }
    if (curOutputs->waveform_9 != prevOutputs->waveform_9) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_9_index], curOutputs->waveform_9);
        outDiff = true;
    }
    if (curOutputs->waveform_10 != prevOutputs->waveform_10) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_10_index], curOutputs->waveform_10);
        outDiff = true;
    }
    if (curOutputs->waveform_11 != prevOutputs->waveform_11) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_11_index], curOutputs->waveform_11);
        outDiff = true;
    }
    if (curOutputs->waveform_12 != prevOutputs->waveform_12) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_12_index], curOutputs->waveform_12);
        outDiff = true;
    }
    if (curOutputs->waveform_13 != prevOutputs->waveform_13) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_13_index], curOutputs->waveform_13);
        outDiff = true;
    }
    if (curOutputs->waveform_14 != prevOutputs->waveform_14) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_14_index], curOutputs->waveform_14);
        outDiff = true;
    }
    if (curOutputs->waveform_15 != prevOutputs->waveform_15) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_15_index], curOutputs->waveform_15);
        outDiff = true;
    }
    if (curOutputs->waveform_16 != prevOutputs->waveform_16) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_16_index], curOutputs->waveform_16);
        outDiff = true;
    }
    if (curOutputs->waveform_17 != prevOutputs->waveform_17) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_17_index], curOutputs->waveform_17);
        outDiff = true;
    }
    if (curOutputs->waveform_18 != prevOutputs->waveform_18) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_18_index], curOutputs->waveform_18);
        outDiff = true;
    }
    if (curOutputs->waveform_19 != prevOutputs->waveform_19) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_19_index], curOutputs->waveform_19);
        outDiff = true;
    }
    if (curOutputs->waveform_20 != prevOutputs->waveform_20) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_20_index], curOutputs->waveform_20);
        outDiff = true;
    }
    if (curOutputs->waveform_21 != prevOutputs->waveform_21) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_21_index], curOutputs->waveform_21);
        outDiff = true;
    }
    if (curOutputs->waveform_22 != prevOutputs->waveform_22) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_22_index], curOutputs->waveform_22);
        outDiff = true;
    }
    if (curOutputs->waveform_23 != prevOutputs->waveform_23) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_23_index], curOutputs->waveform_23);
        outDiff = true;
    }
    if (curOutputs->waveform_24 != prevOutputs->waveform_24) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_24_index], curOutputs->waveform_24);
        outDiff = true;
    }
    if (curOutputs->waveform_25 != prevOutputs->waveform_25) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_25_index], curOutputs->waveform_25);
        outDiff = true;
    }
    if (curOutputs->waveform_26 != prevOutputs->waveform_26) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_26_index], curOutputs->waveform_26);
        outDiff = true;
    }
    if (curOutputs->waveform_27 != prevOutputs->waveform_27) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_27_index], curOutputs->waveform_27);
        outDiff = true;
    }
    if (curOutputs->waveform_28 != prevOutputs->waveform_28) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_28_index], curOutputs->waveform_28);
        outDiff = true;
    }
    if (curOutputs->waveform_29 != prevOutputs->waveform_29) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_29_index], curOutputs->waveform_29);
        outDiff = true;
    }
    if (curOutputs->waveform_30 != prevOutputs->waveform_30) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_30_index], curOutputs->waveform_30);
        outDiff = true;
    }
    if (curOutputs->waveform_31 != prevOutputs->waveform_31) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_31_index], curOutputs->waveform_31);
        outDiff = true;
    }
    if (curOutputs->waveform_32 != prevOutputs->waveform_32) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_32_index], curOutputs->waveform_32);
        outDiff = true;
    }
    if (curOutputs->waveform_33 != prevOutputs->waveform_33) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_33_index], curOutputs->waveform_33);
        outDiff = true;
    }
    if (curOutputs->waveform_34 != prevOutputs->waveform_34) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_34_index], curOutputs->waveform_34);
        outDiff = true;
    }
    if (curOutputs->waveform_35 != prevOutputs->waveform_35) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_35_index], curOutputs->waveform_35);
        outDiff = true;
    }
    if (curOutputs->waveform_36 != prevOutputs->waveform_36) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_36_index], curOutputs->waveform_36);
        outDiff = true;
    }
    if (curOutputs->waveform_37 != prevOutputs->waveform_37) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_37_index], curOutputs->waveform_37);
        outDiff = true;
    }
    if (curOutputs->waveform_38 != prevOutputs->waveform_38) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_38_index], curOutputs->waveform_38);
        outDiff = true;
    }
    if (curOutputs->waveform_39 != prevOutputs->waveform_39) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_39_index], curOutputs->waveform_39);
        outDiff = true;
    }
    if (curOutputs->waveform_40 != prevOutputs->waveform_40) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_40_index], curOutputs->waveform_40);
        outDiff = true;
    }
    if (curOutputs->waveform_41 != prevOutputs->waveform_41) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_41_index], curOutputs->waveform_41);
        outDiff = true;
    }
    if (curOutputs->waveform_42 != prevOutputs->waveform_42) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_42_index], curOutputs->waveform_42);
        outDiff = true;
    }
    if (curOutputs->waveform_43 != prevOutputs->waveform_43) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_43_index], curOutputs->waveform_43);
        outDiff = true;
    }
    if (curOutputs->waveform_44 != prevOutputs->waveform_44) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_44_index], curOutputs->waveform_44);
        outDiff = true;
    }
    if (curOutputs->waveform_45 != prevOutputs->waveform_45) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_45_index], curOutputs->waveform_45);
        outDiff = true;
    }
    if (curOutputs->waveform_46 != prevOutputs->waveform_46) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_46_index], curOutputs->waveform_46);
        outDiff = true;
    }
    if (curOutputs->waveform_47 != prevOutputs->waveform_47) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_47_index], curOutputs->waveform_47);
        outDiff = true;
    }
    if (curOutputs->waveform_48 != prevOutputs->waveform_48) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_48_index], curOutputs->waveform_48);
        outDiff = true;
    }
    if (curOutputs->waveform_49 != prevOutputs->waveform_49) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_49_index], curOutputs->waveform_49);
        outDiff = true;
    }
    if (curOutputs->waveform_50 != prevOutputs->waveform_50) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_50_index], curOutputs->waveform_50);
        outDiff = true;
    }
    if (curOutputs->waveform_51 != prevOutputs->waveform_51) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_51_index], curOutputs->waveform_51);
        outDiff = true;
    }
    if (curOutputs->waveform_52 != prevOutputs->waveform_52) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_52_index], curOutputs->waveform_52);
        outDiff = true;
    }
    if (curOutputs->waveform_53 != prevOutputs->waveform_53) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_53_index], curOutputs->waveform_53);
        outDiff = true;
    }
    if (curOutputs->waveform_54 != prevOutputs->waveform_54) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_54_index], curOutputs->waveform_54);
        outDiff = true;
    }
    if (curOutputs->waveform_55 != prevOutputs->waveform_55) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_55_index], curOutputs->waveform_55);
        outDiff = true;
    }
    if (curOutputs->waveform_56 != prevOutputs->waveform_56) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_56_index], curOutputs->waveform_56);
        outDiff = true;
    }
    if (curOutputs->waveform_57 != prevOutputs->waveform_57) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_57_index], curOutputs->waveform_57);
        outDiff = true;
    }
    if (curOutputs->waveform_58 != prevOutputs->waveform_58) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_58_index], curOutputs->waveform_58);
        outDiff = true;
    }
    if (curOutputs->waveform_59 != prevOutputs->waveform_59) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_59_index], curOutputs->waveform_59);
        outDiff = true;
    }
    if (curOutputs->waveform_60 != prevOutputs->waveform_60) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_60_index], curOutputs->waveform_60);
        outDiff = true;
    }
    if (curOutputs->waveform_61 != prevOutputs->waveform_61) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_61_index], curOutputs->waveform_61);
        outDiff = true;
    }
    if (curOutputs->waveform_62 != prevOutputs->waveform_62) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_62_index], curOutputs->waveform_62);
        outDiff = true;
    }
    if (curOutputs->waveform_63 != prevOutputs->waveform_63) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_63_index], curOutputs->waveform_63);
        outDiff = true;
    }
    if (curOutputs->waveform_64 != prevOutputs->waveform_64) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_64_index], curOutputs->waveform_64);
        outDiff = true;
    }
    if (curOutputs->waveform_65 != prevOutputs->waveform_65) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_65_index], curOutputs->waveform_65);
        outDiff = true;
    }
    if (curOutputs->waveform_66 != prevOutputs->waveform_66) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_66_index], curOutputs->waveform_66);
        outDiff = true;
    }
    if (curOutputs->waveform_67 != prevOutputs->waveform_67) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_67_index], curOutputs->waveform_67);
        outDiff = true;
    }
    if (curOutputs->waveform_68 != prevOutputs->waveform_68) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_68_index], curOutputs->waveform_68);
        outDiff = true;
    }
    if (curOutputs->waveform_69 != prevOutputs->waveform_69) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_69_index], curOutputs->waveform_69);
        outDiff = true;
    }
    if (curOutputs->waveform_70 != prevOutputs->waveform_70) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_70_index], curOutputs->waveform_70);
        outDiff = true;
    }
    if (curOutputs->waveform_71 != prevOutputs->waveform_71) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_71_index], curOutputs->waveform_71);
        outDiff = true;
    }
    if (curOutputs->waveform_72 != prevOutputs->waveform_72) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_72_index], curOutputs->waveform_72);
        outDiff = true;
    }
    if (curOutputs->waveform_73 != prevOutputs->waveform_73) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_73_index], curOutputs->waveform_73);
        outDiff = true;
    }
    if (curOutputs->waveform_74 != prevOutputs->waveform_74) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_74_index], curOutputs->waveform_74);
        outDiff = true;
    }
    if (curOutputs->waveform_75 != prevOutputs->waveform_75) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_75_index], curOutputs->waveform_75);
        outDiff = true;
    }
    if (curOutputs->waveform_76 != prevOutputs->waveform_76) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_76_index], curOutputs->waveform_76);
        outDiff = true;
    }
    if (curOutputs->waveform_77 != prevOutputs->waveform_77) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_77_index], curOutputs->waveform_77);
        outDiff = true;
    }
    if (curOutputs->waveform_78 != prevOutputs->waveform_78) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_78_index], curOutputs->waveform_78);
        outDiff = true;
    }
    if (curOutputs->waveform_79 != prevOutputs->waveform_79) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_79_index], curOutputs->waveform_79);
        outDiff = true;
    }
    if (curOutputs->waveform_80 != prevOutputs->waveform_80) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_80_index], curOutputs->waveform_80);
        outDiff = true;
    }
    if (curOutputs->waveform_81 != prevOutputs->waveform_81) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_81_index], curOutputs->waveform_81);
        outDiff = true;
    }
    if (curOutputs->waveform_82 != prevOutputs->waveform_82) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_82_index], curOutputs->waveform_82);
        outDiff = true;
    }
    if (curOutputs->waveform_83 != prevOutputs->waveform_83) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_83_index], curOutputs->waveform_83);
        outDiff = true;
    }
    if (curOutputs->waveform_84 != prevOutputs->waveform_84) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[waveform_84_index], curOutputs->waveform_84);
        outDiff = true;
    }
    // Write CV Output
    if (curOutputs->cv_out_lfo_1 != prevOutputs->cv_out_lfo_1) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_lfo_1");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_lfo_1);
        outDiff = true;
    }
    if (curOutputs->cv_out_lfo_2 != prevOutputs->cv_out_lfo_2) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_lfo_2");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_lfo_2);
        outDiff = true;
    }
    if (curOutputs->cv_out_filter1_env != prevOutputs->cv_out_filter1_env) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_filter1_env");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_filter1_env);
        outDiff = true;
    }
    if (curOutputs->cv_out_filter2_env != prevOutputs->cv_out_filter2_env) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_filter2_env");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_filter2_env);
        outDiff = true;
    }
    if (curOutputs->cv_out_amp_env != prevOutputs->cv_out_amp_env) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_amp_env");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_amp_env);
        outDiff = true;
    }
    if (outDiff) {
        // Update previous outputs
        prevOutputs->copy(curOutputs);
    }
    // Release Native Objects
    curData->op1_wavetable = NULL;
    curData->op2_wavetable = NULL;
    curData->op3_wavetable = NULL;
    curData->op4_wavetable = NULL;
    curData->op5_wavetable = NULL;
    curData->op6_wavetable = NULL;
    // Store Data pointers
    myInstance->data_cur = curData;
    myInstance->data_prev = prevData;
    myInstance->outputs_cur = curOutputs;
    myInstance->outputs_prev = prevOutputs;
    // Store DSP pointers
    myInstance->dsp_cur = curDSP;
}


