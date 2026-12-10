-- Zero Hybrid Synthesizer Controller
-- Copyright 2017 Blamsoft, Inc.
format_version = "1.0"

sample_rate_setup = {
	native = {
		22050,
		44100,
		48000,
		88200,
		96000,
		192000
	}
}

rt_input_setup = {
	notify = {
		"/environment/*",
		"/note_states/*",
		"/transport/play_pos",
		"/transport/tempo",
		"/transport/request_reset_audio",
		"/custom_properties/*",
        "/audio_outputs/audio_out_l/*",
        "/audio_outputs/audio_out_r/*",
        "/cv_inputs/cv_in_gate/*",
        "/cv_inputs/cv_in_note/*",
        "/cv_inputs/cv_in_pw/*",
        "/cv_inputs/cv_in_mw/*",
        "/cv_inputs/cv_in_at/*",
        "/cv_inputs/cv_in_sust/*",
        "/cv_inputs/cv_in_1/*",
        "/cv_inputs/cv_in_2/*",
        "/cv_inputs/cv_in_3/*",
        "/cv_inputs/cv_in_4/*",
        "/cv_inputs/cv_in_vol/*",
        "/cv_inputs/cv_in_pan/*",
        "/cv_inputs/cv_in_cutoff/*",
        "/cv_inputs/cv_in_resonance/*",
        "/cv_inputs/cv_in_op1_pan/*",
        "/cv_inputs/cv_in_op2_pan/*",
        "/cv_inputs/cv_in_op3_pan/*",
        "/cv_inputs/cv_in_op4_pan/*",
        "/cv_inputs/cv_in_op5_pan/*",
        "/cv_inputs/cv_in_op6_pan/*",
        "/cv_inputs/cv_in_op1_vol/*",
        "/cv_inputs/cv_in_op2_vol/*",
        "/cv_inputs/cv_in_op3_vol/*",
        "/cv_inputs/cv_in_op4_vol/*",
        "/cv_inputs/cv_in_op5_vol/*",
        "/cv_inputs/cv_in_op6_vol/*",
        "/cv_inputs/cv_in_op1_mod/*",
        "/cv_inputs/cv_in_op2_mod/*",
        "/cv_inputs/cv_in_op3_mod/*",
        "/cv_inputs/cv_in_op4_mod/*",
        "/cv_inputs/cv_in_op5_mod/*",
        "/cv_inputs/cv_in_op6_mod/*",
        "/cv_inputs/cv_in_op1_pitch/*",
        "/cv_inputs/cv_in_op2_pitch/*",
        "/cv_inputs/cv_in_op3_pitch/*",
        "/cv_inputs/cv_in_op4_pitch/*",
        "/cv_inputs/cv_in_op5_pitch/*",
        "/cv_inputs/cv_in_op6_pitch/*",
        "/cv_inputs/cv_in_op1_phase/*",
        "/cv_inputs/cv_in_op2_phase/*",
        "/cv_inputs/cv_in_op3_phase/*",
        "/cv_inputs/cv_in_op4_phase/*",
        "/cv_inputs/cv_in_op5_phase/*",
        "/cv_inputs/cv_in_op6_phase/*",
        "/cv_outputs/cv_out_lfo_1/*",
        "/cv_outputs/cv_out_lfo_2/*",
        "/cv_outputs/cv_out_filter1_env/*",
        "/cv_outputs/cv_out_filter2_env/*",
        "/cv_outputs/cv_out_amp_env/*",
	}
}

-- user_code
rtc_bindings = {
    { source = "/custom_properties/op1_waveshape", dest = "/global_rtc/op1_calculate" },
    { source = "/custom_properties/op1_num_harmonics", dest = "/global_rtc/op1_calculate" },
    { source = "/custom_properties/op1_ratio", dest = "/global_rtc/op1_calculate" },
    { source = "/custom_properties/op1_phase_coherence", dest = "/global_rtc/op1_calculate" },
    { source = "/custom_properties/op1_magnitudes", dest = "/global_rtc/op1_calculate" },
    { source = "/custom_properties/op1_phases", dest = "/global_rtc/op1_calculate" },
    { source = "/custom_properties/harmonics_normalization", dest = "/global_rtc/op1_calculate" },

    { source = "/custom_properties/op2_waveshape", dest = "/global_rtc/op2_calculate" },
    { source = "/custom_properties/op2_num_harmonics", dest = "/global_rtc/op2_calculate" },
    { source = "/custom_properties/op2_ratio", dest = "/global_rtc/op2_calculate" },
    { source = "/custom_properties/op2_phase_coherence", dest = "/global_rtc/op2_calculate" },
    { source = "/custom_properties/op2_magnitudes", dest = "/global_rtc/op2_calculate" },
    { source = "/custom_properties/op2_phases", dest = "/global_rtc/op2_calculate" },
    { source = "/custom_properties/harmonics_normalization", dest = "/global_rtc/op2_calculate" },

    { source = "/custom_properties/op3_waveshape", dest = "/global_rtc/op3_calculate" },
    { source = "/custom_properties/op3_num_harmonics", dest = "/global_rtc/op3_calculate" },
    { source = "/custom_properties/op3_ratio", dest = "/global_rtc/op3_calculate" },
    { source = "/custom_properties/op3_phase_coherence", dest = "/global_rtc/op3_calculate" },
    { source = "/custom_properties/op3_magnitudes", dest = "/global_rtc/op3_calculate" },
    { source = "/custom_properties/op3_phases", dest = "/global_rtc/op3_calculate" },
    { source = "/custom_properties/harmonics_normalization", dest = "/global_rtc/op3_calculate" },

    { source = "/custom_properties/op4_waveshape", dest = "/global_rtc/op4_calculate" },
    { source = "/custom_properties/op4_num_harmonics", dest = "/global_rtc/op4_calculate" },
    { source = "/custom_properties/op4_ratio", dest = "/global_rtc/op4_calculate" },
    { source = "/custom_properties/op4_phase_coherence", dest = "/global_rtc/op4_calculate" },
    { source = "/custom_properties/op4_magnitudes", dest = "/global_rtc/op4_calculate" },
    { source = "/custom_properties/op4_phases", dest = "/global_rtc/op4_calculate" },
    { source = "/custom_properties/harmonics_normalization", dest = "/global_rtc/op4_calculate" },

    { source = "/custom_properties/op5_waveshape", dest = "/global_rtc/op5_calculate" },
    { source = "/custom_properties/op5_num_harmonics", dest = "/global_rtc/op5_calculate" },
    { source = "/custom_properties/op5_ratio", dest = "/global_rtc/op5_calculate" },
    { source = "/custom_properties/op5_phase_coherence", dest = "/global_rtc/op5_calculate" },
    { source = "/custom_properties/op5_magnitudes", dest = "/global_rtc/op5_calculate" },
    { source = "/custom_properties/op5_phases", dest = "/global_rtc/op5_calculate" },
    { source = "/custom_properties/harmonics_normalization", dest = "/global_rtc/op5_calculate" },

    { source = "/custom_properties/op6_waveshape", dest = "/global_rtc/op6_calculate" },
    { source = "/custom_properties/op6_num_harmonics", dest = "/global_rtc/op6_calculate" },
    { source = "/custom_properties/op6_ratio", dest = "/global_rtc/op6_calculate" },
    { source = "/custom_properties/op6_phase_coherence", dest = "/global_rtc/op6_calculate" },
    { source = "/custom_properties/op6_magnitudes", dest = "/global_rtc/op6_calculate" },
    { source = "/custom_properties/op6_phases", dest = "/global_rtc/op6_calculate" },
    { source = "/custom_properties/harmonics_normalization", dest = "/global_rtc/op6_calculate" },
}

function str2num_byte(str)
    if (str == "") then
        return 0
    end
    local num = tonumber(str, 16)
    return num
end

function get_num_byte(str, i)
    local start = 1 + (i-1)*2
    local stop = 2 + (i-1)*2
    local substr = string.sub(str, start, stop)
    return str2num_byte(substr)
end

global_rtc = {
	op1_calculate = function (source_property_path, new_value)
        local op1_waveshape = jbox.load_property("/custom_properties/op1_waveshape")
        local op1_num_harmonics = jbox.load_property("/custom_properties/op1_num_harmonics")
        local op1_ratio = jbox.load_property("/custom_properties/op1_ratio")
        local op1_phase_coherence = jbox.load_property("/custom_properties/op1_phase_coherence")
        local op1_magnitudes = jbox.load_property("/custom_properties/op1_magnitudes")
        if (string.len(op1_magnitudes) == 8) then
            for i = 2, 126 do
                op1_magnitudes = op1_magnitudes .. "00000000"
            end
        end
        local op1_phases = jbox.load_property("/custom_properties/op1_phases")
        if (string.len(op1_phases) == 8) then
            for i = 2, 126 do
                op1_phases = op1_phases .. "00000000"
            end
        end
        local harmonics_normalization = jbox.load_property("/custom_properties/harmonics_normalization")
        local normalize = get_num_byte(harmonics_normalization, 1)
        local new_no = jbox.make_native_object_ro("GenTable", {op1_waveshape, op1_num_harmonics, op1_ratio, op1_phase_coherence, op1_magnitudes, op1_phases, normalize})
        jbox.store_property("/custom_properties/op1_wavetable", new_no);
	end,
	op2_calculate = function (source_property_path, new_value)
        local op2_waveshape = jbox.load_property("/custom_properties/op2_waveshape")
        local op2_num_harmonics = jbox.load_property("/custom_properties/op2_num_harmonics")
        local op2_ratio = jbox.load_property("/custom_properties/op2_ratio")
        local op2_phase_coherence = jbox.load_property("/custom_properties/op2_phase_coherence")
        local op2_magnitudes = jbox.load_property("/custom_properties/op2_magnitudes")
        if (string.len(op2_magnitudes) == 8) then
            for i = 2, 126 do
                op2_magnitudes = op2_magnitudes .. "00000000"
            end
        end
        local op2_phases = jbox.load_property("/custom_properties/op2_phases")
        if (string.len(op2_phases) == 8) then
            for i = 2, 126 do
                op2_phases = op2_phases .. "00000000"
            end
        end
        local harmonics_normalization = jbox.load_property("/custom_properties/harmonics_normalization")
        local normalize = get_num_byte(harmonics_normalization, 2)
        local new_no = jbox.make_native_object_ro("GenTable", {op2_waveshape, op2_num_harmonics, op2_ratio, op2_phase_coherence, op2_magnitudes, op2_phases, normalize})
        jbox.store_property("/custom_properties/op2_wavetable", new_no);
	end,
	op3_calculate = function (source_property_path, new_value)
        local op3_waveshape = jbox.load_property("/custom_properties/op3_waveshape")
        local op3_num_harmonics = jbox.load_property("/custom_properties/op3_num_harmonics")
        local op3_ratio = jbox.load_property("/custom_properties/op3_ratio")
        local op3_phase_coherence = jbox.load_property("/custom_properties/op3_phase_coherence")
        local op3_magnitudes = jbox.load_property("/custom_properties/op3_magnitudes")
        if (string.len(op3_magnitudes) == 8) then
            for i = 2, 126 do
                op3_magnitudes = op3_magnitudes .. "00000000"
            end
        end
        local op3_phases = jbox.load_property("/custom_properties/op3_phases")
        if (string.len(op3_phases) == 8) then
            for i = 2, 126 do
                op3_phases = op3_phases .. "00000000"
            end
        end
        local harmonics_normalization = jbox.load_property("/custom_properties/harmonics_normalization")
        local normalize = get_num_byte(harmonics_normalization, 3)
        local new_no = jbox.make_native_object_ro("GenTable", {op3_waveshape, op3_num_harmonics, op3_ratio, op3_phase_coherence, op3_magnitudes, op3_phases, normalize})
        jbox.store_property("/custom_properties/op3_wavetable", new_no);
	end,
	op4_calculate = function (source_property_path, new_value)
        local op4_waveshape = jbox.load_property("/custom_properties/op4_waveshape")
        local op4_num_harmonics = jbox.load_property("/custom_properties/op4_num_harmonics")
        local op4_ratio = jbox.load_property("/custom_properties/op4_ratio")
        local op4_phase_coherence = jbox.load_property("/custom_properties/op4_phase_coherence")
        local op4_magnitudes = jbox.load_property("/custom_properties/op4_magnitudes")
        if (string.len(op4_magnitudes) == 8) then
            for i = 2, 126 do
                op4_magnitudes = op4_magnitudes .. "00000000"
            end
        end
        local op4_phases = jbox.load_property("/custom_properties/op4_phases")
        if (string.len(op4_phases) == 8) then
            for i = 2, 126 do
                op4_phases = op4_phases .. "00000000"
            end
        end
        local harmonics_normalization = jbox.load_property("/custom_properties/harmonics_normalization")
        local normalize = get_num_byte(harmonics_normalization, 4)
        local new_no = jbox.make_native_object_ro("GenTable", {op4_waveshape, op4_num_harmonics, op4_ratio, op4_phase_coherence, op4_magnitudes, op4_phases, normalize})
        jbox.store_property("/custom_properties/op4_wavetable", new_no);
	end,
	op5_calculate = function (source_property_path, new_value)
        local op5_waveshape = jbox.load_property("/custom_properties/op5_waveshape")
        local op5_num_harmonics = jbox.load_property("/custom_properties/op5_num_harmonics")
        local op5_ratio = jbox.load_property("/custom_properties/op5_ratio")
        local op5_phase_coherence = jbox.load_property("/custom_properties/op5_phase_coherence")
        local op5_magnitudes = jbox.load_property("/custom_properties/op5_magnitudes")
        if (string.len(op5_magnitudes) == 8) then
            for i = 2, 126 do
                op5_magnitudes = op5_magnitudes .. "00000000"
            end
        end
        local op5_phases = jbox.load_property("/custom_properties/op5_phases")
        if (string.len(op5_phases) == 8) then
            for i = 2, 126 do
                op5_phases = op5_phases .. "00000000"
            end
        end
        local harmonics_normalization = jbox.load_property("/custom_properties/harmonics_normalization")
        local normalize = get_num_byte(harmonics_normalization, 5)
        local new_no = jbox.make_native_object_ro("GenTable", {op5_waveshape, op5_num_harmonics, op5_ratio, op5_phase_coherence, op5_magnitudes, op5_phases, normalize})
        jbox.store_property("/custom_properties/op5_wavetable", new_no);
	end,
	op6_calculate = function (source_property_path, new_value)
        local op6_waveshape = jbox.load_property("/custom_properties/op6_waveshape")
        local op6_num_harmonics = jbox.load_property("/custom_properties/op6_num_harmonics")
        local op6_ratio = jbox.load_property("/custom_properties/op6_ratio")
        local op6_phase_coherence = jbox.load_property("/custom_properties/op6_phase_coherence")
        local op6_magnitudes = jbox.load_property("/custom_properties/op6_magnitudes")
        if (string.len(op6_magnitudes) == 8) then
            for i = 2, 126 do
                op6_magnitudes = op6_magnitudes .. "00000000"
            end
        end
        local op6_phases = jbox.load_property("/custom_properties/op6_phases")
        if (string.len(op6_phases) == 8) then
            for i = 2, 126 do
                op6_phases = op6_phases .. "00000000"
            end
        end
        local harmonics_normalization = jbox.load_property("/custom_properties/harmonics_normalization")
        local normalize = get_num_byte(harmonics_normalization, 6)
        local new_no = jbox.make_native_object_ro("GenTable", {op6_waveshape, op6_num_harmonics, op6_ratio, op6_phase_coherence, op6_magnitudes, op6_phases, normalize})
        jbox.store_property("/custom_properties/op6_wavetable", new_no);
	end,
}


