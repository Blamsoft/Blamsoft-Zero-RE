-- Zero Hybrid Synthesizer Properties Script
-- Copyright 2017 Blamsoft, Inc.
format_version = "2.0"

custom_properties = jbox.property_set{
    document_owner = {
        properties = {
            pitch_bend = jbox.performance_pitchbend{
                property_tag = 0,
                ui_name = jbox.ui_text("Pitch Wheel"),
            },
            mod_wheel = jbox.performance_modwheel{
                property_tag = 1,
                ui_name = jbox.ui_text("Mod Wheel"),
            },
            expression = jbox.performance_expression{
                property_tag = 2,
            },
            aftertouch = jbox.performance_aftertouch{
                property_tag = 3,
            },
            breath_control = jbox.performance_breathcontrol{
                property_tag = 4,
            },
            sustain_pedal = jbox.performance_sustainpedal{
                property_tag = 5,
            },
            glide = jbox.number{
                property_tag = 6,
                default = 0,
                ui_name = jbox.ui_text("Glide"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            pitch_wheel_range = jbox.number{
                property_tag = 7,
                default = 12,
                steps = 25,
                ui_name = jbox.ui_text("Pitch Wheel Range"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("  0"),
                    jbox.ui_text("  1"),
                    jbox.ui_text("  2"),
                    jbox.ui_text("  3"),
                    jbox.ui_text("  4"),
                    jbox.ui_text("  5"),
                    jbox.ui_text("  6"),
                    jbox.ui_text("  7"),
                    jbox.ui_text("  8"),
                    jbox.ui_text("  9"),
                    jbox.ui_text(" 10"),
                    jbox.ui_text(" 11"),
                    jbox.ui_text(" 12"),
                    jbox.ui_text(" 13"),
                    jbox.ui_text(" 14"),
                    jbox.ui_text(" 15"),
                    jbox.ui_text(" 16"),
                    jbox.ui_text(" 17"),
                    jbox.ui_text(" 18"),
                    jbox.ui_text(" 19"),
                    jbox.ui_text(" 20"),
                    jbox.ui_text(" 21"),
                    jbox.ui_text(" 22"),
                    jbox.ui_text(" 23"),
                    jbox.ui_text(" 24"),
                },
            },
            legato = jbox.boolean{
                property_tag = 8,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Monophonic Legato"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            polyphony = jbox.number{
                property_tag = 9,
                default = 7,
                steps = 12,
                ui_name = jbox.ui_text("Polyphony"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("  1"),
                    jbox.ui_text("  2"),
                    jbox.ui_text("  3"),
                    jbox.ui_text("  4"),
                    jbox.ui_text("  5"),
                    jbox.ui_text("  6"),
                    jbox.ui_text("  7"),
                    jbox.ui_text("  8"),
                    jbox.ui_text("  9"),
                    jbox.ui_text(" 10"),
                    jbox.ui_text(" 11"),
                    jbox.ui_text(" 12"),
                },
            },
            volume = jbox.number{
                property_tag = 10,
                default = 0.7,
                ui_name = jbox.ui_text("Volume"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_lfo_sync = jbox.number{
                property_tag = 11,
                default = 12,
                steps = 22,
                ui_name = jbox.ui_text("Op 1 LFO Sync"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Free"),
                    jbox.ui_text("Key Reset"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op2_lfo_sync = jbox.number{
                property_tag = 12,
                default = 12,
                steps = 22,
                ui_name = jbox.ui_text("Op 2 LFO Sync"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Free"),
                    jbox.ui_text("Key Reset"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op3_lfo_sync = jbox.number{
                property_tag = 13,
                default = 12,
                steps = 22,
                ui_name = jbox.ui_text("Op 3 LFO Sync"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Free"),
                    jbox.ui_text("Key Reset"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op4_lfo_sync = jbox.number{
                property_tag = 14,
                default = 12,
                steps = 22,
                ui_name = jbox.ui_text("Op 4 LFO Sync"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Free"),
                    jbox.ui_text("Key Reset"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op5_lfo_sync = jbox.number{
                property_tag = 15,
                default = 12,
                steps = 22,
                ui_name = jbox.ui_text("Op 5 LFO Sync"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Free"),
                    jbox.ui_text("Key Reset"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op6_lfo_sync = jbox.number{
                property_tag = 16,
                default = 12,
                steps = 22,
                ui_name = jbox.ui_text("Op 6 LFO Sync"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Free"),
                    jbox.ui_text("Key Reset"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op1_lfo_rate = jbox.number{
                property_tag = 17,
                default = 0.25,
                ui_name = jbox.ui_text("Op 1 LFO Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 0.1*math.pow(10, 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (1/3)*math.log10(gui_value/0.1);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            op2_lfo_rate = jbox.number{
                property_tag = 18,
                default = 0.25,
                ui_name = jbox.ui_text("Op 2 LFO Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 0.1*math.pow(10, 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (1/3)*math.log10(gui_value/0.1);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            op3_lfo_rate = jbox.number{
                property_tag = 19,
                default = 0.25,
                ui_name = jbox.ui_text("Op 3 LFO Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 0.1*math.pow(10, 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (1/3)*math.log10(gui_value/0.1);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            op4_lfo_rate = jbox.number{
                property_tag = 20,
                default = 0.25,
                ui_name = jbox.ui_text("Op 4 LFO Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 0.1*math.pow(10, 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (1/3)*math.log10(gui_value/0.1);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            op5_lfo_rate = jbox.number{
                property_tag = 21,
                default = 0.25,
                ui_name = jbox.ui_text("Op 5 LFO Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 0.1*math.pow(10, 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (1/3)*math.log10(gui_value/0.1);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            op6_lfo_rate = jbox.number{
                property_tag = 22,
                default = 0.25,
                ui_name = jbox.ui_text("Op 6 LFO Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 0.1*math.pow(10, 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (1/3)*math.log10(gui_value/0.1);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            op1_lfo_waveshape = jbox.number{
                property_tag = 23,
                default = 0,
                ui_name = jbox.ui_text("Op 1 LFO Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_lfo_waveshape = jbox.number{
                property_tag = 24,
                default = 0,
                ui_name = jbox.ui_text("Op 2 LFO Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_lfo_waveshape = jbox.number{
                property_tag = 25,
                default = 0,
                ui_name = jbox.ui_text("Op 3 LFO Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_lfo_waveshape = jbox.number{
                property_tag = 26,
                default = 0,
                ui_name = jbox.ui_text("Op 4 LFO Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_lfo_waveshape = jbox.number{
                property_tag = 27,
                default = 0,
                ui_name = jbox.ui_text("Op 5 LFO Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_lfo_waveshape = jbox.number{
                property_tag = 28,
                default = 0,
                ui_name = jbox.ui_text("Op 6 LFO Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_lfo_pan_amount = jbox.number{
                property_tag = 29,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 LFO Pan Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_lfo_pan_amount = jbox.number{
                property_tag = 30,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 LFO Pan Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_lfo_pan_amount = jbox.number{
                property_tag = 31,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 LFO Pan Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_lfo_pan_amount = jbox.number{
                property_tag = 32,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 LFO Pan Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_lfo_pan_amount = jbox.number{
                property_tag = 33,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 LFO Pan Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_lfo_pan_amount = jbox.number{
                property_tag = 34,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 LFO Pan Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_lfo_vol_amount = jbox.number{
                property_tag = 35,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 LFO Volume Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_lfo_vol_amount = jbox.number{
                property_tag = 36,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 LFO Volume Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_lfo_vol_amount = jbox.number{
                property_tag = 37,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 LFO Volume Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_lfo_vol_amount = jbox.number{
                property_tag = 38,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 LFO Volume Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_lfo_vol_amount = jbox.number{
                property_tag = 39,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 LFO Volume Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_lfo_vol_amount = jbox.number{
                property_tag = 40,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 LFO Volume Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_lfo_mod_amount = jbox.number{
                property_tag = 41,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 LFO Modulation Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_lfo_mod_amount = jbox.number{
                property_tag = 42,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 LFO Modulation Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_lfo_mod_amount = jbox.number{
                property_tag = 43,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 LFO Modulation Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_lfo_mod_amount = jbox.number{
                property_tag = 44,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 LFO Modulation Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_lfo_mod_amount = jbox.number{
                property_tag = 45,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 LFO Modulation Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_lfo_mod_amount = jbox.number{
                property_tag = 46,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 LFO Modulation Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_lfo_pitch_amount = jbox.number{
                property_tag = 47,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 LFO Pitch Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_lfo_pitch_amount = jbox.number{
                property_tag = 48,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 LFO Pitch Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_lfo_pitch_amount = jbox.number{
                property_tag = 49,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 LFO Pitch Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_lfo_pitch_amount = jbox.number{
                property_tag = 50,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 LFO Pitch Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_lfo_pitch_amount = jbox.number{
                property_tag = 51,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 LFO Pitch Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_lfo_pitch_amount = jbox.number{
                property_tag = 52,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 LFO Pitch Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_lfo_phase_amount = jbox.number{
                property_tag = 53,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 LFO Phase Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_lfo_phase_amount = jbox.number{
                property_tag = 54,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 LFO Phase Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_lfo_phase_amount = jbox.number{
                property_tag = 55,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 LFO Phase Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_lfo_phase_amount = jbox.number{
                property_tag = 56,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 LFO Phase Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_lfo_phase_amount = jbox.number{
                property_tag = 57,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 LFO Phase Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_lfo_phase_amount = jbox.number{
                property_tag = 58,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 LFO Phase Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            lfo_select = jbox.number{
                property_tag = 59,
                default = 0,
                ui_name = jbox.ui_text("Global LFO Selection"),
                steps = 2,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            lfo_1_sync = jbox.number{
                property_tag = 60,
                default = 12,
                steps = 22,
                ui_name = jbox.ui_text("LFO 1 Sync"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Free"),
                    jbox.ui_text("Key Reset"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            lfo_2_sync = jbox.number{
                property_tag = 61,
                default = 12,
                steps = 22,
                ui_name = jbox.ui_text("LFO 2 Sync"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Free"),
                    jbox.ui_text("Key Reset"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            lfo_1_rate = jbox.number{
                property_tag = 62,
                default = 0.25,
                ui_name = jbox.ui_text("LFO 1 Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 0.1*math.pow(10, 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (1/3)*math.log10(gui_value/0.1);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            lfo_2_rate = jbox.number{
                property_tag = 63,
                default = 0.25,
                ui_name = jbox.ui_text("LFO 2 Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 0.1*math.pow(10, 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (1/3)*math.log10(gui_value/0.1);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            lfo_1_waveshape = jbox.number{
                property_tag = 64,
                default = 0,
                ui_name = jbox.ui_text("LFO 1 Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            lfo_2_waveshape = jbox.number{
                property_tag = 65,
                default = 0,
                ui_name = jbox.ui_text("LFO 2 Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_coarse_semitones = jbox.number{
                property_tag = 66,
                default = 36,
                ui_name = jbox.ui_text("Op 1 Coarse Semitones"),
                steps = 73,
                ui_type = jbox.ui_linear{
                    min = -36,
                    max = 36,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op2_coarse_semitones = jbox.number{
                property_tag = 67,
                default = 36,
                ui_name = jbox.ui_text("Op 2 Coarse Semitones"),
                steps = 73,
                ui_type = jbox.ui_linear{
                    min = -36,
                    max = 36,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op3_coarse_semitones = jbox.number{
                property_tag = 68,
                default = 36,
                ui_name = jbox.ui_text("Op 3 Coarse Semitones"),
                steps = 73,
                ui_type = jbox.ui_linear{
                    min = -36,
                    max = 36,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op4_coarse_semitones = jbox.number{
                property_tag = 69,
                default = 36,
                ui_name = jbox.ui_text("Op 4 Coarse Semitones"),
                steps = 73,
                ui_type = jbox.ui_linear{
                    min = -36,
                    max = 36,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op5_coarse_semitones = jbox.number{
                property_tag = 70,
                default = 36,
                ui_name = jbox.ui_text("Op 5 Coarse Semitones"),
                steps = 73,
                ui_type = jbox.ui_linear{
                    min = -36,
                    max = 36,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op6_coarse_semitones = jbox.number{
                property_tag = 71,
                default = 36,
                ui_name = jbox.ui_text("Op 6 Coarse Semitones"),
                steps = 73,
                ui_type = jbox.ui_linear{
                    min = -36,
                    max = 36,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op1_freq_fine = jbox.number{
                property_tag = 72,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Fine Semitones"),
                ui_type = jbox.ui_linear{
                    min = -0.5,
                    max = 0.5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op2_freq_fine = jbox.number{
                property_tag = 73,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Fine Semitones"),
                ui_type = jbox.ui_linear{
                    min = -0.5,
                    max = 0.5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op3_freq_fine = jbox.number{
                property_tag = 74,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Fine Semitones"),
                ui_type = jbox.ui_linear{
                    min = -0.5,
                    max = 0.5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op4_freq_fine = jbox.number{
                property_tag = 75,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Fine Semitones"),
                ui_type = jbox.ui_linear{
                    min = -0.5,
                    max = 0.5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op5_freq_fine = jbox.number{
                property_tag = 76,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Fine Semitones"),
                ui_type = jbox.ui_linear{
                    min = -0.5,
                    max = 0.5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op6_freq_fine = jbox.number{
                property_tag = 77,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Fine Semitones"),
                ui_type = jbox.ui_linear{
                    min = -0.5,
                    max = 0.5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op1_noise_mix = jbox.number{
                property_tag = 78,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Noise Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_noise_mix = jbox.number{
                property_tag = 79,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Noise Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_noise_mix = jbox.number{
                property_tag = 80,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Noise Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_noise_mix = jbox.number{
                property_tag = 81,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Noise Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_noise_mix = jbox.number{
                property_tag = 82,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Noise Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_noise_mix = jbox.number{
                property_tag = 83,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Noise Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_volume = jbox.number{
                property_tag = 84,
                default = 1,
                ui_name = jbox.ui_text("Op 1 Volume"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_volume = jbox.number{
                property_tag = 85,
                default = 1,
                ui_name = jbox.ui_text("Op 2 Volume"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_volume = jbox.number{
                property_tag = 86,
                default = 1,
                ui_name = jbox.ui_text("Op 3 Volume"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_volume = jbox.number{
                property_tag = 87,
                default = 1,
                ui_name = jbox.ui_text("Op 4 Volume"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_volume = jbox.number{
                property_tag = 88,
                default = 1,
                ui_name = jbox.ui_text("Op 5 Volume"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_volume = jbox.number{
                property_tag = 89,
                default = 1,
                ui_name = jbox.ui_text("Op 6 Volume"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_waveshape = jbox.number{
                property_tag = 90,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_waveshape = jbox.number{
                property_tag = 91,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_waveshape = jbox.number{
                property_tag = 92,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_waveshape = jbox.number{
                property_tag = 93,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_waveshape = jbox.number{
                property_tag = 94,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_waveshape = jbox.number{
                property_tag = 95,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Wave"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_num_harmonics = jbox.number{
                property_tag = 96,
                default = 100,
                steps = 101,
                ui_name = jbox.ui_text("Op 1 Number of Harmonics"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1"),
                    jbox.ui_text("2"),
                    jbox.ui_text("3"),
                    jbox.ui_text("4"),
                    jbox.ui_text("5"),
                    jbox.ui_text("6"),
                    jbox.ui_text("7"),
                    jbox.ui_text("8"),
                    jbox.ui_text("9"),
                    jbox.ui_text("10"),
                    jbox.ui_text("11"),
                    jbox.ui_text("12"),
                    jbox.ui_text("13"),
                    jbox.ui_text("14"),
                    jbox.ui_text("15"),
                    jbox.ui_text("16"),
                    jbox.ui_text("17"),
                    jbox.ui_text("18"),
                    jbox.ui_text("19"),
                    jbox.ui_text("20"),
                    jbox.ui_text("21"),
                    jbox.ui_text("22"),
                    jbox.ui_text("23"),
                    jbox.ui_text("24"),
                    jbox.ui_text("25"),
                    jbox.ui_text("26"),
                    jbox.ui_text("27"),
                    jbox.ui_text("28"),
                    jbox.ui_text("29"),
                    jbox.ui_text("30"),
                    jbox.ui_text("31"),
                    jbox.ui_text("32"),
                    jbox.ui_text("33"),
                    jbox.ui_text("34"),
                    jbox.ui_text("35"),
                    jbox.ui_text("36"),
                    jbox.ui_text("37"),
                    jbox.ui_text("38"),
                    jbox.ui_text("39"),
                    jbox.ui_text("40"),
                    jbox.ui_text("41"),
                    jbox.ui_text("42"),
                    jbox.ui_text("43"),
                    jbox.ui_text("44"),
                    jbox.ui_text("45"),
                    jbox.ui_text("46"),
                    jbox.ui_text("47"),
                    jbox.ui_text("48"),
                    jbox.ui_text("49"),
                    jbox.ui_text("50"),
                    jbox.ui_text("51"),
                    jbox.ui_text("52"),
                    jbox.ui_text("53"),
                    jbox.ui_text("54"),
                    jbox.ui_text("55"),
                    jbox.ui_text("56"),
                    jbox.ui_text("57"),
                    jbox.ui_text("58"),
                    jbox.ui_text("59"),
                    jbox.ui_text("60"),
                    jbox.ui_text("61"),
                    jbox.ui_text("62"),
                    jbox.ui_text("63"),
                    jbox.ui_text("64"),
                    jbox.ui_text("65"),
                    jbox.ui_text("66"),
                    jbox.ui_text("67"),
                    jbox.ui_text("68"),
                    jbox.ui_text("69"),
                    jbox.ui_text("70"),
                    jbox.ui_text("71"),
                    jbox.ui_text("72"),
                    jbox.ui_text("73"),
                    jbox.ui_text("74"),
                    jbox.ui_text("75"),
                    jbox.ui_text("76"),
                    jbox.ui_text("77"),
                    jbox.ui_text("78"),
                    jbox.ui_text("79"),
                    jbox.ui_text("80"),
                    jbox.ui_text("81"),
                    jbox.ui_text("82"),
                    jbox.ui_text("83"),
                    jbox.ui_text("84"),
                    jbox.ui_text("85"),
                    jbox.ui_text("86"),
                    jbox.ui_text("87"),
                    jbox.ui_text("88"),
                    jbox.ui_text("89"),
                    jbox.ui_text("90"),
                    jbox.ui_text("91"),
                    jbox.ui_text("92"),
                    jbox.ui_text("93"),
                    jbox.ui_text("94"),
                    jbox.ui_text("95"),
                    jbox.ui_text("96"),
                    jbox.ui_text("97"),
                    jbox.ui_text("98"),
                    jbox.ui_text("99"),
                    jbox.ui_text("100"),
                    jbox.ui_text("All"),
                },
            },
            op2_num_harmonics = jbox.number{
                property_tag = 97,
                default = 100,
                steps = 101,
                ui_name = jbox.ui_text("Op 2 Number of Harmonics"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1"),
                    jbox.ui_text("2"),
                    jbox.ui_text("3"),
                    jbox.ui_text("4"),
                    jbox.ui_text("5"),
                    jbox.ui_text("6"),
                    jbox.ui_text("7"),
                    jbox.ui_text("8"),
                    jbox.ui_text("9"),
                    jbox.ui_text("10"),
                    jbox.ui_text("11"),
                    jbox.ui_text("12"),
                    jbox.ui_text("13"),
                    jbox.ui_text("14"),
                    jbox.ui_text("15"),
                    jbox.ui_text("16"),
                    jbox.ui_text("17"),
                    jbox.ui_text("18"),
                    jbox.ui_text("19"),
                    jbox.ui_text("20"),
                    jbox.ui_text("21"),
                    jbox.ui_text("22"),
                    jbox.ui_text("23"),
                    jbox.ui_text("24"),
                    jbox.ui_text("25"),
                    jbox.ui_text("26"),
                    jbox.ui_text("27"),
                    jbox.ui_text("28"),
                    jbox.ui_text("29"),
                    jbox.ui_text("30"),
                    jbox.ui_text("31"),
                    jbox.ui_text("32"),
                    jbox.ui_text("33"),
                    jbox.ui_text("34"),
                    jbox.ui_text("35"),
                    jbox.ui_text("36"),
                    jbox.ui_text("37"),
                    jbox.ui_text("38"),
                    jbox.ui_text("39"),
                    jbox.ui_text("40"),
                    jbox.ui_text("41"),
                    jbox.ui_text("42"),
                    jbox.ui_text("43"),
                    jbox.ui_text("44"),
                    jbox.ui_text("45"),
                    jbox.ui_text("46"),
                    jbox.ui_text("47"),
                    jbox.ui_text("48"),
                    jbox.ui_text("49"),
                    jbox.ui_text("50"),
                    jbox.ui_text("51"),
                    jbox.ui_text("52"),
                    jbox.ui_text("53"),
                    jbox.ui_text("54"),
                    jbox.ui_text("55"),
                    jbox.ui_text("56"),
                    jbox.ui_text("57"),
                    jbox.ui_text("58"),
                    jbox.ui_text("59"),
                    jbox.ui_text("60"),
                    jbox.ui_text("61"),
                    jbox.ui_text("62"),
                    jbox.ui_text("63"),
                    jbox.ui_text("64"),
                    jbox.ui_text("65"),
                    jbox.ui_text("66"),
                    jbox.ui_text("67"),
                    jbox.ui_text("68"),
                    jbox.ui_text("69"),
                    jbox.ui_text("70"),
                    jbox.ui_text("71"),
                    jbox.ui_text("72"),
                    jbox.ui_text("73"),
                    jbox.ui_text("74"),
                    jbox.ui_text("75"),
                    jbox.ui_text("76"),
                    jbox.ui_text("77"),
                    jbox.ui_text("78"),
                    jbox.ui_text("79"),
                    jbox.ui_text("80"),
                    jbox.ui_text("81"),
                    jbox.ui_text("82"),
                    jbox.ui_text("83"),
                    jbox.ui_text("84"),
                    jbox.ui_text("85"),
                    jbox.ui_text("86"),
                    jbox.ui_text("87"),
                    jbox.ui_text("88"),
                    jbox.ui_text("89"),
                    jbox.ui_text("90"),
                    jbox.ui_text("91"),
                    jbox.ui_text("92"),
                    jbox.ui_text("93"),
                    jbox.ui_text("94"),
                    jbox.ui_text("95"),
                    jbox.ui_text("96"),
                    jbox.ui_text("97"),
                    jbox.ui_text("98"),
                    jbox.ui_text("99"),
                    jbox.ui_text("100"),
                    jbox.ui_text("All"),
                },
            },
            op3_num_harmonics = jbox.number{
                property_tag = 98,
                default = 100,
                steps = 101,
                ui_name = jbox.ui_text("Op 3 Number of Harmonics"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1"),
                    jbox.ui_text("2"),
                    jbox.ui_text("3"),
                    jbox.ui_text("4"),
                    jbox.ui_text("5"),
                    jbox.ui_text("6"),
                    jbox.ui_text("7"),
                    jbox.ui_text("8"),
                    jbox.ui_text("9"),
                    jbox.ui_text("10"),
                    jbox.ui_text("11"),
                    jbox.ui_text("12"),
                    jbox.ui_text("13"),
                    jbox.ui_text("14"),
                    jbox.ui_text("15"),
                    jbox.ui_text("16"),
                    jbox.ui_text("17"),
                    jbox.ui_text("18"),
                    jbox.ui_text("19"),
                    jbox.ui_text("20"),
                    jbox.ui_text("21"),
                    jbox.ui_text("22"),
                    jbox.ui_text("23"),
                    jbox.ui_text("24"),
                    jbox.ui_text("25"),
                    jbox.ui_text("26"),
                    jbox.ui_text("27"),
                    jbox.ui_text("28"),
                    jbox.ui_text("29"),
                    jbox.ui_text("30"),
                    jbox.ui_text("31"),
                    jbox.ui_text("32"),
                    jbox.ui_text("33"),
                    jbox.ui_text("34"),
                    jbox.ui_text("35"),
                    jbox.ui_text("36"),
                    jbox.ui_text("37"),
                    jbox.ui_text("38"),
                    jbox.ui_text("39"),
                    jbox.ui_text("40"),
                    jbox.ui_text("41"),
                    jbox.ui_text("42"),
                    jbox.ui_text("43"),
                    jbox.ui_text("44"),
                    jbox.ui_text("45"),
                    jbox.ui_text("46"),
                    jbox.ui_text("47"),
                    jbox.ui_text("48"),
                    jbox.ui_text("49"),
                    jbox.ui_text("50"),
                    jbox.ui_text("51"),
                    jbox.ui_text("52"),
                    jbox.ui_text("53"),
                    jbox.ui_text("54"),
                    jbox.ui_text("55"),
                    jbox.ui_text("56"),
                    jbox.ui_text("57"),
                    jbox.ui_text("58"),
                    jbox.ui_text("59"),
                    jbox.ui_text("60"),
                    jbox.ui_text("61"),
                    jbox.ui_text("62"),
                    jbox.ui_text("63"),
                    jbox.ui_text("64"),
                    jbox.ui_text("65"),
                    jbox.ui_text("66"),
                    jbox.ui_text("67"),
                    jbox.ui_text("68"),
                    jbox.ui_text("69"),
                    jbox.ui_text("70"),
                    jbox.ui_text("71"),
                    jbox.ui_text("72"),
                    jbox.ui_text("73"),
                    jbox.ui_text("74"),
                    jbox.ui_text("75"),
                    jbox.ui_text("76"),
                    jbox.ui_text("77"),
                    jbox.ui_text("78"),
                    jbox.ui_text("79"),
                    jbox.ui_text("80"),
                    jbox.ui_text("81"),
                    jbox.ui_text("82"),
                    jbox.ui_text("83"),
                    jbox.ui_text("84"),
                    jbox.ui_text("85"),
                    jbox.ui_text("86"),
                    jbox.ui_text("87"),
                    jbox.ui_text("88"),
                    jbox.ui_text("89"),
                    jbox.ui_text("90"),
                    jbox.ui_text("91"),
                    jbox.ui_text("92"),
                    jbox.ui_text("93"),
                    jbox.ui_text("94"),
                    jbox.ui_text("95"),
                    jbox.ui_text("96"),
                    jbox.ui_text("97"),
                    jbox.ui_text("98"),
                    jbox.ui_text("99"),
                    jbox.ui_text("100"),
                    jbox.ui_text("All"),
                },
            },
            op4_num_harmonics = jbox.number{
                property_tag = 99,
                default = 100,
                steps = 101,
                ui_name = jbox.ui_text("Op 4 Number of Harmonics"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1"),
                    jbox.ui_text("2"),
                    jbox.ui_text("3"),
                    jbox.ui_text("4"),
                    jbox.ui_text("5"),
                    jbox.ui_text("6"),
                    jbox.ui_text("7"),
                    jbox.ui_text("8"),
                    jbox.ui_text("9"),
                    jbox.ui_text("10"),
                    jbox.ui_text("11"),
                    jbox.ui_text("12"),
                    jbox.ui_text("13"),
                    jbox.ui_text("14"),
                    jbox.ui_text("15"),
                    jbox.ui_text("16"),
                    jbox.ui_text("17"),
                    jbox.ui_text("18"),
                    jbox.ui_text("19"),
                    jbox.ui_text("20"),
                    jbox.ui_text("21"),
                    jbox.ui_text("22"),
                    jbox.ui_text("23"),
                    jbox.ui_text("24"),
                    jbox.ui_text("25"),
                    jbox.ui_text("26"),
                    jbox.ui_text("27"),
                    jbox.ui_text("28"),
                    jbox.ui_text("29"),
                    jbox.ui_text("30"),
                    jbox.ui_text("31"),
                    jbox.ui_text("32"),
                    jbox.ui_text("33"),
                    jbox.ui_text("34"),
                    jbox.ui_text("35"),
                    jbox.ui_text("36"),
                    jbox.ui_text("37"),
                    jbox.ui_text("38"),
                    jbox.ui_text("39"),
                    jbox.ui_text("40"),
                    jbox.ui_text("41"),
                    jbox.ui_text("42"),
                    jbox.ui_text("43"),
                    jbox.ui_text("44"),
                    jbox.ui_text("45"),
                    jbox.ui_text("46"),
                    jbox.ui_text("47"),
                    jbox.ui_text("48"),
                    jbox.ui_text("49"),
                    jbox.ui_text("50"),
                    jbox.ui_text("51"),
                    jbox.ui_text("52"),
                    jbox.ui_text("53"),
                    jbox.ui_text("54"),
                    jbox.ui_text("55"),
                    jbox.ui_text("56"),
                    jbox.ui_text("57"),
                    jbox.ui_text("58"),
                    jbox.ui_text("59"),
                    jbox.ui_text("60"),
                    jbox.ui_text("61"),
                    jbox.ui_text("62"),
                    jbox.ui_text("63"),
                    jbox.ui_text("64"),
                    jbox.ui_text("65"),
                    jbox.ui_text("66"),
                    jbox.ui_text("67"),
                    jbox.ui_text("68"),
                    jbox.ui_text("69"),
                    jbox.ui_text("70"),
                    jbox.ui_text("71"),
                    jbox.ui_text("72"),
                    jbox.ui_text("73"),
                    jbox.ui_text("74"),
                    jbox.ui_text("75"),
                    jbox.ui_text("76"),
                    jbox.ui_text("77"),
                    jbox.ui_text("78"),
                    jbox.ui_text("79"),
                    jbox.ui_text("80"),
                    jbox.ui_text("81"),
                    jbox.ui_text("82"),
                    jbox.ui_text("83"),
                    jbox.ui_text("84"),
                    jbox.ui_text("85"),
                    jbox.ui_text("86"),
                    jbox.ui_text("87"),
                    jbox.ui_text("88"),
                    jbox.ui_text("89"),
                    jbox.ui_text("90"),
                    jbox.ui_text("91"),
                    jbox.ui_text("92"),
                    jbox.ui_text("93"),
                    jbox.ui_text("94"),
                    jbox.ui_text("95"),
                    jbox.ui_text("96"),
                    jbox.ui_text("97"),
                    jbox.ui_text("98"),
                    jbox.ui_text("99"),
                    jbox.ui_text("100"),
                    jbox.ui_text("All"),
                },
            },
            op5_num_harmonics = jbox.number{
                property_tag = 100,
                default = 100,
                steps = 101,
                ui_name = jbox.ui_text("Op 5 Number of Harmonics"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1"),
                    jbox.ui_text("2"),
                    jbox.ui_text("3"),
                    jbox.ui_text("4"),
                    jbox.ui_text("5"),
                    jbox.ui_text("6"),
                    jbox.ui_text("7"),
                    jbox.ui_text("8"),
                    jbox.ui_text("9"),
                    jbox.ui_text("10"),
                    jbox.ui_text("11"),
                    jbox.ui_text("12"),
                    jbox.ui_text("13"),
                    jbox.ui_text("14"),
                    jbox.ui_text("15"),
                    jbox.ui_text("16"),
                    jbox.ui_text("17"),
                    jbox.ui_text("18"),
                    jbox.ui_text("19"),
                    jbox.ui_text("20"),
                    jbox.ui_text("21"),
                    jbox.ui_text("22"),
                    jbox.ui_text("23"),
                    jbox.ui_text("24"),
                    jbox.ui_text("25"),
                    jbox.ui_text("26"),
                    jbox.ui_text("27"),
                    jbox.ui_text("28"),
                    jbox.ui_text("29"),
                    jbox.ui_text("30"),
                    jbox.ui_text("31"),
                    jbox.ui_text("32"),
                    jbox.ui_text("33"),
                    jbox.ui_text("34"),
                    jbox.ui_text("35"),
                    jbox.ui_text("36"),
                    jbox.ui_text("37"),
                    jbox.ui_text("38"),
                    jbox.ui_text("39"),
                    jbox.ui_text("40"),
                    jbox.ui_text("41"),
                    jbox.ui_text("42"),
                    jbox.ui_text("43"),
                    jbox.ui_text("44"),
                    jbox.ui_text("45"),
                    jbox.ui_text("46"),
                    jbox.ui_text("47"),
                    jbox.ui_text("48"),
                    jbox.ui_text("49"),
                    jbox.ui_text("50"),
                    jbox.ui_text("51"),
                    jbox.ui_text("52"),
                    jbox.ui_text("53"),
                    jbox.ui_text("54"),
                    jbox.ui_text("55"),
                    jbox.ui_text("56"),
                    jbox.ui_text("57"),
                    jbox.ui_text("58"),
                    jbox.ui_text("59"),
                    jbox.ui_text("60"),
                    jbox.ui_text("61"),
                    jbox.ui_text("62"),
                    jbox.ui_text("63"),
                    jbox.ui_text("64"),
                    jbox.ui_text("65"),
                    jbox.ui_text("66"),
                    jbox.ui_text("67"),
                    jbox.ui_text("68"),
                    jbox.ui_text("69"),
                    jbox.ui_text("70"),
                    jbox.ui_text("71"),
                    jbox.ui_text("72"),
                    jbox.ui_text("73"),
                    jbox.ui_text("74"),
                    jbox.ui_text("75"),
                    jbox.ui_text("76"),
                    jbox.ui_text("77"),
                    jbox.ui_text("78"),
                    jbox.ui_text("79"),
                    jbox.ui_text("80"),
                    jbox.ui_text("81"),
                    jbox.ui_text("82"),
                    jbox.ui_text("83"),
                    jbox.ui_text("84"),
                    jbox.ui_text("85"),
                    jbox.ui_text("86"),
                    jbox.ui_text("87"),
                    jbox.ui_text("88"),
                    jbox.ui_text("89"),
                    jbox.ui_text("90"),
                    jbox.ui_text("91"),
                    jbox.ui_text("92"),
                    jbox.ui_text("93"),
                    jbox.ui_text("94"),
                    jbox.ui_text("95"),
                    jbox.ui_text("96"),
                    jbox.ui_text("97"),
                    jbox.ui_text("98"),
                    jbox.ui_text("99"),
                    jbox.ui_text("100"),
                    jbox.ui_text("All"),
                },
            },
            op6_num_harmonics = jbox.number{
                property_tag = 101,
                default = 100,
                steps = 101,
                ui_name = jbox.ui_text("Op 6 Number of Harmonics"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1"),
                    jbox.ui_text("2"),
                    jbox.ui_text("3"),
                    jbox.ui_text("4"),
                    jbox.ui_text("5"),
                    jbox.ui_text("6"),
                    jbox.ui_text("7"),
                    jbox.ui_text("8"),
                    jbox.ui_text("9"),
                    jbox.ui_text("10"),
                    jbox.ui_text("11"),
                    jbox.ui_text("12"),
                    jbox.ui_text("13"),
                    jbox.ui_text("14"),
                    jbox.ui_text("15"),
                    jbox.ui_text("16"),
                    jbox.ui_text("17"),
                    jbox.ui_text("18"),
                    jbox.ui_text("19"),
                    jbox.ui_text("20"),
                    jbox.ui_text("21"),
                    jbox.ui_text("22"),
                    jbox.ui_text("23"),
                    jbox.ui_text("24"),
                    jbox.ui_text("25"),
                    jbox.ui_text("26"),
                    jbox.ui_text("27"),
                    jbox.ui_text("28"),
                    jbox.ui_text("29"),
                    jbox.ui_text("30"),
                    jbox.ui_text("31"),
                    jbox.ui_text("32"),
                    jbox.ui_text("33"),
                    jbox.ui_text("34"),
                    jbox.ui_text("35"),
                    jbox.ui_text("36"),
                    jbox.ui_text("37"),
                    jbox.ui_text("38"),
                    jbox.ui_text("39"),
                    jbox.ui_text("40"),
                    jbox.ui_text("41"),
                    jbox.ui_text("42"),
                    jbox.ui_text("43"),
                    jbox.ui_text("44"),
                    jbox.ui_text("45"),
                    jbox.ui_text("46"),
                    jbox.ui_text("47"),
                    jbox.ui_text("48"),
                    jbox.ui_text("49"),
                    jbox.ui_text("50"),
                    jbox.ui_text("51"),
                    jbox.ui_text("52"),
                    jbox.ui_text("53"),
                    jbox.ui_text("54"),
                    jbox.ui_text("55"),
                    jbox.ui_text("56"),
                    jbox.ui_text("57"),
                    jbox.ui_text("58"),
                    jbox.ui_text("59"),
                    jbox.ui_text("60"),
                    jbox.ui_text("61"),
                    jbox.ui_text("62"),
                    jbox.ui_text("63"),
                    jbox.ui_text("64"),
                    jbox.ui_text("65"),
                    jbox.ui_text("66"),
                    jbox.ui_text("67"),
                    jbox.ui_text("68"),
                    jbox.ui_text("69"),
                    jbox.ui_text("70"),
                    jbox.ui_text("71"),
                    jbox.ui_text("72"),
                    jbox.ui_text("73"),
                    jbox.ui_text("74"),
                    jbox.ui_text("75"),
                    jbox.ui_text("76"),
                    jbox.ui_text("77"),
                    jbox.ui_text("78"),
                    jbox.ui_text("79"),
                    jbox.ui_text("80"),
                    jbox.ui_text("81"),
                    jbox.ui_text("82"),
                    jbox.ui_text("83"),
                    jbox.ui_text("84"),
                    jbox.ui_text("85"),
                    jbox.ui_text("86"),
                    jbox.ui_text("87"),
                    jbox.ui_text("88"),
                    jbox.ui_text("89"),
                    jbox.ui_text("90"),
                    jbox.ui_text("91"),
                    jbox.ui_text("92"),
                    jbox.ui_text("93"),
                    jbox.ui_text("94"),
                    jbox.ui_text("95"),
                    jbox.ui_text("96"),
                    jbox.ui_text("97"),
                    jbox.ui_text("98"),
                    jbox.ui_text("99"),
                    jbox.ui_text("100"),
                    jbox.ui_text("All"),
                },
            },
            op1_ratio = jbox.number{
                property_tag = 102,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Ratio"),
                steps = 6,
                ui_type = jbox.ui_linear{
                    min = 1,
                    max = 6,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op2_ratio = jbox.number{
                property_tag = 103,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Ratio"),
                steps = 6,
                ui_type = jbox.ui_linear{
                    min = 1,
                    max = 6,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op3_ratio = jbox.number{
                property_tag = 104,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Ratio"),
                steps = 6,
                ui_type = jbox.ui_linear{
                    min = 1,
                    max = 6,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op4_ratio = jbox.number{
                property_tag = 105,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Ratio"),
                steps = 6,
                ui_type = jbox.ui_linear{
                    min = 1,
                    max = 6,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op5_ratio = jbox.number{
                property_tag = 106,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Ratio"),
                steps = 6,
                ui_type = jbox.ui_linear{
                    min = 1,
                    max = 6,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op6_ratio = jbox.number{
                property_tag = 107,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Ratio"),
                steps = 6,
                ui_type = jbox.ui_linear{
                    min = 1,
                    max = 6,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op1_phase_coherence = jbox.number{
                property_tag = 108,
                default = 1,
                ui_name = jbox.ui_text("Op 1 Phase Coherence"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_phase_coherence = jbox.number{
                property_tag = 109,
                default = 1,
                ui_name = jbox.ui_text("Op 2 Phase Coherence"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_phase_coherence = jbox.number{
                property_tag = 110,
                default = 1,
                ui_name = jbox.ui_text("Op 3 Phase Coherence"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_phase_coherence = jbox.number{
                property_tag = 111,
                default = 1,
                ui_name = jbox.ui_text("Op 4 Phase Coherence"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_phase_coherence = jbox.number{
                property_tag = 112,
                default = 1,
                ui_name = jbox.ui_text("Op 5 Phase Coherence"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_phase_coherence = jbox.number{
                property_tag = 113,
                default = 1,
                ui_name = jbox.ui_text("Op 6 Phase Coherence"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_reset = jbox.number{
                property_tag = 114,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Key Reset"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 360,
                    units = {
                        max_text = jbox.ui_text("Random"),
                        {min_value=0, unit = {template=jbox.ui_text("^0 degrees"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_reset = jbox.number{
                property_tag = 115,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Key Reset"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 360,
                    units = {
                        max_text = jbox.ui_text("Random"),
                        {min_value=0, unit = {template=jbox.ui_text("^0 degrees"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_reset = jbox.number{
                property_tag = 116,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Key Reset"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 360,
                    units = {
                        max_text = jbox.ui_text("Random"),
                        {min_value=0, unit = {template=jbox.ui_text("^0 degrees"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_reset = jbox.number{
                property_tag = 117,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Key Reset"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 360,
                    units = {
                        max_text = jbox.ui_text("Random"),
                        {min_value=0, unit = {template=jbox.ui_text("^0 degrees"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_reset = jbox.number{
                property_tag = 118,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Key Reset"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 360,
                    units = {
                        max_text = jbox.ui_text("Random"),
                        {min_value=0, unit = {template=jbox.ui_text("^0 degrees"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_reset = jbox.number{
                property_tag = 119,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Key Reset"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 360,
                    units = {
                        max_text = jbox.ui_text("Random"),
                        {min_value=0, unit = {template=jbox.ui_text("^0 degrees"), base=1, default=true}, decimals=2},
                    },
                },
            },
            unison_voices = jbox.number{
                property_tag = 120,
                default = 0,
                ui_name = jbox.ui_text("Number of Voices"),
                steps = 4,
                ui_type = jbox.ui_linear{
                    min = 1,
                    max = 4,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            unison_detune = jbox.number{
                property_tag = 121,
                default = 0,
                ui_name = jbox.ui_text("Detuning"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            modifier_x = jbox.number{
                property_tag = 122,
                default = 0.5,
                ui_name = jbox.ui_text("Modifier X"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            modifier_y = jbox.number{
                property_tag = 123,
                default = 0.5,
                ui_name = jbox.ui_text("Modifier Y"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            operator_select = jbox.number{
                property_tag = 124,
                default = 0,
                ui_name = jbox.ui_text("Operator Selection"),
                steps = 6,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            env_harm_select = jbox.number{
                property_tag = 125,
                default = 5,
                ui_name = jbox.ui_text("Envelope/Harmonics Selection"),
                steps = 12,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 11,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            fm_rm_select = jbox.number{
                property_tag = 126,
                default = 0,
                steps = 2,
                ui_name = jbox.ui_text("FM/RM Selection"),
                steps = 2,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
            },
            op1_solo = jbox.boolean{
                property_tag = 127,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Op 1 Solo"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("Enabled"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            op2_solo = jbox.boolean{
                property_tag = 128,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Op 2 Solo"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("Enabled"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            op3_solo = jbox.boolean{
                property_tag = 129,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Op 3 Solo"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("Enabled"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            op4_solo = jbox.boolean{
                property_tag = 130,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Op 4 Solo"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("Enabled"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            op5_solo = jbox.boolean{
                property_tag = 131,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Op 5 Solo"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("Enabled"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            op6_solo = jbox.boolean{
                property_tag = 132,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Op 6 Solo"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("Enabled"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            f1_solo = jbox.boolean{
                property_tag = 133,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Filter 1 Solo"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("Enabled"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            f2_solo = jbox.boolean{
                property_tag = 134,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Filter 2 Solo"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("Enabled"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            matrix_1_1_fm = jbox.number{
                property_tag = 135,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 1 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_1_rm = jbox.number{
                property_tag = 136,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 1 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_1_fm = jbox.number{
                property_tag = 137,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 1 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_1_rm = jbox.number{
                property_tag = 138,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 1 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_1_fm = jbox.number{
                property_tag = 139,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 1 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_1_rm = jbox.number{
                property_tag = 140,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 1 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_1_fm = jbox.number{
                property_tag = 141,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 1 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_1_rm = jbox.number{
                property_tag = 142,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 1 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_1_fm = jbox.number{
                property_tag = 143,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 1 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_1_rm = jbox.number{
                property_tag = 144,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 1 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_1_fm = jbox.number{
                property_tag = 145,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 1 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_1_rm = jbox.number{
                property_tag = 146,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 1 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_2_fm = jbox.number{
                property_tag = 147,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 2 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_2_rm = jbox.number{
                property_tag = 148,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 2 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_2_fm = jbox.number{
                property_tag = 149,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 2 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_2_rm = jbox.number{
                property_tag = 150,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 2 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_2_fm = jbox.number{
                property_tag = 151,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 2 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_2_rm = jbox.number{
                property_tag = 152,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 2 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_2_fm = jbox.number{
                property_tag = 153,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 2 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_2_rm = jbox.number{
                property_tag = 154,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 2 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_2_fm = jbox.number{
                property_tag = 155,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 2 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_2_rm = jbox.number{
                property_tag = 156,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 2 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_2_fm = jbox.number{
                property_tag = 157,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 2 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_2_rm = jbox.number{
                property_tag = 158,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 2 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_3_fm = jbox.number{
                property_tag = 159,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 3 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_3_rm = jbox.number{
                property_tag = 160,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 3 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_3_fm = jbox.number{
                property_tag = 161,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 3 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_3_rm = jbox.number{
                property_tag = 162,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 3 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_3_fm = jbox.number{
                property_tag = 163,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 3 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_3_rm = jbox.number{
                property_tag = 164,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 3 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_3_fm = jbox.number{
                property_tag = 165,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 3 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_3_rm = jbox.number{
                property_tag = 166,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 3 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_3_fm = jbox.number{
                property_tag = 167,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 3 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_3_rm = jbox.number{
                property_tag = 168,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 3 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_3_fm = jbox.number{
                property_tag = 169,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 3 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_3_rm = jbox.number{
                property_tag = 170,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 3 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_4_fm = jbox.number{
                property_tag = 171,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 4 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_4_rm = jbox.number{
                property_tag = 172,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 4 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_4_fm = jbox.number{
                property_tag = 173,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 4 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_4_rm = jbox.number{
                property_tag = 174,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 4 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_4_fm = jbox.number{
                property_tag = 175,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 4 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_4_rm = jbox.number{
                property_tag = 176,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 4 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_4_fm = jbox.number{
                property_tag = 177,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 4 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_4_rm = jbox.number{
                property_tag = 178,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 4 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_4_fm = jbox.number{
                property_tag = 179,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 4 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_4_rm = jbox.number{
                property_tag = 180,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 4 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_4_fm = jbox.number{
                property_tag = 181,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 4 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_4_rm = jbox.number{
                property_tag = 182,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 4 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_5_fm = jbox.number{
                property_tag = 183,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 5 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_5_rm = jbox.number{
                property_tag = 184,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 5 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_5_fm = jbox.number{
                property_tag = 185,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 5 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_5_rm = jbox.number{
                property_tag = 186,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 5 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_5_fm = jbox.number{
                property_tag = 187,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 5 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_5_rm = jbox.number{
                property_tag = 188,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 5 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_5_fm = jbox.number{
                property_tag = 189,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 5 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_5_rm = jbox.number{
                property_tag = 190,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 5 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_5_fm = jbox.number{
                property_tag = 191,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 5 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_5_rm = jbox.number{
                property_tag = 192,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 5 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_5_fm = jbox.number{
                property_tag = 193,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 5 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_5_rm = jbox.number{
                property_tag = 194,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 5 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_6_fm = jbox.number{
                property_tag = 195,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 6 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_6_rm = jbox.number{
                property_tag = 196,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Op 6 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_6_fm = jbox.number{
                property_tag = 197,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 6 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_6_rm = jbox.number{
                property_tag = 198,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Op 6 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_6_fm = jbox.number{
                property_tag = 199,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 6 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_6_rm = jbox.number{
                property_tag = 200,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Op 6 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_6_fm = jbox.number{
                property_tag = 201,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 6 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_6_rm = jbox.number{
                property_tag = 202,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Op 6 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_6_fm = jbox.number{
                property_tag = 203,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 6 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_6_rm = jbox.number{
                property_tag = 204,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Op 6 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_6_fm = jbox.number{
                property_tag = 205,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 6 FM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_6_rm = jbox.number{
                property_tag = 206,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Op 6 RM"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_f1 = jbox.number{
                property_tag = 207,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Filter 1"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_f1 = jbox.number{
                property_tag = 208,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Filter 1"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_f1 = jbox.number{
                property_tag = 209,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Filter 1"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_f1 = jbox.number{
                property_tag = 210,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Filter 1"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_f1 = jbox.number{
                property_tag = 211,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Filter 1"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_f1 = jbox.number{
                property_tag = 212,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Filter 1"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_f2 = jbox.number{
                property_tag = 213,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 to Filter 2"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_f2 = jbox.number{
                property_tag = 214,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 to Filter 2"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_f2 = jbox.number{
                property_tag = 215,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 to Filter 2"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_f2 = jbox.number{
                property_tag = 216,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 to Filter 2"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_f2 = jbox.number{
                property_tag = 217,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 to Filter 2"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_f2 = jbox.number{
                property_tag = 218,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 to Filter 2"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_Pan = jbox.number{
                property_tag = 219,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_Pan = jbox.number{
                property_tag = 220,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_Pan = jbox.number{
                property_tag = 221,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_Pan = jbox.number{
                property_tag = 222,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_Pan = jbox.number{
                property_tag = 223,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_Pan = jbox.number{
                property_tag = 224,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_f1_Pan = jbox.number{
                property_tag = 225,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 1 Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_f2_Pan = jbox.number{
                property_tag = 226,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 2 Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_1_Out = jbox.number{
                property_tag = 227,
                default = 1,
                ui_name = jbox.ui_text("Op 1 Output"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_2_Out = jbox.number{
                property_tag = 228,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Output"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_3_Out = jbox.number{
                property_tag = 229,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Output"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_4_Out = jbox.number{
                property_tag = 230,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Output"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_5_Out = jbox.number{
                property_tag = 231,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Output"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_6_Out = jbox.number{
                property_tag = 232,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Output"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_f1_Out = jbox.number{
                property_tag = 233,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Output"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            matrix_f2_Out = jbox.number{
                property_tag = 234,
                default = 0,
                ui_name = jbox.ui_text("Filter 2 Output"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pan_amount = jbox.number{
                property_tag = 235,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pan_amount = jbox.number{
                property_tag = 236,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pan_amount = jbox.number{
                property_tag = 237,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pan_amount = jbox.number{
                property_tag = 238,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pan_amount = jbox.number{
                property_tag = 239,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pan_amount = jbox.number{
                property_tag = 240,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_vol_amount = jbox.number{
                property_tag = 241,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_vol_amount = jbox.number{
                property_tag = 242,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_vol_amount = jbox.number{
                property_tag = 243,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_vol_amount = jbox.number{
                property_tag = 244,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_vol_amount = jbox.number{
                property_tag = 245,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_vol_amount = jbox.number{
                property_tag = 246,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_mod_amount = jbox.number{
                property_tag = 247,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_mod_amount = jbox.number{
                property_tag = 248,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_mod_amount = jbox.number{
                property_tag = 249,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_mod_amount = jbox.number{
                property_tag = 250,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_mod_amount = jbox.number{
                property_tag = 251,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_mod_amount = jbox.number{
                property_tag = 252,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pitch_amount = jbox.number{
                property_tag = 253,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pitch_amount = jbox.number{
                property_tag = 254,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pitch_amount = jbox.number{
                property_tag = 255,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pitch_amount = jbox.number{
                property_tag = 256,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pitch_amount = jbox.number{
                property_tag = 257,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pitch_amount = jbox.number{
                property_tag = 258,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_phase_amount = jbox.number{
                property_tag = 259,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_phase_amount = jbox.number{
                property_tag = 260,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_phase_amount = jbox.number{
                property_tag = 261,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_phase_amount = jbox.number{
                property_tag = 262,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_phase_amount = jbox.number{
                property_tag = 263,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_phase_amount = jbox.number{
                property_tag = 264,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            harmonics_normalization = jbox.string{
                property_tag = 265,
                default = "000000000000",
                ui_name = jbox.ui_text("Harmonics Normalization"),
            },
            harmonics_settings = jbox.string{
                property_tag = 266,
                default = "0000",
                ui_name = jbox.ui_text("Harmonics Settings"),
            },
            env_copy_buffer = jbox.string{
                property_tag = 267,
                default = "",
                persistence = "none",
                ui_name = jbox.ui_text("Envelope Copy Buffer"),
            },
            harm_copy_buffer = jbox.string{
                property_tag = 268,
                default = "",
                persistence = "none",
                ui_name = jbox.ui_text("Harmonics Copy Buffer"),
            },
            op_copy_buffer = jbox.string{
                property_tag = 269,
                default = "",
                persistence = "none",
                ui_name = jbox.ui_text("Operator Copy Buffer"),
            },
            op1_env_pan_level_0 = jbox.number{
                property_tag = 270,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pan_level_1 = jbox.number{
                property_tag = 271,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pan_level_2 = jbox.number{
                property_tag = 272,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pan_level_3 = jbox.number{
                property_tag = 273,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pan_level_4 = jbox.number{
                property_tag = 274,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pan_level_5 = jbox.number{
                property_tag = 275,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pan_level_6 = jbox.number{
                property_tag = 276,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pan_time_1 = jbox.number{
                property_tag = 277,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pan_time_2 = jbox.number{
                property_tag = 278,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pan_time_3 = jbox.number{
                property_tag = 279,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pan_time_4 = jbox.number{
                property_tag = 280,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pan_time_5 = jbox.number{
                property_tag = 281,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pan_time_6 = jbox.number{
                property_tag = 282,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pan_times_synced = jbox.string{
                property_tag = 283,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 1 Pan Envelope Times Synced"),
            },
            op1_env_pan_curves = jbox.string{
                property_tag = 284,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 1 Pan Envelope Curves"),
            },
            op1_env_pan_settings = jbox.string{
                property_tag = 285,
                default = "01020000",
                ui_name = jbox.ui_text("Op 1 Pan Envelope Settings"),
            },
            op1_env_pan_loop_mode = jbox.number{
                property_tag = 286,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 1 Pan Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op2_env_pan_level_0 = jbox.number{
                property_tag = 287,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pan_level_1 = jbox.number{
                property_tag = 288,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pan_level_2 = jbox.number{
                property_tag = 289,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pan_level_3 = jbox.number{
                property_tag = 290,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pan_level_4 = jbox.number{
                property_tag = 291,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pan_level_5 = jbox.number{
                property_tag = 292,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pan_level_6 = jbox.number{
                property_tag = 293,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pan_time_1 = jbox.number{
                property_tag = 294,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pan_time_2 = jbox.number{
                property_tag = 295,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pan_time_3 = jbox.number{
                property_tag = 296,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pan_time_4 = jbox.number{
                property_tag = 297,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pan_time_5 = jbox.number{
                property_tag = 298,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pan_time_6 = jbox.number{
                property_tag = 299,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pan_times_synced = jbox.string{
                property_tag = 300,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 2 Pan Envelope Times Synced"),
            },
            op2_env_pan_curves = jbox.string{
                property_tag = 301,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 2 Pan Envelope Curves"),
            },
            op2_env_pan_settings = jbox.string{
                property_tag = 302,
                default = "01020000",
                ui_name = jbox.ui_text("Op 2 Pan Envelope Settings"),
            },
            op2_env_pan_loop_mode = jbox.number{
                property_tag = 303,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 2 Pan Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op3_env_pan_level_0 = jbox.number{
                property_tag = 304,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pan_level_1 = jbox.number{
                property_tag = 305,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pan_level_2 = jbox.number{
                property_tag = 306,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pan_level_3 = jbox.number{
                property_tag = 307,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pan_level_4 = jbox.number{
                property_tag = 308,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pan_level_5 = jbox.number{
                property_tag = 309,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pan_level_6 = jbox.number{
                property_tag = 310,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pan_time_1 = jbox.number{
                property_tag = 311,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pan_time_2 = jbox.number{
                property_tag = 312,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pan_time_3 = jbox.number{
                property_tag = 313,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pan_time_4 = jbox.number{
                property_tag = 314,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pan_time_5 = jbox.number{
                property_tag = 315,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pan_time_6 = jbox.number{
                property_tag = 316,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pan_times_synced = jbox.string{
                property_tag = 317,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 3 Pan Envelope Times Synced"),
            },
            op3_env_pan_curves = jbox.string{
                property_tag = 318,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 3 Pan Envelope Curves"),
            },
            op3_env_pan_settings = jbox.string{
                property_tag = 319,
                default = "01020000",
                ui_name = jbox.ui_text("Op 3 Pan Envelope Settings"),
            },
            op3_env_pan_loop_mode = jbox.number{
                property_tag = 320,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 3 Pan Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op4_env_pan_level_0 = jbox.number{
                property_tag = 321,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pan_level_1 = jbox.number{
                property_tag = 322,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pan_level_2 = jbox.number{
                property_tag = 323,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pan_level_3 = jbox.number{
                property_tag = 324,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pan_level_4 = jbox.number{
                property_tag = 325,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pan_level_5 = jbox.number{
                property_tag = 326,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pan_level_6 = jbox.number{
                property_tag = 327,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pan_time_1 = jbox.number{
                property_tag = 328,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pan_time_2 = jbox.number{
                property_tag = 329,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pan_time_3 = jbox.number{
                property_tag = 330,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pan_time_4 = jbox.number{
                property_tag = 331,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pan_time_5 = jbox.number{
                property_tag = 332,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pan_time_6 = jbox.number{
                property_tag = 333,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pan_times_synced = jbox.string{
                property_tag = 334,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 4 Pan Envelope Times Synced"),
            },
            op4_env_pan_curves = jbox.string{
                property_tag = 335,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 4 Pan Envelope Curves"),
            },
            op4_env_pan_settings = jbox.string{
                property_tag = 336,
                default = "01020000",
                ui_name = jbox.ui_text("Op 4 Pan Envelope Settings"),
            },
            op4_env_pan_loop_mode = jbox.number{
                property_tag = 337,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 4 Pan Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op5_env_pan_level_0 = jbox.number{
                property_tag = 338,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pan_level_1 = jbox.number{
                property_tag = 339,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pan_level_2 = jbox.number{
                property_tag = 340,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pan_level_3 = jbox.number{
                property_tag = 341,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pan_level_4 = jbox.number{
                property_tag = 342,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pan_level_5 = jbox.number{
                property_tag = 343,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pan_level_6 = jbox.number{
                property_tag = 344,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pan_time_1 = jbox.number{
                property_tag = 345,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pan_time_2 = jbox.number{
                property_tag = 346,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pan_time_3 = jbox.number{
                property_tag = 347,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pan_time_4 = jbox.number{
                property_tag = 348,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pan_time_5 = jbox.number{
                property_tag = 349,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pan_time_6 = jbox.number{
                property_tag = 350,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pan_times_synced = jbox.string{
                property_tag = 351,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 5 Pan Envelope Times Synced"),
            },
            op5_env_pan_curves = jbox.string{
                property_tag = 352,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 5 Pan Envelope Curves"),
            },
            op5_env_pan_settings = jbox.string{
                property_tag = 353,
                default = "01020000",
                ui_name = jbox.ui_text("Op 5 Pan Envelope Settings"),
            },
            op5_env_pan_loop_mode = jbox.number{
                property_tag = 354,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 5 Pan Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op6_env_pan_level_0 = jbox.number{
                property_tag = 355,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pan_level_1 = jbox.number{
                property_tag = 356,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pan_level_2 = jbox.number{
                property_tag = 357,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pan_level_3 = jbox.number{
                property_tag = 358,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pan_level_4 = jbox.number{
                property_tag = 359,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pan_level_5 = jbox.number{
                property_tag = 360,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pan_level_6 = jbox.number{
                property_tag = 361,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pan_time_1 = jbox.number{
                property_tag = 362,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pan_time_2 = jbox.number{
                property_tag = 363,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pan_time_3 = jbox.number{
                property_tag = 364,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pan_time_4 = jbox.number{
                property_tag = 365,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pan_time_5 = jbox.number{
                property_tag = 366,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pan_time_6 = jbox.number{
                property_tag = 367,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pan_times_synced = jbox.string{
                property_tag = 368,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 6 Pan Envelope Times Synced"),
            },
            op6_env_pan_curves = jbox.string{
                property_tag = 369,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 6 Pan Envelope Curves"),
            },
            op6_env_pan_settings = jbox.string{
                property_tag = 370,
                default = "01020000",
                ui_name = jbox.ui_text("Op 6 Pan Envelope Settings"),
            },
            op6_env_pan_loop_mode = jbox.number{
                property_tag = 371,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 6 Pan Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op1_env_vol_level_0 = jbox.number{
                property_tag = 372,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_vol_level_1 = jbox.number{
                property_tag = 373,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_vol_level_2 = jbox.number{
                property_tag = 374,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_vol_level_3 = jbox.number{
                property_tag = 375,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_vol_level_4 = jbox.number{
                property_tag = 376,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_vol_level_5 = jbox.number{
                property_tag = 377,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_vol_level_6 = jbox.number{
                property_tag = 378,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_vol_time_1 = jbox.number{
                property_tag = 379,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_vol_time_2 = jbox.number{
                property_tag = 380,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_vol_time_3 = jbox.number{
                property_tag = 381,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_vol_time_4 = jbox.number{
                property_tag = 382,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_vol_time_5 = jbox.number{
                property_tag = 383,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_vol_time_6 = jbox.number{
                property_tag = 384,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_vol_times_synced = jbox.string{
                property_tag = 385,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 1 Volume Envelope Times Synced"),
            },
            op1_env_vol_curves = jbox.string{
                property_tag = 386,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 1 Volume Envelope Curves"),
            },
            op1_env_vol_settings = jbox.string{
                property_tag = 387,
                default = "01020000",
                ui_name = jbox.ui_text("Op 1 Volume Envelope Settings"),
            },
            op1_env_vol_loop_mode = jbox.number{
                property_tag = 388,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 1 Volume Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op2_env_vol_level_0 = jbox.number{
                property_tag = 389,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_vol_level_1 = jbox.number{
                property_tag = 390,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_vol_level_2 = jbox.number{
                property_tag = 391,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_vol_level_3 = jbox.number{
                property_tag = 392,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_vol_level_4 = jbox.number{
                property_tag = 393,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_vol_level_5 = jbox.number{
                property_tag = 394,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_vol_level_6 = jbox.number{
                property_tag = 395,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_vol_time_1 = jbox.number{
                property_tag = 396,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_vol_time_2 = jbox.number{
                property_tag = 397,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_vol_time_3 = jbox.number{
                property_tag = 398,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_vol_time_4 = jbox.number{
                property_tag = 399,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_vol_time_5 = jbox.number{
                property_tag = 400,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_vol_time_6 = jbox.number{
                property_tag = 401,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_vol_times_synced = jbox.string{
                property_tag = 402,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 2 Volume Envelope Times Synced"),
            },
            op2_env_vol_curves = jbox.string{
                property_tag = 403,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 2 Volume Envelope Curves"),
            },
            op2_env_vol_settings = jbox.string{
                property_tag = 404,
                default = "01020000",
                ui_name = jbox.ui_text("Op 2 Volume Envelope Settings"),
            },
            op2_env_vol_loop_mode = jbox.number{
                property_tag = 405,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 2 Volume Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op3_env_vol_level_0 = jbox.number{
                property_tag = 406,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_vol_level_1 = jbox.number{
                property_tag = 407,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_vol_level_2 = jbox.number{
                property_tag = 408,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_vol_level_3 = jbox.number{
                property_tag = 409,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_vol_level_4 = jbox.number{
                property_tag = 410,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_vol_level_5 = jbox.number{
                property_tag = 411,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_vol_level_6 = jbox.number{
                property_tag = 412,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_vol_time_1 = jbox.number{
                property_tag = 413,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_vol_time_2 = jbox.number{
                property_tag = 414,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_vol_time_3 = jbox.number{
                property_tag = 415,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_vol_time_4 = jbox.number{
                property_tag = 416,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_vol_time_5 = jbox.number{
                property_tag = 417,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_vol_time_6 = jbox.number{
                property_tag = 418,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_vol_times_synced = jbox.string{
                property_tag = 419,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 3 Volume Envelope Times Synced"),
            },
            op3_env_vol_curves = jbox.string{
                property_tag = 420,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 3 Volume Envelope Curves"),
            },
            op3_env_vol_settings = jbox.string{
                property_tag = 421,
                default = "01020000",
                ui_name = jbox.ui_text("Op 3 Volume Envelope Settings"),
            },
            op3_env_vol_loop_mode = jbox.number{
                property_tag = 422,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 3 Volume Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op4_env_vol_level_0 = jbox.number{
                property_tag = 423,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_vol_level_1 = jbox.number{
                property_tag = 424,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_vol_level_2 = jbox.number{
                property_tag = 425,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_vol_level_3 = jbox.number{
                property_tag = 426,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_vol_level_4 = jbox.number{
                property_tag = 427,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_vol_level_5 = jbox.number{
                property_tag = 428,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_vol_level_6 = jbox.number{
                property_tag = 429,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_vol_time_1 = jbox.number{
                property_tag = 430,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_vol_time_2 = jbox.number{
                property_tag = 431,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_vol_time_3 = jbox.number{
                property_tag = 432,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_vol_time_4 = jbox.number{
                property_tag = 433,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_vol_time_5 = jbox.number{
                property_tag = 434,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_vol_time_6 = jbox.number{
                property_tag = 435,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_vol_times_synced = jbox.string{
                property_tag = 436,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 4 Volume Envelope Times Synced"),
            },
            op4_env_vol_curves = jbox.string{
                property_tag = 437,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 4 Volume Envelope Curves"),
            },
            op4_env_vol_settings = jbox.string{
                property_tag = 438,
                default = "01020000",
                ui_name = jbox.ui_text("Op 4 Volume Envelope Settings"),
            },
            op4_env_vol_loop_mode = jbox.number{
                property_tag = 439,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 4 Volume Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op5_env_vol_level_0 = jbox.number{
                property_tag = 440,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_vol_level_1 = jbox.number{
                property_tag = 441,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_vol_level_2 = jbox.number{
                property_tag = 442,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_vol_level_3 = jbox.number{
                property_tag = 443,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_vol_level_4 = jbox.number{
                property_tag = 444,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_vol_level_5 = jbox.number{
                property_tag = 445,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_vol_level_6 = jbox.number{
                property_tag = 446,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_vol_time_1 = jbox.number{
                property_tag = 447,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_vol_time_2 = jbox.number{
                property_tag = 448,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_vol_time_3 = jbox.number{
                property_tag = 449,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_vol_time_4 = jbox.number{
                property_tag = 450,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_vol_time_5 = jbox.number{
                property_tag = 451,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_vol_time_6 = jbox.number{
                property_tag = 452,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_vol_times_synced = jbox.string{
                property_tag = 453,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 5 Volume Envelope Times Synced"),
            },
            op5_env_vol_curves = jbox.string{
                property_tag = 454,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 5 Volume Envelope Curves"),
            },
            op5_env_vol_settings = jbox.string{
                property_tag = 455,
                default = "01020000",
                ui_name = jbox.ui_text("Op 5 Volume Envelope Settings"),
            },
            op5_env_vol_loop_mode = jbox.number{
                property_tag = 456,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 5 Volume Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op6_env_vol_level_0 = jbox.number{
                property_tag = 457,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_vol_level_1 = jbox.number{
                property_tag = 458,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_vol_level_2 = jbox.number{
                property_tag = 459,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_vol_level_3 = jbox.number{
                property_tag = 460,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_vol_level_4 = jbox.number{
                property_tag = 461,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_vol_level_5 = jbox.number{
                property_tag = 462,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_vol_level_6 = jbox.number{
                property_tag = 463,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_vol_time_1 = jbox.number{
                property_tag = 464,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_vol_time_2 = jbox.number{
                property_tag = 465,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_vol_time_3 = jbox.number{
                property_tag = 466,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_vol_time_4 = jbox.number{
                property_tag = 467,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_vol_time_5 = jbox.number{
                property_tag = 468,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_vol_time_6 = jbox.number{
                property_tag = 469,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_vol_times_synced = jbox.string{
                property_tag = 470,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 6 Volume Envelope Times Synced"),
            },
            op6_env_vol_curves = jbox.string{
                property_tag = 471,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 6 Volume Envelope Curves"),
            },
            op6_env_vol_settings = jbox.string{
                property_tag = 472,
                default = "01020000",
                ui_name = jbox.ui_text("Op 6 Volume Envelope Settings"),
            },
            op6_env_vol_loop_mode = jbox.number{
                property_tag = 473,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 6 Volume Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op1_env_mod_level_0 = jbox.number{
                property_tag = 474,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_mod_level_1 = jbox.number{
                property_tag = 475,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_mod_level_2 = jbox.number{
                property_tag = 476,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_mod_level_3 = jbox.number{
                property_tag = 477,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_mod_level_4 = jbox.number{
                property_tag = 478,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_mod_level_5 = jbox.number{
                property_tag = 479,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_mod_level_6 = jbox.number{
                property_tag = 480,
                default = 0,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_mod_time_1 = jbox.number{
                property_tag = 481,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_mod_time_2 = jbox.number{
                property_tag = 482,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_mod_time_3 = jbox.number{
                property_tag = 483,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_mod_time_4 = jbox.number{
                property_tag = 484,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_mod_time_5 = jbox.number{
                property_tag = 485,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_mod_time_6 = jbox.number{
                property_tag = 486,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_mod_times_synced = jbox.string{
                property_tag = 487,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Times Synced"),
            },
            op1_env_mod_curves = jbox.string{
                property_tag = 488,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Curves"),
            },
            op1_env_mod_settings = jbox.string{
                property_tag = 489,
                default = "01020000",
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Settings"),
            },
            op1_env_mod_loop_mode = jbox.number{
                property_tag = 490,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 1 Modulation Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op2_env_mod_level_0 = jbox.number{
                property_tag = 491,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_mod_level_1 = jbox.number{
                property_tag = 492,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_mod_level_2 = jbox.number{
                property_tag = 493,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_mod_level_3 = jbox.number{
                property_tag = 494,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_mod_level_4 = jbox.number{
                property_tag = 495,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_mod_level_5 = jbox.number{
                property_tag = 496,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_mod_level_6 = jbox.number{
                property_tag = 497,
                default = 0,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_mod_time_1 = jbox.number{
                property_tag = 498,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_mod_time_2 = jbox.number{
                property_tag = 499,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_mod_time_3 = jbox.number{
                property_tag = 500,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_mod_time_4 = jbox.number{
                property_tag = 501,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_mod_time_5 = jbox.number{
                property_tag = 502,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_mod_time_6 = jbox.number{
                property_tag = 503,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_mod_times_synced = jbox.string{
                property_tag = 504,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Times Synced"),
            },
            op2_env_mod_curves = jbox.string{
                property_tag = 505,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Curves"),
            },
            op2_env_mod_settings = jbox.string{
                property_tag = 506,
                default = "01020000",
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Settings"),
            },
            op2_env_mod_loop_mode = jbox.number{
                property_tag = 507,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 2 Modulation Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op3_env_mod_level_0 = jbox.number{
                property_tag = 508,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_mod_level_1 = jbox.number{
                property_tag = 509,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_mod_level_2 = jbox.number{
                property_tag = 510,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_mod_level_3 = jbox.number{
                property_tag = 511,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_mod_level_4 = jbox.number{
                property_tag = 512,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_mod_level_5 = jbox.number{
                property_tag = 513,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_mod_level_6 = jbox.number{
                property_tag = 514,
                default = 0,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_mod_time_1 = jbox.number{
                property_tag = 515,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_mod_time_2 = jbox.number{
                property_tag = 516,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_mod_time_3 = jbox.number{
                property_tag = 517,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_mod_time_4 = jbox.number{
                property_tag = 518,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_mod_time_5 = jbox.number{
                property_tag = 519,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_mod_time_6 = jbox.number{
                property_tag = 520,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_mod_times_synced = jbox.string{
                property_tag = 521,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Times Synced"),
            },
            op3_env_mod_curves = jbox.string{
                property_tag = 522,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Curves"),
            },
            op3_env_mod_settings = jbox.string{
                property_tag = 523,
                default = "01020000",
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Settings"),
            },
            op3_env_mod_loop_mode = jbox.number{
                property_tag = 524,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 3 Modulation Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op4_env_mod_level_0 = jbox.number{
                property_tag = 525,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_mod_level_1 = jbox.number{
                property_tag = 526,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_mod_level_2 = jbox.number{
                property_tag = 527,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_mod_level_3 = jbox.number{
                property_tag = 528,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_mod_level_4 = jbox.number{
                property_tag = 529,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_mod_level_5 = jbox.number{
                property_tag = 530,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_mod_level_6 = jbox.number{
                property_tag = 531,
                default = 0,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_mod_time_1 = jbox.number{
                property_tag = 532,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_mod_time_2 = jbox.number{
                property_tag = 533,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_mod_time_3 = jbox.number{
                property_tag = 534,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_mod_time_4 = jbox.number{
                property_tag = 535,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_mod_time_5 = jbox.number{
                property_tag = 536,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_mod_time_6 = jbox.number{
                property_tag = 537,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_mod_times_synced = jbox.string{
                property_tag = 538,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Times Synced"),
            },
            op4_env_mod_curves = jbox.string{
                property_tag = 539,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Curves"),
            },
            op4_env_mod_settings = jbox.string{
                property_tag = 540,
                default = "01020000",
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Settings"),
            },
            op4_env_mod_loop_mode = jbox.number{
                property_tag = 541,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 4 Modulation Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op5_env_mod_level_0 = jbox.number{
                property_tag = 542,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_mod_level_1 = jbox.number{
                property_tag = 543,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_mod_level_2 = jbox.number{
                property_tag = 544,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_mod_level_3 = jbox.number{
                property_tag = 545,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_mod_level_4 = jbox.number{
                property_tag = 546,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_mod_level_5 = jbox.number{
                property_tag = 547,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_mod_level_6 = jbox.number{
                property_tag = 548,
                default = 0,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_mod_time_1 = jbox.number{
                property_tag = 549,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_mod_time_2 = jbox.number{
                property_tag = 550,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_mod_time_3 = jbox.number{
                property_tag = 551,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_mod_time_4 = jbox.number{
                property_tag = 552,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_mod_time_5 = jbox.number{
                property_tag = 553,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_mod_time_6 = jbox.number{
                property_tag = 554,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_mod_times_synced = jbox.string{
                property_tag = 555,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Times Synced"),
            },
            op5_env_mod_curves = jbox.string{
                property_tag = 556,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Curves"),
            },
            op5_env_mod_settings = jbox.string{
                property_tag = 557,
                default = "01020000",
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Settings"),
            },
            op5_env_mod_loop_mode = jbox.number{
                property_tag = 558,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 5 Modulation Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op6_env_mod_level_0 = jbox.number{
                property_tag = 559,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_mod_level_1 = jbox.number{
                property_tag = 560,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_mod_level_2 = jbox.number{
                property_tag = 561,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_mod_level_3 = jbox.number{
                property_tag = 562,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_mod_level_4 = jbox.number{
                property_tag = 563,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_mod_level_5 = jbox.number{
                property_tag = 564,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_mod_level_6 = jbox.number{
                property_tag = 565,
                default = 0,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_mod_time_1 = jbox.number{
                property_tag = 566,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_mod_time_2 = jbox.number{
                property_tag = 567,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_mod_time_3 = jbox.number{
                property_tag = 568,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_mod_time_4 = jbox.number{
                property_tag = 569,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_mod_time_5 = jbox.number{
                property_tag = 570,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_mod_time_6 = jbox.number{
                property_tag = 571,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_mod_times_synced = jbox.string{
                property_tag = 572,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Times Synced"),
            },
            op6_env_mod_curves = jbox.string{
                property_tag = 573,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Curves"),
            },
            op6_env_mod_settings = jbox.string{
                property_tag = 574,
                default = "01020000",
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Settings"),
            },
            op6_env_mod_loop_mode = jbox.number{
                property_tag = 575,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 6 Modulation Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op1_env_pitch_level_0 = jbox.number{
                property_tag = 576,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pitch_level_1 = jbox.number{
                property_tag = 577,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pitch_level_2 = jbox.number{
                property_tag = 578,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pitch_level_3 = jbox.number{
                property_tag = 579,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pitch_level_4 = jbox.number{
                property_tag = 580,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pitch_level_5 = jbox.number{
                property_tag = 581,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pitch_level_6 = jbox.number{
                property_tag = 582,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_pitch_time_1 = jbox.number{
                property_tag = 583,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pitch_time_2 = jbox.number{
                property_tag = 584,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pitch_time_3 = jbox.number{
                property_tag = 585,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pitch_time_4 = jbox.number{
                property_tag = 586,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pitch_time_5 = jbox.number{
                property_tag = 587,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pitch_time_6 = jbox.number{
                property_tag = 588,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_pitch_times_synced = jbox.string{
                property_tag = 589,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Times Synced"),
            },
            op1_env_pitch_curves = jbox.string{
                property_tag = 590,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Curves"),
            },
            op1_env_pitch_settings = jbox.string{
                property_tag = 591,
                default = "01020000",
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Settings"),
            },
            op1_env_pitch_loop_mode = jbox.number{
                property_tag = 592,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 1 Pitch Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op2_env_pitch_level_0 = jbox.number{
                property_tag = 593,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pitch_level_1 = jbox.number{
                property_tag = 594,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pitch_level_2 = jbox.number{
                property_tag = 595,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pitch_level_3 = jbox.number{
                property_tag = 596,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pitch_level_4 = jbox.number{
                property_tag = 597,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pitch_level_5 = jbox.number{
                property_tag = 598,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pitch_level_6 = jbox.number{
                property_tag = 599,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_pitch_time_1 = jbox.number{
                property_tag = 600,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pitch_time_2 = jbox.number{
                property_tag = 601,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pitch_time_3 = jbox.number{
                property_tag = 602,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pitch_time_4 = jbox.number{
                property_tag = 603,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pitch_time_5 = jbox.number{
                property_tag = 604,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pitch_time_6 = jbox.number{
                property_tag = 605,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_pitch_times_synced = jbox.string{
                property_tag = 606,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Times Synced"),
            },
            op2_env_pitch_curves = jbox.string{
                property_tag = 607,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Curves"),
            },
            op2_env_pitch_settings = jbox.string{
                property_tag = 608,
                default = "01020000",
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Settings"),
            },
            op2_env_pitch_loop_mode = jbox.number{
                property_tag = 609,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 2 Pitch Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op3_env_pitch_level_0 = jbox.number{
                property_tag = 610,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pitch_level_1 = jbox.number{
                property_tag = 611,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pitch_level_2 = jbox.number{
                property_tag = 612,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pitch_level_3 = jbox.number{
                property_tag = 613,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pitch_level_4 = jbox.number{
                property_tag = 614,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pitch_level_5 = jbox.number{
                property_tag = 615,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pitch_level_6 = jbox.number{
                property_tag = 616,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_pitch_time_1 = jbox.number{
                property_tag = 617,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pitch_time_2 = jbox.number{
                property_tag = 618,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pitch_time_3 = jbox.number{
                property_tag = 619,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pitch_time_4 = jbox.number{
                property_tag = 620,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pitch_time_5 = jbox.number{
                property_tag = 621,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pitch_time_6 = jbox.number{
                property_tag = 622,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_pitch_times_synced = jbox.string{
                property_tag = 623,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Times Synced"),
            },
            op3_env_pitch_curves = jbox.string{
                property_tag = 624,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Curves"),
            },
            op3_env_pitch_settings = jbox.string{
                property_tag = 625,
                default = "01020000",
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Settings"),
            },
            op3_env_pitch_loop_mode = jbox.number{
                property_tag = 626,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 3 Pitch Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op4_env_pitch_level_0 = jbox.number{
                property_tag = 627,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pitch_level_1 = jbox.number{
                property_tag = 628,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pitch_level_2 = jbox.number{
                property_tag = 629,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pitch_level_3 = jbox.number{
                property_tag = 630,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pitch_level_4 = jbox.number{
                property_tag = 631,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pitch_level_5 = jbox.number{
                property_tag = 632,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pitch_level_6 = jbox.number{
                property_tag = 633,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_pitch_time_1 = jbox.number{
                property_tag = 634,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pitch_time_2 = jbox.number{
                property_tag = 635,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pitch_time_3 = jbox.number{
                property_tag = 636,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pitch_time_4 = jbox.number{
                property_tag = 637,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pitch_time_5 = jbox.number{
                property_tag = 638,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pitch_time_6 = jbox.number{
                property_tag = 639,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_pitch_times_synced = jbox.string{
                property_tag = 640,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Times Synced"),
            },
            op4_env_pitch_curves = jbox.string{
                property_tag = 641,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Curves"),
            },
            op4_env_pitch_settings = jbox.string{
                property_tag = 642,
                default = "01020000",
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Settings"),
            },
            op4_env_pitch_loop_mode = jbox.number{
                property_tag = 643,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 4 Pitch Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op5_env_pitch_level_0 = jbox.number{
                property_tag = 644,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pitch_level_1 = jbox.number{
                property_tag = 645,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pitch_level_2 = jbox.number{
                property_tag = 646,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pitch_level_3 = jbox.number{
                property_tag = 647,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pitch_level_4 = jbox.number{
                property_tag = 648,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pitch_level_5 = jbox.number{
                property_tag = 649,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pitch_level_6 = jbox.number{
                property_tag = 650,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_pitch_time_1 = jbox.number{
                property_tag = 651,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pitch_time_2 = jbox.number{
                property_tag = 652,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pitch_time_3 = jbox.number{
                property_tag = 653,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pitch_time_4 = jbox.number{
                property_tag = 654,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pitch_time_5 = jbox.number{
                property_tag = 655,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pitch_time_6 = jbox.number{
                property_tag = 656,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_pitch_times_synced = jbox.string{
                property_tag = 657,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Times Synced"),
            },
            op5_env_pitch_curves = jbox.string{
                property_tag = 658,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Curves"),
            },
            op5_env_pitch_settings = jbox.string{
                property_tag = 659,
                default = "01020000",
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Settings"),
            },
            op5_env_pitch_loop_mode = jbox.number{
                property_tag = 660,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 5 Pitch Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op6_env_pitch_level_0 = jbox.number{
                property_tag = 661,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pitch_level_1 = jbox.number{
                property_tag = 662,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pitch_level_2 = jbox.number{
                property_tag = 663,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pitch_level_3 = jbox.number{
                property_tag = 664,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pitch_level_4 = jbox.number{
                property_tag = 665,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pitch_level_5 = jbox.number{
                property_tag = 666,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pitch_level_6 = jbox.number{
                property_tag = 667,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_pitch_time_1 = jbox.number{
                property_tag = 668,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pitch_time_2 = jbox.number{
                property_tag = 669,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pitch_time_3 = jbox.number{
                property_tag = 670,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pitch_time_4 = jbox.number{
                property_tag = 671,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pitch_time_5 = jbox.number{
                property_tag = 672,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pitch_time_6 = jbox.number{
                property_tag = 673,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_pitch_times_synced = jbox.string{
                property_tag = 674,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Times Synced"),
            },
            op6_env_pitch_curves = jbox.string{
                property_tag = 675,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Curves"),
            },
            op6_env_pitch_settings = jbox.string{
                property_tag = 676,
                default = "01020000",
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Settings"),
            },
            op6_env_pitch_loop_mode = jbox.number{
                property_tag = 677,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 6 Pitch Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op1_env_phase_level_0 = jbox.number{
                property_tag = 678,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_phase_level_1 = jbox.number{
                property_tag = 679,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_phase_level_2 = jbox.number{
                property_tag = 680,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_phase_level_3 = jbox.number{
                property_tag = 681,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_phase_level_4 = jbox.number{
                property_tag = 682,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_phase_level_5 = jbox.number{
                property_tag = 683,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_phase_level_6 = jbox.number{
                property_tag = 684,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_env_phase_time_1 = jbox.number{
                property_tag = 685,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_phase_time_2 = jbox.number{
                property_tag = 686,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_phase_time_3 = jbox.number{
                property_tag = 687,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_phase_time_4 = jbox.number{
                property_tag = 688,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_phase_time_5 = jbox.number{
                property_tag = 689,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_phase_time_6 = jbox.number{
                property_tag = 690,
                default = 0.675,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op1_env_phase_times_synced = jbox.string{
                property_tag = 691,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 1 Phase Envelope Times Synced"),
            },
            op1_env_phase_curves = jbox.string{
                property_tag = 692,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 1 Phase Envelope Curves"),
            },
            op1_env_phase_settings = jbox.string{
                property_tag = 693,
                default = "01020000",
                ui_name = jbox.ui_text("Op 1 Phase Envelope Settings"),
            },
            op1_env_phase_loop_mode = jbox.number{
                property_tag = 694,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 1 Phase Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op2_env_phase_level_0 = jbox.number{
                property_tag = 695,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_phase_level_1 = jbox.number{
                property_tag = 696,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_phase_level_2 = jbox.number{
                property_tag = 697,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_phase_level_3 = jbox.number{
                property_tag = 698,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_phase_level_4 = jbox.number{
                property_tag = 699,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_phase_level_5 = jbox.number{
                property_tag = 700,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_phase_level_6 = jbox.number{
                property_tag = 701,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op2_env_phase_time_1 = jbox.number{
                property_tag = 702,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_phase_time_2 = jbox.number{
                property_tag = 703,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_phase_time_3 = jbox.number{
                property_tag = 704,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_phase_time_4 = jbox.number{
                property_tag = 705,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_phase_time_5 = jbox.number{
                property_tag = 706,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_phase_time_6 = jbox.number{
                property_tag = 707,
                default = 0.675,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op2_env_phase_times_synced = jbox.string{
                property_tag = 708,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 2 Phase Envelope Times Synced"),
            },
            op2_env_phase_curves = jbox.string{
                property_tag = 709,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 2 Phase Envelope Curves"),
            },
            op2_env_phase_settings = jbox.string{
                property_tag = 710,
                default = "01020000",
                ui_name = jbox.ui_text("Op 2 Phase Envelope Settings"),
            },
            op2_env_phase_loop_mode = jbox.number{
                property_tag = 711,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 2 Phase Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op3_env_phase_level_0 = jbox.number{
                property_tag = 712,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_phase_level_1 = jbox.number{
                property_tag = 713,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_phase_level_2 = jbox.number{
                property_tag = 714,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_phase_level_3 = jbox.number{
                property_tag = 715,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_phase_level_4 = jbox.number{
                property_tag = 716,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_phase_level_5 = jbox.number{
                property_tag = 717,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_phase_level_6 = jbox.number{
                property_tag = 718,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op3_env_phase_time_1 = jbox.number{
                property_tag = 719,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_phase_time_2 = jbox.number{
                property_tag = 720,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_phase_time_3 = jbox.number{
                property_tag = 721,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_phase_time_4 = jbox.number{
                property_tag = 722,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_phase_time_5 = jbox.number{
                property_tag = 723,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_phase_time_6 = jbox.number{
                property_tag = 724,
                default = 0.675,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op3_env_phase_times_synced = jbox.string{
                property_tag = 725,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 3 Phase Envelope Times Synced"),
            },
            op3_env_phase_curves = jbox.string{
                property_tag = 726,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 3 Phase Envelope Curves"),
            },
            op3_env_phase_settings = jbox.string{
                property_tag = 727,
                default = "01020000",
                ui_name = jbox.ui_text("Op 3 Phase Envelope Settings"),
            },
            op3_env_phase_loop_mode = jbox.number{
                property_tag = 728,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 3 Phase Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op4_env_phase_level_0 = jbox.number{
                property_tag = 729,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_phase_level_1 = jbox.number{
                property_tag = 730,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_phase_level_2 = jbox.number{
                property_tag = 731,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_phase_level_3 = jbox.number{
                property_tag = 732,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_phase_level_4 = jbox.number{
                property_tag = 733,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_phase_level_5 = jbox.number{
                property_tag = 734,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_phase_level_6 = jbox.number{
                property_tag = 735,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op4_env_phase_time_1 = jbox.number{
                property_tag = 736,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_phase_time_2 = jbox.number{
                property_tag = 737,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_phase_time_3 = jbox.number{
                property_tag = 738,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_phase_time_4 = jbox.number{
                property_tag = 739,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_phase_time_5 = jbox.number{
                property_tag = 740,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_phase_time_6 = jbox.number{
                property_tag = 741,
                default = 0.675,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op4_env_phase_times_synced = jbox.string{
                property_tag = 742,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 4 Phase Envelope Times Synced"),
            },
            op4_env_phase_curves = jbox.string{
                property_tag = 743,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 4 Phase Envelope Curves"),
            },
            op4_env_phase_settings = jbox.string{
                property_tag = 744,
                default = "01020000",
                ui_name = jbox.ui_text("Op 4 Phase Envelope Settings"),
            },
            op4_env_phase_loop_mode = jbox.number{
                property_tag = 745,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 4 Phase Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op5_env_phase_level_0 = jbox.number{
                property_tag = 746,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_phase_level_1 = jbox.number{
                property_tag = 747,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_phase_level_2 = jbox.number{
                property_tag = 748,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_phase_level_3 = jbox.number{
                property_tag = 749,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_phase_level_4 = jbox.number{
                property_tag = 750,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_phase_level_5 = jbox.number{
                property_tag = 751,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_phase_level_6 = jbox.number{
                property_tag = 752,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op5_env_phase_time_1 = jbox.number{
                property_tag = 753,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_phase_time_2 = jbox.number{
                property_tag = 754,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_phase_time_3 = jbox.number{
                property_tag = 755,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_phase_time_4 = jbox.number{
                property_tag = 756,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_phase_time_5 = jbox.number{
                property_tag = 757,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_phase_time_6 = jbox.number{
                property_tag = 758,
                default = 0.675,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op5_env_phase_times_synced = jbox.string{
                property_tag = 759,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 5 Phase Envelope Times Synced"),
            },
            op5_env_phase_curves = jbox.string{
                property_tag = 760,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 5 Phase Envelope Curves"),
            },
            op5_env_phase_settings = jbox.string{
                property_tag = 761,
                default = "01020000",
                ui_name = jbox.ui_text("Op 5 Phase Envelope Settings"),
            },
            op5_env_phase_loop_mode = jbox.number{
                property_tag = 762,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 5 Phase Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            op6_env_phase_level_0 = jbox.number{
                property_tag = 763,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_phase_level_1 = jbox.number{
                property_tag = 764,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_phase_level_2 = jbox.number{
                property_tag = 765,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_phase_level_3 = jbox.number{
                property_tag = 766,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_phase_level_4 = jbox.number{
                property_tag = 767,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_phase_level_5 = jbox.number{
                property_tag = 768,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_phase_level_6 = jbox.number{
                property_tag = 769,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op6_env_phase_time_1 = jbox.number{
                property_tag = 770,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_phase_time_2 = jbox.number{
                property_tag = 771,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_phase_time_3 = jbox.number{
                property_tag = 772,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_phase_time_4 = jbox.number{
                property_tag = 773,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_phase_time_5 = jbox.number{
                property_tag = 774,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_phase_time_6 = jbox.number{
                property_tag = 775,
                default = 0.675,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            op6_env_phase_times_synced = jbox.string{
                property_tag = 776,
                default = "050505050505",
                ui_name = jbox.ui_text("Op 6 Phase Envelope Times Synced"),
            },
            op6_env_phase_curves = jbox.string{
                property_tag = 777,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Op 6 Phase Envelope Curves"),
            },
            op6_env_phase_settings = jbox.string{
                property_tag = 778,
                default = "01020000",
                ui_name = jbox.ui_text("Op 6 Phase Envelope Settings"),
            },
            op6_env_phase_loop_mode = jbox.number{
                property_tag = 779,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Op 6 Phase Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            filter1_env_level_0 = jbox.number{
                property_tag = 780,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_env_level_1 = jbox.number{
                property_tag = 781,
                default = 1,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_env_level_2 = jbox.number{
                property_tag = 782,
                default = 0.75,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_env_level_3 = jbox.number{
                property_tag = 783,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_env_level_4 = jbox.number{
                property_tag = 784,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_env_level_5 = jbox.number{
                property_tag = 785,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_env_level_6 = jbox.number{
                property_tag = 786,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_env_time_1 = jbox.number{
                property_tag = 787,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter1_env_time_2 = jbox.number{
                property_tag = 788,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter1_env_time_3 = jbox.number{
                property_tag = 789,
                default = 0.675,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter1_env_time_4 = jbox.number{
                property_tag = 790,
                default = 0.675,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter1_env_time_5 = jbox.number{
                property_tag = 791,
                default = 0.675,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter1_env_time_6 = jbox.number{
                property_tag = 792,
                default = 0.675,
                ui_name = jbox.ui_text("Filter 1 Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter1_env_times_synced = jbox.string{
                property_tag = 793,
                default = "050505050505",
                ui_name = jbox.ui_text("Filter 1 Envelope Times Synced"),
            },
            filter1_env_curves = jbox.string{
                property_tag = 794,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Filter 1 Envelope Curves"),
            },
            filter1_env_settings = jbox.string{
                property_tag = 795,
                default = "01020000",
                ui_name = jbox.ui_text("Filter 1 Envelope Settings"),
            },
            filter1_env_loop_mode = jbox.number{
                property_tag = 796,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Filter 1 Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            filter2_env_level_0 = jbox.number{
                property_tag = 797,
                default = 0,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_env_level_1 = jbox.number{
                property_tag = 798,
                default = 1,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_env_level_2 = jbox.number{
                property_tag = 799,
                default = 0.75,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_env_level_3 = jbox.number{
                property_tag = 800,
                default = 0,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_env_level_4 = jbox.number{
                property_tag = 801,
                default = 0,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_env_level_5 = jbox.number{
                property_tag = 802,
                default = 0,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_env_level_6 = jbox.number{
                property_tag = 803,
                default = 0,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_env_time_1 = jbox.number{
                property_tag = 804,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter2_env_time_2 = jbox.number{
                property_tag = 805,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter2_env_time_3 = jbox.number{
                property_tag = 806,
                default = 0.675,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter2_env_time_4 = jbox.number{
                property_tag = 807,
                default = 0.675,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter2_env_time_5 = jbox.number{
                property_tag = 808,
                default = 0.675,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter2_env_time_6 = jbox.number{
                property_tag = 809,
                default = 0.675,
                ui_name = jbox.ui_text("Filter 2 Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            filter2_env_times_synced = jbox.string{
                property_tag = 810,
                default = "050505050505",
                ui_name = jbox.ui_text("Filter 2 Envelope Times Synced"),
            },
            filter2_env_curves = jbox.string{
                property_tag = 811,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Filter 2 Envelope Curves"),
            },
            filter2_env_settings = jbox.string{
                property_tag = 812,
                default = "01020000",
                ui_name = jbox.ui_text("Filter 2 Envelope Settings"),
            },
            filter2_env_loop_mode = jbox.number{
                property_tag = 813,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Filter 2 Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            amp_env_level_0 = jbox.number{
                property_tag = 814,
                default = 0,
                ui_name = jbox.ui_text("Amp Envelope Stage 0 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            amp_env_level_1 = jbox.number{
                property_tag = 815,
                default = 1,
                ui_name = jbox.ui_text("Amp Envelope Stage 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            amp_env_level_2 = jbox.number{
                property_tag = 816,
                default = 0.75,
                ui_name = jbox.ui_text("Amp Envelope Stage 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            amp_env_level_3 = jbox.number{
                property_tag = 817,
                default = 0,
                ui_name = jbox.ui_text("Amp Envelope Stage 3 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            amp_env_level_4 = jbox.number{
                property_tag = 818,
                default = 0,
                ui_name = jbox.ui_text("Amp Envelope Stage 4 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            amp_env_level_5 = jbox.number{
                property_tag = 819,
                default = 0,
                ui_name = jbox.ui_text("Amp Envelope Stage 5 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            amp_env_level_6 = jbox.number{
                property_tag = 820,
                default = 0,
                ui_name = jbox.ui_text("Amp Envelope Stage 6 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            amp_env_time_1 = jbox.number{
                property_tag = 821,
                default = 0.5,
                ui_name = jbox.ui_text("Amp Envelope Stage 1 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            amp_env_time_2 = jbox.number{
                property_tag = 822,
                default = 0.5,
                ui_name = jbox.ui_text("Amp Envelope Stage 2 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            amp_env_time_3 = jbox.number{
                property_tag = 823,
                default = 0.675,
                ui_name = jbox.ui_text("Amp Envelope Stage 3 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            amp_env_time_4 = jbox.number{
                property_tag = 824,
                default = 0.675,
                ui_name = jbox.ui_text("Amp Envelope Stage 4 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            amp_env_time_5 = jbox.number{
                property_tag = 825,
                default = 0.675,
                ui_name = jbox.ui_text("Amp Envelope Stage 5 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            amp_env_time_6 = jbox.number{
                property_tag = 826,
                default = 0.675,
                ui_name = jbox.ui_text("Amp Envelope Stage 6 Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001;
                    end,
                    gui_to_data = function(gui_value)
                        return 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0);
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=3}
                    },
                })
            },
            amp_env_times_synced = jbox.string{
                property_tag = 827,
                default = "050505050505",
                ui_name = jbox.ui_text("Amp Envelope Times Synced"),
            },
            amp_env_curves = jbox.string{
                property_tag = 828,
                default = "7e0000007e0000007e0000007e0000007e0000007e000000",
                ui_name = jbox.ui_text("Amp Envelope Curves"),
            },
            amp_env_settings = jbox.string{
                property_tag = 829,
                default = "01020000",
                ui_name = jbox.ui_text("Amp Envelope Settings"),
            },
            amp_env_loop_mode = jbox.number{
                property_tag = 830,
                default = 0,
                steps = 22,
                ui_name = jbox.ui_text("Amp Envelope Loop Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                    jbox.ui_text("16/4"),
                    jbox.ui_text("12/4"),
                    jbox.ui_text("8/4"),
                    jbox.ui_text("7/4"),
                    jbox.ui_text("3/2"),
                    jbox.ui_text("5/4"),
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            updating_string = jbox.string{
                property_tag = 831,
                default = "",
                persistence = "none",
                ui_name = jbox.ui_text("Updating String"),
            },
            op1_magnitudes = jbox.string{
                property_tag = 832,
                default = "7f000000",
                ui_name = jbox.ui_text("Op 1 Magnitudes"),
            },
            op1_phases = jbox.string{
                property_tag = 833,
                default = "00000000",
                ui_name = jbox.ui_text("Op 1 Phases"),
            },
            op2_magnitudes = jbox.string{
                property_tag = 834,
                default = "7f000000",
                ui_name = jbox.ui_text("Op 2 Magnitudes"),
            },
            op2_phases = jbox.string{
                property_tag = 835,
                default = "00000000",
                ui_name = jbox.ui_text("Op 2 Phases"),
            },
            op3_magnitudes = jbox.string{
                property_tag = 836,
                default = "7f000000",
                ui_name = jbox.ui_text("Op 3 Magnitudes"),
            },
            op3_phases = jbox.string{
                property_tag = 837,
                default = "00000000",
                ui_name = jbox.ui_text("Op 3 Phases"),
            },
            op4_magnitudes = jbox.string{
                property_tag = 838,
                default = "7f000000",
                ui_name = jbox.ui_text("Op 4 Magnitudes"),
            },
            op4_phases = jbox.string{
                property_tag = 839,
                default = "00000000",
                ui_name = jbox.ui_text("Op 4 Phases"),
            },
            op5_magnitudes = jbox.string{
                property_tag = 840,
                default = "7f000000",
                ui_name = jbox.ui_text("Op 5 Magnitudes"),
            },
            op5_phases = jbox.string{
                property_tag = 841,
                default = "00000000",
                ui_name = jbox.ui_text("Op 5 Phases"),
            },
            op6_magnitudes = jbox.string{
                property_tag = 842,
                default = "7f000000",
                ui_name = jbox.ui_text("Op 6 Magnitudes"),
            },
            op6_phases = jbox.string{
                property_tag = 843,
                default = "00000000",
                ui_name = jbox.ui_text("Op 6 Phases"),
            },
            filter1_mode = jbox.number{
                property_tag = 844,
                default = 0,
                steps = 16,
                ui_name = jbox.ui_text("Filter 1 Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1 Pole Low"),
                    jbox.ui_text("2 Pole Low"),
                    jbox.ui_text("3 Pole Low"),
                    jbox.ui_text("4 Pole Low"),
                    jbox.ui_text("1 Pole High"),
                    jbox.ui_text("2 Pole High"),
                    jbox.ui_text("3 Pole High"),
                    jbox.ui_text("4 Pole High"),
                    jbox.ui_text("2 Pole Band"),
                    jbox.ui_text("4 Pole Band"),
                    jbox.ui_text("2 Pole Notch"),
                    jbox.ui_text("3 Pole Phase"),
                    jbox.ui_text("2 High + 1 Low"),
                    jbox.ui_text("3 High + 1 Low"),
                    jbox.ui_text("2 Notch + 1 Low"),
                    jbox.ui_text("3 Phase + 1 Low"),
                },
            },
            filter1_frequency = jbox.number{
                property_tag = 845,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 1 Frequency"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 2*math.pow(10, 1 + 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value/2) - 1)/3;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=0}
                    },
                })
            },
            filter1_post_decimation = jbox.boolean{
                property_tag = 846,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Filter 1 Post Decimation"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Pre"),
                    jbox.ui_text("Post"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            filter1_decimation = jbox.number{
                property_tag = 847,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Decimation"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_resonance = jbox.number{
                property_tag = 848,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Resonance"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter1_envelope_amount = jbox.number{
                property_tag = 849,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 1 Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_mode = jbox.number{
                property_tag = 850,
                default = 0,
                steps = 16,
                ui_name = jbox.ui_text("Filter 2 Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1 Pole Low"),
                    jbox.ui_text("2 Pole Low"),
                    jbox.ui_text("3 Pole Low"),
                    jbox.ui_text("4 Pole Low"),
                    jbox.ui_text("1 Pole High"),
                    jbox.ui_text("2 Pole High"),
                    jbox.ui_text("3 Pole High"),
                    jbox.ui_text("4 Pole High"),
                    jbox.ui_text("2 Pole Band"),
                    jbox.ui_text("4 Pole Band"),
                    jbox.ui_text("2 Pole Notch"),
                    jbox.ui_text("3 Pole Phase"),
                    jbox.ui_text("2 High + 1 Low"),
                    jbox.ui_text("3 High + 1 Low"),
                    jbox.ui_text("2 Notch + 1 Low"),
                    jbox.ui_text("3 Phase + 1 Low"),
                },
            },
            filter2_frequency = jbox.number{
                property_tag = 851,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 2 Frequency"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 2*math.pow(10, 1 + 3*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value/2) - 1)/3;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=0}
                    },
                })
            },
            filter2_filter1in = jbox.number{
                property_tag = 852,
                default = 0,
                ui_name = jbox.ui_text("Filter 1 Amount"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_saturation = jbox.number{
                property_tag = 853,
                default = 0,
                ui_name = jbox.ui_text("Filter 2 Saturation"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_resonance = jbox.number{
                property_tag = 854,
                default = 0,
                ui_name = jbox.ui_text("Filter 2 Resonance"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            filter2_envelope_amount = jbox.number{
                property_tag = 855,
                default = 0.5,
                ui_name = jbox.ui_text("Filter 2 Envelope Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_1_source = jbox.number{
                property_tag = 856,
                default = 0,
                steps = 34,
                ui_name = jbox.ui_text("Routing 1 Source"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity +"),
                    jbox.ui_text("Velocity +-"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel +"),
                    jbox.ui_text("Mod Wheel +-"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch +"),
                    jbox.ui_text("Aftertouch +-"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("Constant"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_2_source = jbox.number{
                property_tag = 857,
                default = 0,
                steps = 34,
                ui_name = jbox.ui_text("Routing 2 Source"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity +"),
                    jbox.ui_text("Velocity +-"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel +"),
                    jbox.ui_text("Mod Wheel +-"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch +"),
                    jbox.ui_text("Aftertouch +-"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("Constant"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_3_source = jbox.number{
                property_tag = 858,
                default = 0,
                steps = 34,
                ui_name = jbox.ui_text("Routing 3 Source"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity +"),
                    jbox.ui_text("Velocity +-"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel +"),
                    jbox.ui_text("Mod Wheel +-"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch +"),
                    jbox.ui_text("Aftertouch +-"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("Constant"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_4_source = jbox.number{
                property_tag = 859,
                default = 0,
                steps = 34,
                ui_name = jbox.ui_text("Routing 4 Source"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity +"),
                    jbox.ui_text("Velocity +-"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel +"),
                    jbox.ui_text("Mod Wheel +-"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch +"),
                    jbox.ui_text("Aftertouch +-"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("Constant"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_5_source = jbox.number{
                property_tag = 860,
                default = 0,
                steps = 34,
                ui_name = jbox.ui_text("Routing 5 Source"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity +"),
                    jbox.ui_text("Velocity +-"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel +"),
                    jbox.ui_text("Mod Wheel +-"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch +"),
                    jbox.ui_text("Aftertouch +-"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("Constant"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_6_source = jbox.number{
                property_tag = 861,
                default = 0,
                steps = 34,
                ui_name = jbox.ui_text("Routing 6 Source"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity +"),
                    jbox.ui_text("Velocity +-"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel +"),
                    jbox.ui_text("Mod Wheel +-"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch +"),
                    jbox.ui_text("Aftertouch +-"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("Constant"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_1_destination_amt = jbox.number{
                property_tag = 862,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 1 Destination Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_2_destination_amt = jbox.number{
                property_tag = 863,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 2 Destination Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_3_destination_amt = jbox.number{
                property_tag = 864,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 3 Destination Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_4_destination_amt = jbox.number{
                property_tag = 865,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 4 Destination Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_5_destination_amt = jbox.number{
                property_tag = 866,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 5 Destination Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_6_destination_amt = jbox.number{
                property_tag = 867,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 6 Destination Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            drag_select_row = jbox.number{
                property_tag = 868,
                default = 0,
                ui_name = jbox.ui_text("Drag Selection Row"),
                steps = 7,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 6,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            routing_1_destination = jbox.number{
                property_tag = 869,
                default = 0,
                steps = 175,
                ui_name = jbox.ui_text("Routing 1 Destination"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Pan"),
                    jbox.ui_text("Volume"),
                    jbox.ui_text("Pitch"),
                    jbox.ui_text("Cutoff"),
                    jbox.ui_text("Resonance"),
                    jbox.ui_text("LFO 1 Rate"),
                    jbox.ui_text("LFO 2 Rate"),
                    jbox.ui_text("Filt 1 Pan"),
                    jbox.ui_text("Filt 1 Vol"),
                    jbox.ui_text("Filt 1 Freq"),
                    jbox.ui_text("Filt 1 Dec"),
                    jbox.ui_text("Filt 1 Res"),
                    jbox.ui_text("Filt 1 Env Amt"),
                    jbox.ui_text("Filt 1 Env Rate"),
                    jbox.ui_text("Filt 2 Pan"),
                    jbox.ui_text("Filt 2 Vol"),
                    jbox.ui_text("Filt 2 Freq"),
                    jbox.ui_text("Filt 2 Sat"),
                    jbox.ui_text("Filt 2 Res"),
                    jbox.ui_text("Filt 2 Env Amt"),
                    jbox.ui_text("Filt 2 Env Rate"),
                    jbox.ui_text("Filt 1-2 Amt"),
                    jbox.ui_text("Amp Env Rate"),
                    jbox.ui_text("1 Pan"),
                    jbox.ui_text("1 Vol"),
                    jbox.ui_text("1 Mod"),
                    jbox.ui_text("1 Pitch"),
                    jbox.ui_text("1 Phase"),
                    jbox.ui_text("1 LFO Rate"),
                    jbox.ui_text("1 LFO Pan Amt"),
                    jbox.ui_text("1 LFO Vol Amt"),
                    jbox.ui_text("1 LFO Mod Amt"),
                    jbox.ui_text("1 LFO Pitch Amt"),
                    jbox.ui_text("1 LFO Phase Amt"),
                    jbox.ui_text("1 Pan Env Amt"),
                    jbox.ui_text("1 Vol Env Amt"),
                    jbox.ui_text("1 Mod Env Amt"),
                    jbox.ui_text("1 Pitch Env Amt"),
                    jbox.ui_text("1 Phase Env Amt"),
                    jbox.ui_text("1 Pan Env Rate"),
                    jbox.ui_text("1 Vol Env Rate"),
                    jbox.ui_text("1 Mod Env Rate"),
                    jbox.ui_text("1 Pitch Env Rate"),
                    jbox.ui_text("1 Phase Env Rate"),
                    jbox.ui_text("2 Pan"),
                    jbox.ui_text("2 Vol"),
                    jbox.ui_text("2 Mod"),
                    jbox.ui_text("2 Pitch"),
                    jbox.ui_text("2 Phase"),
                    jbox.ui_text("2 LFO Rate"),
                    jbox.ui_text("2 LFO Pan Amt"),
                    jbox.ui_text("2 LFO Vol Amt"),
                    jbox.ui_text("2 LFO Mod Amt"),
                    jbox.ui_text("2 LFO Pitch Amt"),
                    jbox.ui_text("2 LFO Phase Amt"),
                    jbox.ui_text("2 Pan Env Amt"),
                    jbox.ui_text("2 Vol Env Amt"),
                    jbox.ui_text("2 Mod Env Amt"),
                    jbox.ui_text("2 Pitch Env Amt"),
                    jbox.ui_text("2 Phase Env Amt"),
                    jbox.ui_text("2 Pan Env Rate"),
                    jbox.ui_text("2 Vol Env Rate"),
                    jbox.ui_text("2 Mod Env Rate"),
                    jbox.ui_text("2 Pitch Env Rate"),
                    jbox.ui_text("2 Phase Env Rate"),
                    jbox.ui_text("3 Pan"),
                    jbox.ui_text("3 Vol"),
                    jbox.ui_text("3 Mod"),
                    jbox.ui_text("3 Pitch"),
                    jbox.ui_text("3 Phase"),
                    jbox.ui_text("3 LFO Rate"),
                    jbox.ui_text("3 LFO Pan Amt"),
                    jbox.ui_text("3 LFO Vol Amt"),
                    jbox.ui_text("3 LFO Mod Amt"),
                    jbox.ui_text("3 LFO Pitch Amt"),
                    jbox.ui_text("3 LFO Phase Amt"),
                    jbox.ui_text("3 Pan Env Amt"),
                    jbox.ui_text("3 Vol Env Amt"),
                    jbox.ui_text("3 Mod Env Amt"),
                    jbox.ui_text("3 Pitch Env Amt"),
                    jbox.ui_text("3 Phase Env Amt"),
                    jbox.ui_text("3 Pan Env Rate"),
                    jbox.ui_text("3 Vol Env Rate"),
                    jbox.ui_text("3 Mod Env Rate"),
                    jbox.ui_text("3 Pitch Env Rate"),
                    jbox.ui_text("3 Phase Env Rate"),
                    jbox.ui_text("4 Pan"),
                    jbox.ui_text("4 Vol"),
                    jbox.ui_text("4 Mod"),
                    jbox.ui_text("4 Pitch"),
                    jbox.ui_text("4 Phase"),
                    jbox.ui_text("4 LFO Rate"),
                    jbox.ui_text("4 LFO Pan Amt"),
                    jbox.ui_text("4 LFO Vol Amt"),
                    jbox.ui_text("4 LFO Mod Amt"),
                    jbox.ui_text("4 LFO Pitch Amt"),
                    jbox.ui_text("4 LFO Phase Amt"),
                    jbox.ui_text("4 Pan Env Amt"),
                    jbox.ui_text("4 Vol Env Amt"),
                    jbox.ui_text("4 Mod Env Amt"),
                    jbox.ui_text("4 Pitch Env Amt"),
                    jbox.ui_text("4 Phase Env Amt"),
                    jbox.ui_text("4 Pan Env Rate"),
                    jbox.ui_text("4 Vol Env Rate"),
                    jbox.ui_text("4 Mod Env Rate"),
                    jbox.ui_text("4 Pitch Env Rate"),
                    jbox.ui_text("4 Phase Env Rate"),
                    jbox.ui_text("5 Pan"),
                    jbox.ui_text("5 Vol"),
                    jbox.ui_text("5 Mod"),
                    jbox.ui_text("5 Pitch"),
                    jbox.ui_text("5 Phase"),
                    jbox.ui_text("5 LFO Rate"),
                    jbox.ui_text("5 LFO Pan Amt"),
                    jbox.ui_text("5 LFO Vol Amt"),
                    jbox.ui_text("5 LFO Mod Amt"),
                    jbox.ui_text("5 LFO Pitch Amt"),
                    jbox.ui_text("5 LFO Phase Amt"),
                    jbox.ui_text("5 Pan Env Amt"),
                    jbox.ui_text("5 Vol Env Amt"),
                    jbox.ui_text("5 Mod Env Amt"),
                    jbox.ui_text("5 Pitch Env Amt"),
                    jbox.ui_text("5 Phase Env Amt"),
                    jbox.ui_text("5 Pan Env Rate"),
                    jbox.ui_text("5 Vol Env Rate"),
                    jbox.ui_text("5 Mod Env Rate"),
                    jbox.ui_text("5 Pitch Env Rate"),
                    jbox.ui_text("5 Phase Env Rate"),
                    jbox.ui_text("6 Pan"),
                    jbox.ui_text("6 Vol"),
                    jbox.ui_text("6 Mod"),
                    jbox.ui_text("6 Pitch"),
                    jbox.ui_text("6 Phase"),
                    jbox.ui_text("6 LFO Rate"),
                    jbox.ui_text("6 LFO Pan Amt"),
                    jbox.ui_text("6 LFO Vol Amt"),
                    jbox.ui_text("6 LFO Mod Amt"),
                    jbox.ui_text("6 LFO Pitch Amt"),
                    jbox.ui_text("6 LFO Phase Amt"),
                    jbox.ui_text("6 Pan Env Amt"),
                    jbox.ui_text("6 Vol Env Amt"),
                    jbox.ui_text("6 Mod Env Amt"),
                    jbox.ui_text("6 Pitch Env Amt"),
                    jbox.ui_text("6 Phase Env Amt"),
                    jbox.ui_text("6 Pan Env Rate"),
                    jbox.ui_text("6 Vol Env Rate"),
                    jbox.ui_text("6 Mod Env Rate"),
                    jbox.ui_text("6 Pitch Env Rate"),
                    jbox.ui_text("6 Phase Env Rate"),
                    jbox.ui_text("Chorus Delay"),
                    jbox.ui_text("Chorus Rate"),
                    jbox.ui_text("Chorus Depth"),
                    jbox.ui_text("Chorus Feedback"),
                    jbox.ui_text("Chorus Mix"),
                    jbox.ui_text("Delay L Time"),
                    jbox.ui_text("Delay R Time"),
                    jbox.ui_text("Delay Feedback"),
                    jbox.ui_text("Delay Width"),
                    jbox.ui_text("Delay Tone"),
                    jbox.ui_text("Delay Pan"),
                    jbox.ui_text("Delay Mix"),
                    jbox.ui_text("Reverb Mid Time"),
                    jbox.ui_text("Reverb Low Time"),
                    jbox.ui_text("Reverb Damp"),
                    jbox.ui_text("Reverb Mix"),
                    jbox.ui_text("Unison Detune"),
                    jbox.ui_text("Unison Spread"),
                    jbox.ui_text("Fine"),
                    jbox.ui_text("1 Fine"),
                    jbox.ui_text("2 Fine"),
                    jbox.ui_text("3 Fine"),
                    jbox.ui_text("4 Fine"),
                    jbox.ui_text("5 Fine"),
                    jbox.ui_text("6 Fine"),
                },
            },
            routing_2_destination = jbox.number{
                property_tag = 870,
                default = 0,
                steps = 175,
                ui_name = jbox.ui_text("Routing 2 Destination"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Pan"),
                    jbox.ui_text("Volume"),
                    jbox.ui_text("Pitch"),
                    jbox.ui_text("Cutoff"),
                    jbox.ui_text("Resonance"),
                    jbox.ui_text("LFO 1 Rate"),
                    jbox.ui_text("LFO 2 Rate"),
                    jbox.ui_text("Filt 1 Pan"),
                    jbox.ui_text("Filt 1 Vol"),
                    jbox.ui_text("Filt 1 Freq"),
                    jbox.ui_text("Filt 1 Dec"),
                    jbox.ui_text("Filt 1 Res"),
                    jbox.ui_text("Filt 1 Env Amt"),
                    jbox.ui_text("Filt 1 Env Rate"),
                    jbox.ui_text("Filt 2 Pan"),
                    jbox.ui_text("Filt 2 Vol"),
                    jbox.ui_text("Filt 2 Freq"),
                    jbox.ui_text("Filt 2 Sat"),
                    jbox.ui_text("Filt 2 Res"),
                    jbox.ui_text("Filt 2 Env Amt"),
                    jbox.ui_text("Filt 2 Env Rate"),
                    jbox.ui_text("Filt 1-2 Amt"),
                    jbox.ui_text("Amp Env Rate"),
                    jbox.ui_text("1 Pan"),
                    jbox.ui_text("1 Vol"),
                    jbox.ui_text("1 Mod"),
                    jbox.ui_text("1 Pitch"),
                    jbox.ui_text("1 Phase"),
                    jbox.ui_text("1 LFO Rate"),
                    jbox.ui_text("1 LFO Pan Amt"),
                    jbox.ui_text("1 LFO Vol Amt"),
                    jbox.ui_text("1 LFO Mod Amt"),
                    jbox.ui_text("1 LFO Pitch Amt"),
                    jbox.ui_text("1 LFO Phase Amt"),
                    jbox.ui_text("1 Pan Env Amt"),
                    jbox.ui_text("1 Vol Env Amt"),
                    jbox.ui_text("1 Mod Env Amt"),
                    jbox.ui_text("1 Pitch Env Amt"),
                    jbox.ui_text("1 Phase Env Amt"),
                    jbox.ui_text("1 Pan Env Rate"),
                    jbox.ui_text("1 Vol Env Rate"),
                    jbox.ui_text("1 Mod Env Rate"),
                    jbox.ui_text("1 Pitch Env Rate"),
                    jbox.ui_text("1 Phase Env Rate"),
                    jbox.ui_text("2 Pan"),
                    jbox.ui_text("2 Vol"),
                    jbox.ui_text("2 Mod"),
                    jbox.ui_text("2 Pitch"),
                    jbox.ui_text("2 Phase"),
                    jbox.ui_text("2 LFO Rate"),
                    jbox.ui_text("2 LFO Pan Amt"),
                    jbox.ui_text("2 LFO Vol Amt"),
                    jbox.ui_text("2 LFO Mod Amt"),
                    jbox.ui_text("2 LFO Pitch Amt"),
                    jbox.ui_text("2 LFO Phase Amt"),
                    jbox.ui_text("2 Pan Env Amt"),
                    jbox.ui_text("2 Vol Env Amt"),
                    jbox.ui_text("2 Mod Env Amt"),
                    jbox.ui_text("2 Pitch Env Amt"),
                    jbox.ui_text("2 Phase Env Amt"),
                    jbox.ui_text("2 Pan Env Rate"),
                    jbox.ui_text("2 Vol Env Rate"),
                    jbox.ui_text("2 Mod Env Rate"),
                    jbox.ui_text("2 Pitch Env Rate"),
                    jbox.ui_text("2 Phase Env Rate"),
                    jbox.ui_text("3 Pan"),
                    jbox.ui_text("3 Vol"),
                    jbox.ui_text("3 Mod"),
                    jbox.ui_text("3 Pitch"),
                    jbox.ui_text("3 Phase"),
                    jbox.ui_text("3 LFO Rate"),
                    jbox.ui_text("3 LFO Pan Amt"),
                    jbox.ui_text("3 LFO Vol Amt"),
                    jbox.ui_text("3 LFO Mod Amt"),
                    jbox.ui_text("3 LFO Pitch Amt"),
                    jbox.ui_text("3 LFO Phase Amt"),
                    jbox.ui_text("3 Pan Env Amt"),
                    jbox.ui_text("3 Vol Env Amt"),
                    jbox.ui_text("3 Mod Env Amt"),
                    jbox.ui_text("3 Pitch Env Amt"),
                    jbox.ui_text("3 Phase Env Amt"),
                    jbox.ui_text("3 Pan Env Rate"),
                    jbox.ui_text("3 Vol Env Rate"),
                    jbox.ui_text("3 Mod Env Rate"),
                    jbox.ui_text("3 Pitch Env Rate"),
                    jbox.ui_text("3 Phase Env Rate"),
                    jbox.ui_text("4 Pan"),
                    jbox.ui_text("4 Vol"),
                    jbox.ui_text("4 Mod"),
                    jbox.ui_text("4 Pitch"),
                    jbox.ui_text("4 Phase"),
                    jbox.ui_text("4 LFO Rate"),
                    jbox.ui_text("4 LFO Pan Amt"),
                    jbox.ui_text("4 LFO Vol Amt"),
                    jbox.ui_text("4 LFO Mod Amt"),
                    jbox.ui_text("4 LFO Pitch Amt"),
                    jbox.ui_text("4 LFO Phase Amt"),
                    jbox.ui_text("4 Pan Env Amt"),
                    jbox.ui_text("4 Vol Env Amt"),
                    jbox.ui_text("4 Mod Env Amt"),
                    jbox.ui_text("4 Pitch Env Amt"),
                    jbox.ui_text("4 Phase Env Amt"),
                    jbox.ui_text("4 Pan Env Rate"),
                    jbox.ui_text("4 Vol Env Rate"),
                    jbox.ui_text("4 Mod Env Rate"),
                    jbox.ui_text("4 Pitch Env Rate"),
                    jbox.ui_text("4 Phase Env Rate"),
                    jbox.ui_text("5 Pan"),
                    jbox.ui_text("5 Vol"),
                    jbox.ui_text("5 Mod"),
                    jbox.ui_text("5 Pitch"),
                    jbox.ui_text("5 Phase"),
                    jbox.ui_text("5 LFO Rate"),
                    jbox.ui_text("5 LFO Pan Amt"),
                    jbox.ui_text("5 LFO Vol Amt"),
                    jbox.ui_text("5 LFO Mod Amt"),
                    jbox.ui_text("5 LFO Pitch Amt"),
                    jbox.ui_text("5 LFO Phase Amt"),
                    jbox.ui_text("5 Pan Env Amt"),
                    jbox.ui_text("5 Vol Env Amt"),
                    jbox.ui_text("5 Mod Env Amt"),
                    jbox.ui_text("5 Pitch Env Amt"),
                    jbox.ui_text("5 Phase Env Amt"),
                    jbox.ui_text("5 Pan Env Rate"),
                    jbox.ui_text("5 Vol Env Rate"),
                    jbox.ui_text("5 Mod Env Rate"),
                    jbox.ui_text("5 Pitch Env Rate"),
                    jbox.ui_text("5 Phase Env Rate"),
                    jbox.ui_text("6 Pan"),
                    jbox.ui_text("6 Vol"),
                    jbox.ui_text("6 Mod"),
                    jbox.ui_text("6 Pitch"),
                    jbox.ui_text("6 Phase"),
                    jbox.ui_text("6 LFO Rate"),
                    jbox.ui_text("6 LFO Pan Amt"),
                    jbox.ui_text("6 LFO Vol Amt"),
                    jbox.ui_text("6 LFO Mod Amt"),
                    jbox.ui_text("6 LFO Pitch Amt"),
                    jbox.ui_text("6 LFO Phase Amt"),
                    jbox.ui_text("6 Pan Env Amt"),
                    jbox.ui_text("6 Vol Env Amt"),
                    jbox.ui_text("6 Mod Env Amt"),
                    jbox.ui_text("6 Pitch Env Amt"),
                    jbox.ui_text("6 Phase Env Amt"),
                    jbox.ui_text("6 Pan Env Rate"),
                    jbox.ui_text("6 Vol Env Rate"),
                    jbox.ui_text("6 Mod Env Rate"),
                    jbox.ui_text("6 Pitch Env Rate"),
                    jbox.ui_text("6 Phase Env Rate"),
                    jbox.ui_text("Chorus Delay"),
                    jbox.ui_text("Chorus Rate"),
                    jbox.ui_text("Chorus Depth"),
                    jbox.ui_text("Chorus Feedback"),
                    jbox.ui_text("Chorus Mix"),
                    jbox.ui_text("Delay L Time"),
                    jbox.ui_text("Delay R Time"),
                    jbox.ui_text("Delay Feedback"),
                    jbox.ui_text("Delay Width"),
                    jbox.ui_text("Delay Tone"),
                    jbox.ui_text("Delay Pan"),
                    jbox.ui_text("Delay Mix"),
                    jbox.ui_text("Reverb Mid Time"),
                    jbox.ui_text("Reverb Low Time"),
                    jbox.ui_text("Reverb Damp"),
                    jbox.ui_text("Reverb Mix"),
                    jbox.ui_text("Unison Detune"),
                    jbox.ui_text("Unison Spread"),
                    jbox.ui_text("Fine"),
                    jbox.ui_text("1 Fine"),
                    jbox.ui_text("2 Fine"),
                    jbox.ui_text("3 Fine"),
                    jbox.ui_text("4 Fine"),
                    jbox.ui_text("5 Fine"),
                    jbox.ui_text("6 Fine"),
                },
            },
            routing_3_destination = jbox.number{
                property_tag = 871,
                default = 0,
                steps = 175,
                ui_name = jbox.ui_text("Routing 3 Destination"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Pan"),
                    jbox.ui_text("Volume"),
                    jbox.ui_text("Pitch"),
                    jbox.ui_text("Cutoff"),
                    jbox.ui_text("Resonance"),
                    jbox.ui_text("LFO 1 Rate"),
                    jbox.ui_text("LFO 2 Rate"),
                    jbox.ui_text("Filt 1 Pan"),
                    jbox.ui_text("Filt 1 Vol"),
                    jbox.ui_text("Filt 1 Freq"),
                    jbox.ui_text("Filt 1 Dec"),
                    jbox.ui_text("Filt 1 Res"),
                    jbox.ui_text("Filt 1 Env Amt"),
                    jbox.ui_text("Filt 1 Env Rate"),
                    jbox.ui_text("Filt 2 Pan"),
                    jbox.ui_text("Filt 2 Vol"),
                    jbox.ui_text("Filt 2 Freq"),
                    jbox.ui_text("Filt 2 Sat"),
                    jbox.ui_text("Filt 2 Res"),
                    jbox.ui_text("Filt 2 Env Amt"),
                    jbox.ui_text("Filt 2 Env Rate"),
                    jbox.ui_text("Filt 1-2 Amt"),
                    jbox.ui_text("Amp Env Rate"),
                    jbox.ui_text("1 Pan"),
                    jbox.ui_text("1 Vol"),
                    jbox.ui_text("1 Mod"),
                    jbox.ui_text("1 Pitch"),
                    jbox.ui_text("1 Phase"),
                    jbox.ui_text("1 LFO Rate"),
                    jbox.ui_text("1 LFO Pan Amt"),
                    jbox.ui_text("1 LFO Vol Amt"),
                    jbox.ui_text("1 LFO Mod Amt"),
                    jbox.ui_text("1 LFO Pitch Amt"),
                    jbox.ui_text("1 LFO Phase Amt"),
                    jbox.ui_text("1 Pan Env Amt"),
                    jbox.ui_text("1 Vol Env Amt"),
                    jbox.ui_text("1 Mod Env Amt"),
                    jbox.ui_text("1 Pitch Env Amt"),
                    jbox.ui_text("1 Phase Env Amt"),
                    jbox.ui_text("1 Pan Env Rate"),
                    jbox.ui_text("1 Vol Env Rate"),
                    jbox.ui_text("1 Mod Env Rate"),
                    jbox.ui_text("1 Pitch Env Rate"),
                    jbox.ui_text("1 Phase Env Rate"),
                    jbox.ui_text("2 Pan"),
                    jbox.ui_text("2 Vol"),
                    jbox.ui_text("2 Mod"),
                    jbox.ui_text("2 Pitch"),
                    jbox.ui_text("2 Phase"),
                    jbox.ui_text("2 LFO Rate"),
                    jbox.ui_text("2 LFO Pan Amt"),
                    jbox.ui_text("2 LFO Vol Amt"),
                    jbox.ui_text("2 LFO Mod Amt"),
                    jbox.ui_text("2 LFO Pitch Amt"),
                    jbox.ui_text("2 LFO Phase Amt"),
                    jbox.ui_text("2 Pan Env Amt"),
                    jbox.ui_text("2 Vol Env Amt"),
                    jbox.ui_text("2 Mod Env Amt"),
                    jbox.ui_text("2 Pitch Env Amt"),
                    jbox.ui_text("2 Phase Env Amt"),
                    jbox.ui_text("2 Pan Env Rate"),
                    jbox.ui_text("2 Vol Env Rate"),
                    jbox.ui_text("2 Mod Env Rate"),
                    jbox.ui_text("2 Pitch Env Rate"),
                    jbox.ui_text("2 Phase Env Rate"),
                    jbox.ui_text("3 Pan"),
                    jbox.ui_text("3 Vol"),
                    jbox.ui_text("3 Mod"),
                    jbox.ui_text("3 Pitch"),
                    jbox.ui_text("3 Phase"),
                    jbox.ui_text("3 LFO Rate"),
                    jbox.ui_text("3 LFO Pan Amt"),
                    jbox.ui_text("3 LFO Vol Amt"),
                    jbox.ui_text("3 LFO Mod Amt"),
                    jbox.ui_text("3 LFO Pitch Amt"),
                    jbox.ui_text("3 LFO Phase Amt"),
                    jbox.ui_text("3 Pan Env Amt"),
                    jbox.ui_text("3 Vol Env Amt"),
                    jbox.ui_text("3 Mod Env Amt"),
                    jbox.ui_text("3 Pitch Env Amt"),
                    jbox.ui_text("3 Phase Env Amt"),
                    jbox.ui_text("3 Pan Env Rate"),
                    jbox.ui_text("3 Vol Env Rate"),
                    jbox.ui_text("3 Mod Env Rate"),
                    jbox.ui_text("3 Pitch Env Rate"),
                    jbox.ui_text("3 Phase Env Rate"),
                    jbox.ui_text("4 Pan"),
                    jbox.ui_text("4 Vol"),
                    jbox.ui_text("4 Mod"),
                    jbox.ui_text("4 Pitch"),
                    jbox.ui_text("4 Phase"),
                    jbox.ui_text("4 LFO Rate"),
                    jbox.ui_text("4 LFO Pan Amt"),
                    jbox.ui_text("4 LFO Vol Amt"),
                    jbox.ui_text("4 LFO Mod Amt"),
                    jbox.ui_text("4 LFO Pitch Amt"),
                    jbox.ui_text("4 LFO Phase Amt"),
                    jbox.ui_text("4 Pan Env Amt"),
                    jbox.ui_text("4 Vol Env Amt"),
                    jbox.ui_text("4 Mod Env Amt"),
                    jbox.ui_text("4 Pitch Env Amt"),
                    jbox.ui_text("4 Phase Env Amt"),
                    jbox.ui_text("4 Pan Env Rate"),
                    jbox.ui_text("4 Vol Env Rate"),
                    jbox.ui_text("4 Mod Env Rate"),
                    jbox.ui_text("4 Pitch Env Rate"),
                    jbox.ui_text("4 Phase Env Rate"),
                    jbox.ui_text("5 Pan"),
                    jbox.ui_text("5 Vol"),
                    jbox.ui_text("5 Mod"),
                    jbox.ui_text("5 Pitch"),
                    jbox.ui_text("5 Phase"),
                    jbox.ui_text("5 LFO Rate"),
                    jbox.ui_text("5 LFO Pan Amt"),
                    jbox.ui_text("5 LFO Vol Amt"),
                    jbox.ui_text("5 LFO Mod Amt"),
                    jbox.ui_text("5 LFO Pitch Amt"),
                    jbox.ui_text("5 LFO Phase Amt"),
                    jbox.ui_text("5 Pan Env Amt"),
                    jbox.ui_text("5 Vol Env Amt"),
                    jbox.ui_text("5 Mod Env Amt"),
                    jbox.ui_text("5 Pitch Env Amt"),
                    jbox.ui_text("5 Phase Env Amt"),
                    jbox.ui_text("5 Pan Env Rate"),
                    jbox.ui_text("5 Vol Env Rate"),
                    jbox.ui_text("5 Mod Env Rate"),
                    jbox.ui_text("5 Pitch Env Rate"),
                    jbox.ui_text("5 Phase Env Rate"),
                    jbox.ui_text("6 Pan"),
                    jbox.ui_text("6 Vol"),
                    jbox.ui_text("6 Mod"),
                    jbox.ui_text("6 Pitch"),
                    jbox.ui_text("6 Phase"),
                    jbox.ui_text("6 LFO Rate"),
                    jbox.ui_text("6 LFO Pan Amt"),
                    jbox.ui_text("6 LFO Vol Amt"),
                    jbox.ui_text("6 LFO Mod Amt"),
                    jbox.ui_text("6 LFO Pitch Amt"),
                    jbox.ui_text("6 LFO Phase Amt"),
                    jbox.ui_text("6 Pan Env Amt"),
                    jbox.ui_text("6 Vol Env Amt"),
                    jbox.ui_text("6 Mod Env Amt"),
                    jbox.ui_text("6 Pitch Env Amt"),
                    jbox.ui_text("6 Phase Env Amt"),
                    jbox.ui_text("6 Pan Env Rate"),
                    jbox.ui_text("6 Vol Env Rate"),
                    jbox.ui_text("6 Mod Env Rate"),
                    jbox.ui_text("6 Pitch Env Rate"),
                    jbox.ui_text("6 Phase Env Rate"),
                    jbox.ui_text("Chorus Delay"),
                    jbox.ui_text("Chorus Rate"),
                    jbox.ui_text("Chorus Depth"),
                    jbox.ui_text("Chorus Feedback"),
                    jbox.ui_text("Chorus Mix"),
                    jbox.ui_text("Delay L Time"),
                    jbox.ui_text("Delay R Time"),
                    jbox.ui_text("Delay Feedback"),
                    jbox.ui_text("Delay Width"),
                    jbox.ui_text("Delay Tone"),
                    jbox.ui_text("Delay Pan"),
                    jbox.ui_text("Delay Mix"),
                    jbox.ui_text("Reverb Mid Time"),
                    jbox.ui_text("Reverb Low Time"),
                    jbox.ui_text("Reverb Damp"),
                    jbox.ui_text("Reverb Mix"),
                    jbox.ui_text("Unison Detune"),
                    jbox.ui_text("Unison Spread"),
                    jbox.ui_text("Fine"),
                    jbox.ui_text("1 Fine"),
                    jbox.ui_text("2 Fine"),
                    jbox.ui_text("3 Fine"),
                    jbox.ui_text("4 Fine"),
                    jbox.ui_text("5 Fine"),
                    jbox.ui_text("6 Fine"),
                },
            },
            routing_4_destination = jbox.number{
                property_tag = 872,
                default = 0,
                steps = 175,
                ui_name = jbox.ui_text("Routing 4 Destination"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Pan"),
                    jbox.ui_text("Volume"),
                    jbox.ui_text("Pitch"),
                    jbox.ui_text("Cutoff"),
                    jbox.ui_text("Resonance"),
                    jbox.ui_text("LFO 1 Rate"),
                    jbox.ui_text("LFO 2 Rate"),
                    jbox.ui_text("Filt 1 Pan"),
                    jbox.ui_text("Filt 1 Vol"),
                    jbox.ui_text("Filt 1 Freq"),
                    jbox.ui_text("Filt 1 Dec"),
                    jbox.ui_text("Filt 1 Res"),
                    jbox.ui_text("Filt 1 Env Amt"),
                    jbox.ui_text("Filt 1 Env Rate"),
                    jbox.ui_text("Filt 2 Pan"),
                    jbox.ui_text("Filt 2 Vol"),
                    jbox.ui_text("Filt 2 Freq"),
                    jbox.ui_text("Filt 2 Sat"),
                    jbox.ui_text("Filt 2 Res"),
                    jbox.ui_text("Filt 2 Env Amt"),
                    jbox.ui_text("Filt 2 Env Rate"),
                    jbox.ui_text("Filt 1-2 Amt"),
                    jbox.ui_text("Amp Env Rate"),
                    jbox.ui_text("1 Pan"),
                    jbox.ui_text("1 Vol"),
                    jbox.ui_text("1 Mod"),
                    jbox.ui_text("1 Pitch"),
                    jbox.ui_text("1 Phase"),
                    jbox.ui_text("1 LFO Rate"),
                    jbox.ui_text("1 LFO Pan Amt"),
                    jbox.ui_text("1 LFO Vol Amt"),
                    jbox.ui_text("1 LFO Mod Amt"),
                    jbox.ui_text("1 LFO Pitch Amt"),
                    jbox.ui_text("1 LFO Phase Amt"),
                    jbox.ui_text("1 Pan Env Amt"),
                    jbox.ui_text("1 Vol Env Amt"),
                    jbox.ui_text("1 Mod Env Amt"),
                    jbox.ui_text("1 Pitch Env Amt"),
                    jbox.ui_text("1 Phase Env Amt"),
                    jbox.ui_text("1 Pan Env Rate"),
                    jbox.ui_text("1 Vol Env Rate"),
                    jbox.ui_text("1 Mod Env Rate"),
                    jbox.ui_text("1 Pitch Env Rate"),
                    jbox.ui_text("1 Phase Env Rate"),
                    jbox.ui_text("2 Pan"),
                    jbox.ui_text("2 Vol"),
                    jbox.ui_text("2 Mod"),
                    jbox.ui_text("2 Pitch"),
                    jbox.ui_text("2 Phase"),
                    jbox.ui_text("2 LFO Rate"),
                    jbox.ui_text("2 LFO Pan Amt"),
                    jbox.ui_text("2 LFO Vol Amt"),
                    jbox.ui_text("2 LFO Mod Amt"),
                    jbox.ui_text("2 LFO Pitch Amt"),
                    jbox.ui_text("2 LFO Phase Amt"),
                    jbox.ui_text("2 Pan Env Amt"),
                    jbox.ui_text("2 Vol Env Amt"),
                    jbox.ui_text("2 Mod Env Amt"),
                    jbox.ui_text("2 Pitch Env Amt"),
                    jbox.ui_text("2 Phase Env Amt"),
                    jbox.ui_text("2 Pan Env Rate"),
                    jbox.ui_text("2 Vol Env Rate"),
                    jbox.ui_text("2 Mod Env Rate"),
                    jbox.ui_text("2 Pitch Env Rate"),
                    jbox.ui_text("2 Phase Env Rate"),
                    jbox.ui_text("3 Pan"),
                    jbox.ui_text("3 Vol"),
                    jbox.ui_text("3 Mod"),
                    jbox.ui_text("3 Pitch"),
                    jbox.ui_text("3 Phase"),
                    jbox.ui_text("3 LFO Rate"),
                    jbox.ui_text("3 LFO Pan Amt"),
                    jbox.ui_text("3 LFO Vol Amt"),
                    jbox.ui_text("3 LFO Mod Amt"),
                    jbox.ui_text("3 LFO Pitch Amt"),
                    jbox.ui_text("3 LFO Phase Amt"),
                    jbox.ui_text("3 Pan Env Amt"),
                    jbox.ui_text("3 Vol Env Amt"),
                    jbox.ui_text("3 Mod Env Amt"),
                    jbox.ui_text("3 Pitch Env Amt"),
                    jbox.ui_text("3 Phase Env Amt"),
                    jbox.ui_text("3 Pan Env Rate"),
                    jbox.ui_text("3 Vol Env Rate"),
                    jbox.ui_text("3 Mod Env Rate"),
                    jbox.ui_text("3 Pitch Env Rate"),
                    jbox.ui_text("3 Phase Env Rate"),
                    jbox.ui_text("4 Pan"),
                    jbox.ui_text("4 Vol"),
                    jbox.ui_text("4 Mod"),
                    jbox.ui_text("4 Pitch"),
                    jbox.ui_text("4 Phase"),
                    jbox.ui_text("4 LFO Rate"),
                    jbox.ui_text("4 LFO Pan Amt"),
                    jbox.ui_text("4 LFO Vol Amt"),
                    jbox.ui_text("4 LFO Mod Amt"),
                    jbox.ui_text("4 LFO Pitch Amt"),
                    jbox.ui_text("4 LFO Phase Amt"),
                    jbox.ui_text("4 Pan Env Amt"),
                    jbox.ui_text("4 Vol Env Amt"),
                    jbox.ui_text("4 Mod Env Amt"),
                    jbox.ui_text("4 Pitch Env Amt"),
                    jbox.ui_text("4 Phase Env Amt"),
                    jbox.ui_text("4 Pan Env Rate"),
                    jbox.ui_text("4 Vol Env Rate"),
                    jbox.ui_text("4 Mod Env Rate"),
                    jbox.ui_text("4 Pitch Env Rate"),
                    jbox.ui_text("4 Phase Env Rate"),
                    jbox.ui_text("5 Pan"),
                    jbox.ui_text("5 Vol"),
                    jbox.ui_text("5 Mod"),
                    jbox.ui_text("5 Pitch"),
                    jbox.ui_text("5 Phase"),
                    jbox.ui_text("5 LFO Rate"),
                    jbox.ui_text("5 LFO Pan Amt"),
                    jbox.ui_text("5 LFO Vol Amt"),
                    jbox.ui_text("5 LFO Mod Amt"),
                    jbox.ui_text("5 LFO Pitch Amt"),
                    jbox.ui_text("5 LFO Phase Amt"),
                    jbox.ui_text("5 Pan Env Amt"),
                    jbox.ui_text("5 Vol Env Amt"),
                    jbox.ui_text("5 Mod Env Amt"),
                    jbox.ui_text("5 Pitch Env Amt"),
                    jbox.ui_text("5 Phase Env Amt"),
                    jbox.ui_text("5 Pan Env Rate"),
                    jbox.ui_text("5 Vol Env Rate"),
                    jbox.ui_text("5 Mod Env Rate"),
                    jbox.ui_text("5 Pitch Env Rate"),
                    jbox.ui_text("5 Phase Env Rate"),
                    jbox.ui_text("6 Pan"),
                    jbox.ui_text("6 Vol"),
                    jbox.ui_text("6 Mod"),
                    jbox.ui_text("6 Pitch"),
                    jbox.ui_text("6 Phase"),
                    jbox.ui_text("6 LFO Rate"),
                    jbox.ui_text("6 LFO Pan Amt"),
                    jbox.ui_text("6 LFO Vol Amt"),
                    jbox.ui_text("6 LFO Mod Amt"),
                    jbox.ui_text("6 LFO Pitch Amt"),
                    jbox.ui_text("6 LFO Phase Amt"),
                    jbox.ui_text("6 Pan Env Amt"),
                    jbox.ui_text("6 Vol Env Amt"),
                    jbox.ui_text("6 Mod Env Amt"),
                    jbox.ui_text("6 Pitch Env Amt"),
                    jbox.ui_text("6 Phase Env Amt"),
                    jbox.ui_text("6 Pan Env Rate"),
                    jbox.ui_text("6 Vol Env Rate"),
                    jbox.ui_text("6 Mod Env Rate"),
                    jbox.ui_text("6 Pitch Env Rate"),
                    jbox.ui_text("6 Phase Env Rate"),
                    jbox.ui_text("Chorus Delay"),
                    jbox.ui_text("Chorus Rate"),
                    jbox.ui_text("Chorus Depth"),
                    jbox.ui_text("Chorus Feedback"),
                    jbox.ui_text("Chorus Mix"),
                    jbox.ui_text("Delay L Time"),
                    jbox.ui_text("Delay R Time"),
                    jbox.ui_text("Delay Feedback"),
                    jbox.ui_text("Delay Width"),
                    jbox.ui_text("Delay Tone"),
                    jbox.ui_text("Delay Pan"),
                    jbox.ui_text("Delay Mix"),
                    jbox.ui_text("Reverb Mid Time"),
                    jbox.ui_text("Reverb Low Time"),
                    jbox.ui_text("Reverb Damp"),
                    jbox.ui_text("Reverb Mix"),
                    jbox.ui_text("Unison Detune"),
                    jbox.ui_text("Unison Spread"),
                    jbox.ui_text("Fine"),
                    jbox.ui_text("1 Fine"),
                    jbox.ui_text("2 Fine"),
                    jbox.ui_text("3 Fine"),
                    jbox.ui_text("4 Fine"),
                    jbox.ui_text("5 Fine"),
                    jbox.ui_text("6 Fine"),
                },
            },
            routing_5_destination = jbox.number{
                property_tag = 873,
                default = 0,
                steps = 175,
                ui_name = jbox.ui_text("Routing 5 Destination"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Pan"),
                    jbox.ui_text("Volume"),
                    jbox.ui_text("Pitch"),
                    jbox.ui_text("Cutoff"),
                    jbox.ui_text("Resonance"),
                    jbox.ui_text("LFO 1 Rate"),
                    jbox.ui_text("LFO 2 Rate"),
                    jbox.ui_text("Filt 1 Pan"),
                    jbox.ui_text("Filt 1 Vol"),
                    jbox.ui_text("Filt 1 Freq"),
                    jbox.ui_text("Filt 1 Dec"),
                    jbox.ui_text("Filt 1 Res"),
                    jbox.ui_text("Filt 1 Env Amt"),
                    jbox.ui_text("Filt 1 Env Rate"),
                    jbox.ui_text("Filt 2 Pan"),
                    jbox.ui_text("Filt 2 Vol"),
                    jbox.ui_text("Filt 2 Freq"),
                    jbox.ui_text("Filt 2 Sat"),
                    jbox.ui_text("Filt 2 Res"),
                    jbox.ui_text("Filt 2 Env Amt"),
                    jbox.ui_text("Filt 2 Env Rate"),
                    jbox.ui_text("Filt 1-2 Amt"),
                    jbox.ui_text("Amp Env Rate"),
                    jbox.ui_text("1 Pan"),
                    jbox.ui_text("1 Vol"),
                    jbox.ui_text("1 Mod"),
                    jbox.ui_text("1 Pitch"),
                    jbox.ui_text("1 Phase"),
                    jbox.ui_text("1 LFO Rate"),
                    jbox.ui_text("1 LFO Pan Amt"),
                    jbox.ui_text("1 LFO Vol Amt"),
                    jbox.ui_text("1 LFO Mod Amt"),
                    jbox.ui_text("1 LFO Pitch Amt"),
                    jbox.ui_text("1 LFO Phase Amt"),
                    jbox.ui_text("1 Pan Env Amt"),
                    jbox.ui_text("1 Vol Env Amt"),
                    jbox.ui_text("1 Mod Env Amt"),
                    jbox.ui_text("1 Pitch Env Amt"),
                    jbox.ui_text("1 Phase Env Amt"),
                    jbox.ui_text("1 Pan Env Rate"),
                    jbox.ui_text("1 Vol Env Rate"),
                    jbox.ui_text("1 Mod Env Rate"),
                    jbox.ui_text("1 Pitch Env Rate"),
                    jbox.ui_text("1 Phase Env Rate"),
                    jbox.ui_text("2 Pan"),
                    jbox.ui_text("2 Vol"),
                    jbox.ui_text("2 Mod"),
                    jbox.ui_text("2 Pitch"),
                    jbox.ui_text("2 Phase"),
                    jbox.ui_text("2 LFO Rate"),
                    jbox.ui_text("2 LFO Pan Amt"),
                    jbox.ui_text("2 LFO Vol Amt"),
                    jbox.ui_text("2 LFO Mod Amt"),
                    jbox.ui_text("2 LFO Pitch Amt"),
                    jbox.ui_text("2 LFO Phase Amt"),
                    jbox.ui_text("2 Pan Env Amt"),
                    jbox.ui_text("2 Vol Env Amt"),
                    jbox.ui_text("2 Mod Env Amt"),
                    jbox.ui_text("2 Pitch Env Amt"),
                    jbox.ui_text("2 Phase Env Amt"),
                    jbox.ui_text("2 Pan Env Rate"),
                    jbox.ui_text("2 Vol Env Rate"),
                    jbox.ui_text("2 Mod Env Rate"),
                    jbox.ui_text("2 Pitch Env Rate"),
                    jbox.ui_text("2 Phase Env Rate"),
                    jbox.ui_text("3 Pan"),
                    jbox.ui_text("3 Vol"),
                    jbox.ui_text("3 Mod"),
                    jbox.ui_text("3 Pitch"),
                    jbox.ui_text("3 Phase"),
                    jbox.ui_text("3 LFO Rate"),
                    jbox.ui_text("3 LFO Pan Amt"),
                    jbox.ui_text("3 LFO Vol Amt"),
                    jbox.ui_text("3 LFO Mod Amt"),
                    jbox.ui_text("3 LFO Pitch Amt"),
                    jbox.ui_text("3 LFO Phase Amt"),
                    jbox.ui_text("3 Pan Env Amt"),
                    jbox.ui_text("3 Vol Env Amt"),
                    jbox.ui_text("3 Mod Env Amt"),
                    jbox.ui_text("3 Pitch Env Amt"),
                    jbox.ui_text("3 Phase Env Amt"),
                    jbox.ui_text("3 Pan Env Rate"),
                    jbox.ui_text("3 Vol Env Rate"),
                    jbox.ui_text("3 Mod Env Rate"),
                    jbox.ui_text("3 Pitch Env Rate"),
                    jbox.ui_text("3 Phase Env Rate"),
                    jbox.ui_text("4 Pan"),
                    jbox.ui_text("4 Vol"),
                    jbox.ui_text("4 Mod"),
                    jbox.ui_text("4 Pitch"),
                    jbox.ui_text("4 Phase"),
                    jbox.ui_text("4 LFO Rate"),
                    jbox.ui_text("4 LFO Pan Amt"),
                    jbox.ui_text("4 LFO Vol Amt"),
                    jbox.ui_text("4 LFO Mod Amt"),
                    jbox.ui_text("4 LFO Pitch Amt"),
                    jbox.ui_text("4 LFO Phase Amt"),
                    jbox.ui_text("4 Pan Env Amt"),
                    jbox.ui_text("4 Vol Env Amt"),
                    jbox.ui_text("4 Mod Env Amt"),
                    jbox.ui_text("4 Pitch Env Amt"),
                    jbox.ui_text("4 Phase Env Amt"),
                    jbox.ui_text("4 Pan Env Rate"),
                    jbox.ui_text("4 Vol Env Rate"),
                    jbox.ui_text("4 Mod Env Rate"),
                    jbox.ui_text("4 Pitch Env Rate"),
                    jbox.ui_text("4 Phase Env Rate"),
                    jbox.ui_text("5 Pan"),
                    jbox.ui_text("5 Vol"),
                    jbox.ui_text("5 Mod"),
                    jbox.ui_text("5 Pitch"),
                    jbox.ui_text("5 Phase"),
                    jbox.ui_text("5 LFO Rate"),
                    jbox.ui_text("5 LFO Pan Amt"),
                    jbox.ui_text("5 LFO Vol Amt"),
                    jbox.ui_text("5 LFO Mod Amt"),
                    jbox.ui_text("5 LFO Pitch Amt"),
                    jbox.ui_text("5 LFO Phase Amt"),
                    jbox.ui_text("5 Pan Env Amt"),
                    jbox.ui_text("5 Vol Env Amt"),
                    jbox.ui_text("5 Mod Env Amt"),
                    jbox.ui_text("5 Pitch Env Amt"),
                    jbox.ui_text("5 Phase Env Amt"),
                    jbox.ui_text("5 Pan Env Rate"),
                    jbox.ui_text("5 Vol Env Rate"),
                    jbox.ui_text("5 Mod Env Rate"),
                    jbox.ui_text("5 Pitch Env Rate"),
                    jbox.ui_text("5 Phase Env Rate"),
                    jbox.ui_text("6 Pan"),
                    jbox.ui_text("6 Vol"),
                    jbox.ui_text("6 Mod"),
                    jbox.ui_text("6 Pitch"),
                    jbox.ui_text("6 Phase"),
                    jbox.ui_text("6 LFO Rate"),
                    jbox.ui_text("6 LFO Pan Amt"),
                    jbox.ui_text("6 LFO Vol Amt"),
                    jbox.ui_text("6 LFO Mod Amt"),
                    jbox.ui_text("6 LFO Pitch Amt"),
                    jbox.ui_text("6 LFO Phase Amt"),
                    jbox.ui_text("6 Pan Env Amt"),
                    jbox.ui_text("6 Vol Env Amt"),
                    jbox.ui_text("6 Mod Env Amt"),
                    jbox.ui_text("6 Pitch Env Amt"),
                    jbox.ui_text("6 Phase Env Amt"),
                    jbox.ui_text("6 Pan Env Rate"),
                    jbox.ui_text("6 Vol Env Rate"),
                    jbox.ui_text("6 Mod Env Rate"),
                    jbox.ui_text("6 Pitch Env Rate"),
                    jbox.ui_text("6 Phase Env Rate"),
                    jbox.ui_text("Chorus Delay"),
                    jbox.ui_text("Chorus Rate"),
                    jbox.ui_text("Chorus Depth"),
                    jbox.ui_text("Chorus Feedback"),
                    jbox.ui_text("Chorus Mix"),
                    jbox.ui_text("Delay L Time"),
                    jbox.ui_text("Delay R Time"),
                    jbox.ui_text("Delay Feedback"),
                    jbox.ui_text("Delay Width"),
                    jbox.ui_text("Delay Tone"),
                    jbox.ui_text("Delay Pan"),
                    jbox.ui_text("Delay Mix"),
                    jbox.ui_text("Reverb Mid Time"),
                    jbox.ui_text("Reverb Low Time"),
                    jbox.ui_text("Reverb Damp"),
                    jbox.ui_text("Reverb Mix"),
                    jbox.ui_text("Unison Detune"),
                    jbox.ui_text("Unison Spread"),
                    jbox.ui_text("Fine"),
                    jbox.ui_text("1 Fine"),
                    jbox.ui_text("2 Fine"),
                    jbox.ui_text("3 Fine"),
                    jbox.ui_text("4 Fine"),
                    jbox.ui_text("5 Fine"),
                    jbox.ui_text("6 Fine"),
                },
            },
            routing_6_destination = jbox.number{
                property_tag = 874,
                default = 0,
                steps = 175,
                ui_name = jbox.ui_text("Routing 6 Destination"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Pan"),
                    jbox.ui_text("Volume"),
                    jbox.ui_text("Pitch"),
                    jbox.ui_text("Cutoff"),
                    jbox.ui_text("Resonance"),
                    jbox.ui_text("LFO 1 Rate"),
                    jbox.ui_text("LFO 2 Rate"),
                    jbox.ui_text("Filt 1 Pan"),
                    jbox.ui_text("Filt 1 Vol"),
                    jbox.ui_text("Filt 1 Freq"),
                    jbox.ui_text("Filt 1 Dec"),
                    jbox.ui_text("Filt 1 Res"),
                    jbox.ui_text("Filt 1 Env Amt"),
                    jbox.ui_text("Filt 1 Env Rate"),
                    jbox.ui_text("Filt 2 Pan"),
                    jbox.ui_text("Filt 2 Vol"),
                    jbox.ui_text("Filt 2 Freq"),
                    jbox.ui_text("Filt 2 Sat"),
                    jbox.ui_text("Filt 2 Res"),
                    jbox.ui_text("Filt 2 Env Amt"),
                    jbox.ui_text("Filt 2 Env Rate"),
                    jbox.ui_text("Filt 1-2 Amt"),
                    jbox.ui_text("Amp Env Rate"),
                    jbox.ui_text("1 Pan"),
                    jbox.ui_text("1 Vol"),
                    jbox.ui_text("1 Mod"),
                    jbox.ui_text("1 Pitch"),
                    jbox.ui_text("1 Phase"),
                    jbox.ui_text("1 LFO Rate"),
                    jbox.ui_text("1 LFO Pan Amt"),
                    jbox.ui_text("1 LFO Vol Amt"),
                    jbox.ui_text("1 LFO Mod Amt"),
                    jbox.ui_text("1 LFO Pitch Amt"),
                    jbox.ui_text("1 LFO Phase Amt"),
                    jbox.ui_text("1 Pan Env Amt"),
                    jbox.ui_text("1 Vol Env Amt"),
                    jbox.ui_text("1 Mod Env Amt"),
                    jbox.ui_text("1 Pitch Env Amt"),
                    jbox.ui_text("1 Phase Env Amt"),
                    jbox.ui_text("1 Pan Env Rate"),
                    jbox.ui_text("1 Vol Env Rate"),
                    jbox.ui_text("1 Mod Env Rate"),
                    jbox.ui_text("1 Pitch Env Rate"),
                    jbox.ui_text("1 Phase Env Rate"),
                    jbox.ui_text("2 Pan"),
                    jbox.ui_text("2 Vol"),
                    jbox.ui_text("2 Mod"),
                    jbox.ui_text("2 Pitch"),
                    jbox.ui_text("2 Phase"),
                    jbox.ui_text("2 LFO Rate"),
                    jbox.ui_text("2 LFO Pan Amt"),
                    jbox.ui_text("2 LFO Vol Amt"),
                    jbox.ui_text("2 LFO Mod Amt"),
                    jbox.ui_text("2 LFO Pitch Amt"),
                    jbox.ui_text("2 LFO Phase Amt"),
                    jbox.ui_text("2 Pan Env Amt"),
                    jbox.ui_text("2 Vol Env Amt"),
                    jbox.ui_text("2 Mod Env Amt"),
                    jbox.ui_text("2 Pitch Env Amt"),
                    jbox.ui_text("2 Phase Env Amt"),
                    jbox.ui_text("2 Pan Env Rate"),
                    jbox.ui_text("2 Vol Env Rate"),
                    jbox.ui_text("2 Mod Env Rate"),
                    jbox.ui_text("2 Pitch Env Rate"),
                    jbox.ui_text("2 Phase Env Rate"),
                    jbox.ui_text("3 Pan"),
                    jbox.ui_text("3 Vol"),
                    jbox.ui_text("3 Mod"),
                    jbox.ui_text("3 Pitch"),
                    jbox.ui_text("3 Phase"),
                    jbox.ui_text("3 LFO Rate"),
                    jbox.ui_text("3 LFO Pan Amt"),
                    jbox.ui_text("3 LFO Vol Amt"),
                    jbox.ui_text("3 LFO Mod Amt"),
                    jbox.ui_text("3 LFO Pitch Amt"),
                    jbox.ui_text("3 LFO Phase Amt"),
                    jbox.ui_text("3 Pan Env Amt"),
                    jbox.ui_text("3 Vol Env Amt"),
                    jbox.ui_text("3 Mod Env Amt"),
                    jbox.ui_text("3 Pitch Env Amt"),
                    jbox.ui_text("3 Phase Env Amt"),
                    jbox.ui_text("3 Pan Env Rate"),
                    jbox.ui_text("3 Vol Env Rate"),
                    jbox.ui_text("3 Mod Env Rate"),
                    jbox.ui_text("3 Pitch Env Rate"),
                    jbox.ui_text("3 Phase Env Rate"),
                    jbox.ui_text("4 Pan"),
                    jbox.ui_text("4 Vol"),
                    jbox.ui_text("4 Mod"),
                    jbox.ui_text("4 Pitch"),
                    jbox.ui_text("4 Phase"),
                    jbox.ui_text("4 LFO Rate"),
                    jbox.ui_text("4 LFO Pan Amt"),
                    jbox.ui_text("4 LFO Vol Amt"),
                    jbox.ui_text("4 LFO Mod Amt"),
                    jbox.ui_text("4 LFO Pitch Amt"),
                    jbox.ui_text("4 LFO Phase Amt"),
                    jbox.ui_text("4 Pan Env Amt"),
                    jbox.ui_text("4 Vol Env Amt"),
                    jbox.ui_text("4 Mod Env Amt"),
                    jbox.ui_text("4 Pitch Env Amt"),
                    jbox.ui_text("4 Phase Env Amt"),
                    jbox.ui_text("4 Pan Env Rate"),
                    jbox.ui_text("4 Vol Env Rate"),
                    jbox.ui_text("4 Mod Env Rate"),
                    jbox.ui_text("4 Pitch Env Rate"),
                    jbox.ui_text("4 Phase Env Rate"),
                    jbox.ui_text("5 Pan"),
                    jbox.ui_text("5 Vol"),
                    jbox.ui_text("5 Mod"),
                    jbox.ui_text("5 Pitch"),
                    jbox.ui_text("5 Phase"),
                    jbox.ui_text("5 LFO Rate"),
                    jbox.ui_text("5 LFO Pan Amt"),
                    jbox.ui_text("5 LFO Vol Amt"),
                    jbox.ui_text("5 LFO Mod Amt"),
                    jbox.ui_text("5 LFO Pitch Amt"),
                    jbox.ui_text("5 LFO Phase Amt"),
                    jbox.ui_text("5 Pan Env Amt"),
                    jbox.ui_text("5 Vol Env Amt"),
                    jbox.ui_text("5 Mod Env Amt"),
                    jbox.ui_text("5 Pitch Env Amt"),
                    jbox.ui_text("5 Phase Env Amt"),
                    jbox.ui_text("5 Pan Env Rate"),
                    jbox.ui_text("5 Vol Env Rate"),
                    jbox.ui_text("5 Mod Env Rate"),
                    jbox.ui_text("5 Pitch Env Rate"),
                    jbox.ui_text("5 Phase Env Rate"),
                    jbox.ui_text("6 Pan"),
                    jbox.ui_text("6 Vol"),
                    jbox.ui_text("6 Mod"),
                    jbox.ui_text("6 Pitch"),
                    jbox.ui_text("6 Phase"),
                    jbox.ui_text("6 LFO Rate"),
                    jbox.ui_text("6 LFO Pan Amt"),
                    jbox.ui_text("6 LFO Vol Amt"),
                    jbox.ui_text("6 LFO Mod Amt"),
                    jbox.ui_text("6 LFO Pitch Amt"),
                    jbox.ui_text("6 LFO Phase Amt"),
                    jbox.ui_text("6 Pan Env Amt"),
                    jbox.ui_text("6 Vol Env Amt"),
                    jbox.ui_text("6 Mod Env Amt"),
                    jbox.ui_text("6 Pitch Env Amt"),
                    jbox.ui_text("6 Phase Env Amt"),
                    jbox.ui_text("6 Pan Env Rate"),
                    jbox.ui_text("6 Vol Env Rate"),
                    jbox.ui_text("6 Mod Env Rate"),
                    jbox.ui_text("6 Pitch Env Rate"),
                    jbox.ui_text("6 Phase Env Rate"),
                    jbox.ui_text("Chorus Delay"),
                    jbox.ui_text("Chorus Rate"),
                    jbox.ui_text("Chorus Depth"),
                    jbox.ui_text("Chorus Feedback"),
                    jbox.ui_text("Chorus Mix"),
                    jbox.ui_text("Delay L Time"),
                    jbox.ui_text("Delay R Time"),
                    jbox.ui_text("Delay Feedback"),
                    jbox.ui_text("Delay Width"),
                    jbox.ui_text("Delay Tone"),
                    jbox.ui_text("Delay Pan"),
                    jbox.ui_text("Delay Mix"),
                    jbox.ui_text("Reverb Mid Time"),
                    jbox.ui_text("Reverb Low Time"),
                    jbox.ui_text("Reverb Damp"),
                    jbox.ui_text("Reverb Mix"),
                    jbox.ui_text("Unison Detune"),
                    jbox.ui_text("Unison Spread"),
                    jbox.ui_text("Fine"),
                    jbox.ui_text("1 Fine"),
                    jbox.ui_text("2 Fine"),
                    jbox.ui_text("3 Fine"),
                    jbox.ui_text("4 Fine"),
                    jbox.ui_text("5 Fine"),
                    jbox.ui_text("6 Fine"),
                },
            },
            routing_1_scale_amt = jbox.number{
                property_tag = 875,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 1 Scale Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_2_scale_amt = jbox.number{
                property_tag = 876,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 2 Scale Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_3_scale_amt = jbox.number{
                property_tag = 877,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 3 Scale Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_4_scale_amt = jbox.number{
                property_tag = 878,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 4 Scale Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_5_scale_amt = jbox.number{
                property_tag = 879,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 5 Scale Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_6_scale_amt = jbox.number{
                property_tag = 880,
                default = 0.5,
                ui_name = jbox.ui_text("Routing 6 Scale Amount"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            routing_1_scale = jbox.number{
                property_tag = 881,
                default = 0,
                steps = 30,
                ui_name = jbox.ui_text("Routing 1 Scale"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_2_scale = jbox.number{
                property_tag = 882,
                default = 0,
                steps = 30,
                ui_name = jbox.ui_text("Routing 2 Scale"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_3_scale = jbox.number{
                property_tag = 883,
                default = 0,
                steps = 30,
                ui_name = jbox.ui_text("Routing 3 Scale"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_4_scale = jbox.number{
                property_tag = 884,
                default = 0,
                steps = 30,
                ui_name = jbox.ui_text("Routing 4 Scale"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_5_scale = jbox.number{
                property_tag = 885,
                default = 0,
                steps = 30,
                ui_name = jbox.ui_text("Routing 5 Scale"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            routing_6_scale = jbox.number{
                property_tag = 886,
                default = 0,
                steps = 30,
                ui_name = jbox.ui_text("Routing 6 Scale"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("             Off"),
                    jbox.ui_text("Velocity"),
                    jbox.ui_text("LFO 1"),
                    jbox.ui_text("LFO 2"),
                    jbox.ui_text("Modifier X"),
                    jbox.ui_text("Modifier Y"),
                    jbox.ui_text("Mod Wheel"),
                    jbox.ui_text("Pitch Wheel"),
                    jbox.ui_text("Aftertouch"),
                    jbox.ui_text("Note Number"),
                    jbox.ui_text("Random"),
                    jbox.ui_text("Noise"),
                    jbox.ui_text("1 Mod Env"),
                    jbox.ui_text("2 Mod Env"),
                    jbox.ui_text("3 Mod Env"),
                    jbox.ui_text("4 Mod Env"),
                    jbox.ui_text("5 Mod Env"),
                    jbox.ui_text("6 Mod Env"),
                    jbox.ui_text("Filt 1 Env"),
                    jbox.ui_text("Filt 2 Env"),
                    jbox.ui_text("Amp Env"),
                    jbox.ui_text("Amp Level"),
                    jbox.ui_text("CV Input 1"),
                    jbox.ui_text("CV Input 2"),
                    jbox.ui_text("CV Input 3"),
                    jbox.ui_text("CV Input 4"),
                    jbox.ui_text("LFO 1 S+H"),
                    jbox.ui_text("LFO 1 Lag S+H"),
                    jbox.ui_text("LFO 2 S+H"),
                    jbox.ui_text("LFO 2 Lag S+H"),
                },
            },
            chorus_enable = jbox.boolean{
                property_tag = 887,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Chorus Enable"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            chorus_delay = jbox.number{
                property_tag = 888,
                default = 0.333333333333333,
                ui_name = jbox.ui_text("Chorus Delay"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 30,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0 ms"), base=1, default=true}, decimals=2},
                    },
                },
            },
            chorus_rate = jbox.number{
                property_tag = 889,
                default = 0.5,
                ui_name = jbox.ui_text("Chorus Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 2*math.pow(10, -1 + 2*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value/2) + 1)/2;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            chorus_depth = jbox.number{
                property_tag = 890,
                default = 0.1,
                ui_name = jbox.ui_text("Chorus Depth"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 100,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0 %"), base=1, default=true}, decimals=1},
                    },
                },
            },
            chorus_feedback = jbox.number{
                property_tag = 891,
                default = 0.5,
                ui_name = jbox.ui_text("Chorus Feedback"),
                ui_type = jbox.ui_linear{
                    min = -90,
                    max = 90,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0 %"), base=1, default=true}, decimals=1},
                    },
                },
            },
            chorus_mix = jbox.number{
                property_tag = 892,
                default = 0.25,
                ui_name = jbox.ui_text("Chorus Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            delay_enable = jbox.boolean{
                property_tag = 893,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Delay Enable"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            delay_left_time = jbox.number{
                property_tag = 894,
                default = 7,
                steps = 14,
                ui_name = jbox.ui_text("Left Delay Time"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            delay_right_time = jbox.number{
                property_tag = 895,
                default = 7,
                steps = 14,
                ui_name = jbox.ui_text("Right Delay Time"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("4/4"),
                    jbox.ui_text("3/4"),
                    jbox.ui_text("1/2"),
                    jbox.ui_text("3/8"),
                    jbox.ui_text("1/4"),
                    jbox.ui_text("3/16"),
                    jbox.ui_text("1/8T"),
                    jbox.ui_text("1/8"),
                    jbox.ui_text("1/16T"),
                    jbox.ui_text("1/16"),
                    jbox.ui_text("1/32T"),
                    jbox.ui_text("1/32"),
                    jbox.ui_text("1/64"),
                    jbox.ui_text("1/128"),
                },
            },
            delay_feedback = jbox.number{
                property_tag = 896,
                default = 0.473684210526316,
                ui_name = jbox.ui_text("Delay Feedback"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 95,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0 %"), base=1, default=true}, decimals=1},
                    },
                },
            },
            delay_mode = jbox.number{
                property_tag = 897,
                default = 1,
                steps = 3,
                ui_name = jbox.ui_text("Delay Mode"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Normal"),
                    jbox.ui_text("Ping Pong Left"),
                    jbox.ui_text("Ping Pong Right"),
                },
            },
            delay_width = jbox.number{
                property_tag = 898,
                default = 1,
                ui_name = jbox.ui_text("Delay Width"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            delay_fb_tone = jbox.number{
                property_tag = 899,
                default = 0.5,
                ui_name = jbox.ui_text("Feedback Tone"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            delay_fb_pan = jbox.number{
                property_tag = 900,
                default = 0.5,
                ui_name = jbox.ui_text("Feedback Pan"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            delay_mod_amt = jbox.number{
                property_tag = 901,
                default = 0,
                ui_name = jbox.ui_text("Modulation Amount"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            delay_mod_rate = jbox.number{
                property_tag = 902,
                default = 0.25,
                ui_name = jbox.ui_text("Modulation Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 2*math.pow(10, -1 + 2*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value/2) + 1)/2;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=2}
                    },
                })
            },
            delay_mix = jbox.number{
                property_tag = 903,
                default = 0.25,
                ui_name = jbox.ui_text("Delay Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            reverb_enable = jbox.boolean{
                property_tag = 904,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("Reverb Enable"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
            reverb_time_low = jbox.number{
                property_tag = 905,
                default = 0.5,
                ui_name = jbox.ui_text("Reverb Low Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 1*math.pow(10, 0 + 1.623249290397901*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value/1) + 0)/1.623249290397901;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=1}
                    },
                })
            },
            reverb_time_mid = jbox.number{
                property_tag = 906,
                default = 0.5,
                ui_name = jbox.ui_text("Reverb Mid Time"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 1*math.pow(10, 0 + 1.623249290397901*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value/1) + 0)/1.623249290397901;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 s"), base=1, default=true}, decimals=1}
                    },
                })
            },
            reverb_crossover = jbox.number{
                property_tag = 907,
                default = 0.5,
                ui_name = jbox.ui_text("Reverb Low-Mid Crossover"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 50*math.pow(10, 0 + 1.301029995663981*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value/50) + 0)/1.301029995663981;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=1}
                    },
                })
            },
            reverb_damping = jbox.number{
                property_tag = 908,
                default = 0.5,
                ui_name = jbox.ui_text("Reverb Damping"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 1.5*math.pow(10, 0 + 1.166331421766525*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value/1.5) + 0)/1.166331421766525;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 kHz"), base=1, default=true}, decimals=1}
                    },
                })
            },
            reverb_delay = jbox.number{
                property_tag = 909,
                default = 0,
                ui_name = jbox.ui_text("Reverb Input Delay"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 250,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0 ms"), base=1, default=true}, decimals=1},
                    },
                },
            },
            reverb_mix = jbox.number{
                property_tag = 910,
                default = 0.25,
                ui_name = jbox.ui_text("Reverb Mix"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=2},
                    },
                },
            },
            op1_kb_tracking = jbox.number{
                property_tag = 911,
                default = 0.5,
                ui_name = jbox.ui_text("Op 1 Keyboard Tracking Semitones"),
                ui_type = jbox.ui_linear{
                    min = 0.0,
                    max = 2.0,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op2_kb_tracking = jbox.number{
                property_tag = 912,
                default = 0.5,
                ui_name = jbox.ui_text("Op 2 Keyboard Tracking Semitones"),
                ui_type = jbox.ui_linear{
                    min = 0.0,
                    max = 2.0,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op3_kb_tracking = jbox.number{
                property_tag = 913,
                default = 0.5,
                ui_name = jbox.ui_text("Op 3 Keyboard Tracking Semitones"),
                ui_type = jbox.ui_linear{
                    min = 0.0,
                    max = 2.0,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op4_kb_tracking = jbox.number{
                property_tag = 914,
                default = 0.5,
                ui_name = jbox.ui_text("Op 4 Keyboard Tracking Semitones"),
                ui_type = jbox.ui_linear{
                    min = 0.0,
                    max = 2.0,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op5_kb_tracking = jbox.number{
                property_tag = 915,
                default = 0.5,
                ui_name = jbox.ui_text("Op 5 Keyboard Tracking Semitones"),
                ui_type = jbox.ui_linear{
                    min = 0.0,
                    max = 2.0,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            op6_kb_tracking = jbox.number{
                property_tag = 916,
                default = 0.5,
                ui_name = jbox.ui_text("Op 6 Keyboard Tracking Semitones"),
                ui_type = jbox.ui_linear{
                    min = 0.0,
                    max = 2.0,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=3},
                    },
                },
            },
            my_sample_rate = jbox.number{
                property_tag = 917,
                default = 0.320281258184461,
                persistence = "song",
                ui_name = jbox.ui_text("Sample Rate"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 22050*math.pow(10, 0.939892634899692*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return math.log10(gui_value/22050)/0.939892634899692;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0 Hz"), base=1, default=true}, decimals=0}
                    },
                })
            },
            oversampling = jbox.number{
                property_tag = 918,
                default = 0,
                steps = 2,
                ui_name = jbox.ui_text("Oversampling"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
            },
            version = jbox.number{
                property_tag = 919,
                default = 0,
                steps = 2,
                ui_name = jbox.ui_text("Version"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("1"),
                    jbox.ui_text("2"),
                },
            },
        },
    },
    rtc_owner = {
        properties = {
            instance = jbox.native_object{
                property_tag = 920,
                default = {"Instance", {}}
            },
            op1_wavetable = jbox.native_object{
                property_tag = 921,
            },
            op2_wavetable = jbox.native_object{
                property_tag = 922,
            },
            op3_wavetable = jbox.native_object{
                property_tag = 923,
            },
            op4_wavetable = jbox.native_object{
                property_tag = 924,
            },
            op5_wavetable = jbox.native_object{
                property_tag = 925,
            },
            op6_wavetable = jbox.native_object{
                property_tag = 926,
            },
        }
    },
    rt_owner = {
        properties = {
            note_on = jbox.number{
                property_tag = 927,
                default = 0,
                ui_name = jbox.ui_text("Note On LED"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_1 = jbox.number{
                property_tag = 928,
                default = 0,
                ui_name = jbox.ui_text("Waveform 1"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_2 = jbox.number{
                property_tag = 929,
                default = 0,
                ui_name = jbox.ui_text("Waveform 2"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_3 = jbox.number{
                property_tag = 930,
                default = 0,
                ui_name = jbox.ui_text("Waveform 3"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_4 = jbox.number{
                property_tag = 931,
                default = 0,
                ui_name = jbox.ui_text("Waveform 4"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_5 = jbox.number{
                property_tag = 932,
                default = 0,
                ui_name = jbox.ui_text("Waveform 5"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_6 = jbox.number{
                property_tag = 933,
                default = 0,
                ui_name = jbox.ui_text("Waveform 6"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_7 = jbox.number{
                property_tag = 934,
                default = 0,
                ui_name = jbox.ui_text("Waveform 7"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_8 = jbox.number{
                property_tag = 935,
                default = 0,
                ui_name = jbox.ui_text("Waveform 8"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_9 = jbox.number{
                property_tag = 936,
                default = 0,
                ui_name = jbox.ui_text("Waveform 9"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_10 = jbox.number{
                property_tag = 937,
                default = 0,
                ui_name = jbox.ui_text("Waveform 10"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_11 = jbox.number{
                property_tag = 938,
                default = 0,
                ui_name = jbox.ui_text("Waveform 11"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_12 = jbox.number{
                property_tag = 939,
                default = 0,
                ui_name = jbox.ui_text("Waveform 12"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_13 = jbox.number{
                property_tag = 940,
                default = 0,
                ui_name = jbox.ui_text("Waveform 13"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_14 = jbox.number{
                property_tag = 941,
                default = 0,
                ui_name = jbox.ui_text("Waveform 14"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_15 = jbox.number{
                property_tag = 942,
                default = 0,
                ui_name = jbox.ui_text("Waveform 15"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_16 = jbox.number{
                property_tag = 943,
                default = 0,
                ui_name = jbox.ui_text("Waveform 16"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_17 = jbox.number{
                property_tag = 944,
                default = 0,
                ui_name = jbox.ui_text("Waveform 17"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_18 = jbox.number{
                property_tag = 945,
                default = 0,
                ui_name = jbox.ui_text("Waveform 18"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_19 = jbox.number{
                property_tag = 946,
                default = 0,
                ui_name = jbox.ui_text("Waveform 19"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_20 = jbox.number{
                property_tag = 947,
                default = 0,
                ui_name = jbox.ui_text("Waveform 20"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_21 = jbox.number{
                property_tag = 948,
                default = 0,
                ui_name = jbox.ui_text("Waveform 21"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_22 = jbox.number{
                property_tag = 949,
                default = 0,
                ui_name = jbox.ui_text("Waveform 22"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_23 = jbox.number{
                property_tag = 950,
                default = 0,
                ui_name = jbox.ui_text("Waveform 23"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_24 = jbox.number{
                property_tag = 951,
                default = 0,
                ui_name = jbox.ui_text("Waveform 24"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_25 = jbox.number{
                property_tag = 952,
                default = 0,
                ui_name = jbox.ui_text("Waveform 25"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_26 = jbox.number{
                property_tag = 953,
                default = 0,
                ui_name = jbox.ui_text("Waveform 26"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_27 = jbox.number{
                property_tag = 954,
                default = 0,
                ui_name = jbox.ui_text("Waveform 27"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_28 = jbox.number{
                property_tag = 955,
                default = 0,
                ui_name = jbox.ui_text("Waveform 28"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_29 = jbox.number{
                property_tag = 956,
                default = 0,
                ui_name = jbox.ui_text("Waveform 29"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_30 = jbox.number{
                property_tag = 957,
                default = 0,
                ui_name = jbox.ui_text("Waveform 30"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_31 = jbox.number{
                property_tag = 958,
                default = 0,
                ui_name = jbox.ui_text("Waveform 31"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_32 = jbox.number{
                property_tag = 959,
                default = 0,
                ui_name = jbox.ui_text("Waveform 32"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_33 = jbox.number{
                property_tag = 960,
                default = 0,
                ui_name = jbox.ui_text("Waveform 33"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_34 = jbox.number{
                property_tag = 961,
                default = 0,
                ui_name = jbox.ui_text("Waveform 34"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_35 = jbox.number{
                property_tag = 962,
                default = 0,
                ui_name = jbox.ui_text("Waveform 35"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_36 = jbox.number{
                property_tag = 963,
                default = 0,
                ui_name = jbox.ui_text("Waveform 36"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_37 = jbox.number{
                property_tag = 964,
                default = 0,
                ui_name = jbox.ui_text("Waveform 37"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_38 = jbox.number{
                property_tag = 965,
                default = 0,
                ui_name = jbox.ui_text("Waveform 38"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_39 = jbox.number{
                property_tag = 966,
                default = 0,
                ui_name = jbox.ui_text("Waveform 39"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_40 = jbox.number{
                property_tag = 967,
                default = 0,
                ui_name = jbox.ui_text("Waveform 40"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_41 = jbox.number{
                property_tag = 968,
                default = 0,
                ui_name = jbox.ui_text("Waveform 41"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_42 = jbox.number{
                property_tag = 969,
                default = 0,
                ui_name = jbox.ui_text("Waveform 42"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_43 = jbox.number{
                property_tag = 970,
                default = 0,
                ui_name = jbox.ui_text("Waveform 43"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_44 = jbox.number{
                property_tag = 971,
                default = 0,
                ui_name = jbox.ui_text("Waveform 44"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_45 = jbox.number{
                property_tag = 972,
                default = 0,
                ui_name = jbox.ui_text("Waveform 45"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_46 = jbox.number{
                property_tag = 973,
                default = 0,
                ui_name = jbox.ui_text("Waveform 46"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_47 = jbox.number{
                property_tag = 974,
                default = 0,
                ui_name = jbox.ui_text("Waveform 47"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_48 = jbox.number{
                property_tag = 975,
                default = 0,
                ui_name = jbox.ui_text("Waveform 48"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_49 = jbox.number{
                property_tag = 976,
                default = 0,
                ui_name = jbox.ui_text("Waveform 49"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_50 = jbox.number{
                property_tag = 977,
                default = 0,
                ui_name = jbox.ui_text("Waveform 50"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_51 = jbox.number{
                property_tag = 978,
                default = 0,
                ui_name = jbox.ui_text("Waveform 51"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_52 = jbox.number{
                property_tag = 979,
                default = 0,
                ui_name = jbox.ui_text("Waveform 52"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_53 = jbox.number{
                property_tag = 980,
                default = 0,
                ui_name = jbox.ui_text("Waveform 53"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_54 = jbox.number{
                property_tag = 981,
                default = 0,
                ui_name = jbox.ui_text("Waveform 54"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_55 = jbox.number{
                property_tag = 982,
                default = 0,
                ui_name = jbox.ui_text("Waveform 55"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_56 = jbox.number{
                property_tag = 983,
                default = 0,
                ui_name = jbox.ui_text("Waveform 56"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_57 = jbox.number{
                property_tag = 984,
                default = 0,
                ui_name = jbox.ui_text("Waveform 57"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_58 = jbox.number{
                property_tag = 985,
                default = 0,
                ui_name = jbox.ui_text("Waveform 58"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_59 = jbox.number{
                property_tag = 986,
                default = 0,
                ui_name = jbox.ui_text("Waveform 59"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_60 = jbox.number{
                property_tag = 987,
                default = 0,
                ui_name = jbox.ui_text("Waveform 60"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_61 = jbox.number{
                property_tag = 988,
                default = 0,
                ui_name = jbox.ui_text("Waveform 61"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_62 = jbox.number{
                property_tag = 989,
                default = 0,
                ui_name = jbox.ui_text("Waveform 62"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_63 = jbox.number{
                property_tag = 990,
                default = 0,
                ui_name = jbox.ui_text("Waveform 63"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_64 = jbox.number{
                property_tag = 991,
                default = 0,
                ui_name = jbox.ui_text("Waveform 64"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_65 = jbox.number{
                property_tag = 992,
                default = 0,
                ui_name = jbox.ui_text("Waveform 65"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_66 = jbox.number{
                property_tag = 993,
                default = 0,
                ui_name = jbox.ui_text("Waveform 66"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_67 = jbox.number{
                property_tag = 994,
                default = 0,
                ui_name = jbox.ui_text("Waveform 67"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_68 = jbox.number{
                property_tag = 995,
                default = 0,
                ui_name = jbox.ui_text("Waveform 68"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_69 = jbox.number{
                property_tag = 996,
                default = 0,
                ui_name = jbox.ui_text("Waveform 69"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_70 = jbox.number{
                property_tag = 997,
                default = 0,
                ui_name = jbox.ui_text("Waveform 70"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_71 = jbox.number{
                property_tag = 998,
                default = 0,
                ui_name = jbox.ui_text("Waveform 71"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_72 = jbox.number{
                property_tag = 999,
                default = 0,
                ui_name = jbox.ui_text("Waveform 72"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_73 = jbox.number{
                property_tag = 1000,
                default = 0,
                ui_name = jbox.ui_text("Waveform 73"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_74 = jbox.number{
                property_tag = 1001,
                default = 0,
                ui_name = jbox.ui_text("Waveform 74"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_75 = jbox.number{
                property_tag = 1002,
                default = 0,
                ui_name = jbox.ui_text("Waveform 75"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_76 = jbox.number{
                property_tag = 1003,
                default = 0,
                ui_name = jbox.ui_text("Waveform 76"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_77 = jbox.number{
                property_tag = 1004,
                default = 0,
                ui_name = jbox.ui_text("Waveform 77"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_78 = jbox.number{
                property_tag = 1005,
                default = 0,
                ui_name = jbox.ui_text("Waveform 78"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_79 = jbox.number{
                property_tag = 1006,
                default = 0,
                ui_name = jbox.ui_text("Waveform 79"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_80 = jbox.number{
                property_tag = 1007,
                default = 0,
                ui_name = jbox.ui_text("Waveform 80"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_81 = jbox.number{
                property_tag = 1008,
                default = 0,
                ui_name = jbox.ui_text("Waveform 81"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_82 = jbox.number{
                property_tag = 1009,
                default = 0,
                ui_name = jbox.ui_text("Waveform 82"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_83 = jbox.number{
                property_tag = 1010,
                default = 0,
                ui_name = jbox.ui_text("Waveform 83"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            waveform_84 = jbox.number{
                property_tag = 1011,
                default = 0,
                ui_name = jbox.ui_text("Waveform 84"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            op1_sine_magnitudes = jbox.string{
                property_tag = 1012,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 1 Sine Magnitudes"),
            },
            op1_sine_phases = jbox.string{
                property_tag = 1013,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 1 Sine Phases"),
            },
            op2_sine_magnitudes = jbox.string{
                property_tag = 1014,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 2 Sine Magnitudes"),
            },
            op2_sine_phases = jbox.string{
                property_tag = 1015,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 2 Sine Phases"),
            },
            op3_sine_magnitudes = jbox.string{
                property_tag = 1016,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 3 Sine Magnitudes"),
            },
            op3_sine_phases = jbox.string{
                property_tag = 1017,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 3 Sine Phases"),
            },
            op4_sine_magnitudes = jbox.string{
                property_tag = 1018,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 4 Sine Magnitudes"),
            },
            op4_sine_phases = jbox.string{
                property_tag = 1019,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 4 Sine Phases"),
            },
            op5_sine_magnitudes = jbox.string{
                property_tag = 1020,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 5 Sine Magnitudes"),
            },
            op5_sine_phases = jbox.string{
                property_tag = 1021,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 5 Sine Phases"),
            },
            op6_sine_magnitudes = jbox.string{
                property_tag = 1022,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 6 Sine Magnitudes"),
            },
            op6_sine_phases = jbox.string{
                property_tag = 1023,
                max_size = 2048,
                ui_name = jbox.ui_text("Op 6 Sine Phases"),
            },
        }
    }
}

midi_implementation_chart = {
    midi_cc_chart = {
        [4] = "/custom_properties/glide",
        [5] = "/custom_properties/volume",
        [7] = "/custom_properties/op1_lfo_sync",
        [8] = "/custom_properties/op2_lfo_sync",
        [10] = "/custom_properties/op3_lfo_sync",
        [12] = "/custom_properties/op4_lfo_sync",
        [13] = "/custom_properties/op5_lfo_sync",
        [14] = "/custom_properties/op6_lfo_sync",
        [15] = "/custom_properties/op1_lfo_rate",
        [16] = "/custom_properties/op2_lfo_rate",
        [17] = "/custom_properties/op3_lfo_rate",
        [18] = "/custom_properties/op4_lfo_rate",
        [19] = "/custom_properties/op5_lfo_rate",
        [20] = "/custom_properties/op6_lfo_rate",
        [21] = "/custom_properties/op1_lfo_waveshape",
        [22] = "/custom_properties/op2_lfo_waveshape",
        [23] = "/custom_properties/op3_lfo_waveshape",
        [24] = "/custom_properties/op4_lfo_waveshape",
        [25] = "/custom_properties/op5_lfo_waveshape",
        [26] = "/custom_properties/op6_lfo_waveshape",
        [27] = "/custom_properties/op1_lfo_pan_amount",
        [28] = "/custom_properties/op2_lfo_pan_amount",
        [29] = "/custom_properties/op3_lfo_pan_amount",
        [30] = "/custom_properties/op4_lfo_pan_amount",
        [31] = "/custom_properties/op5_lfo_pan_amount",
        [33] = "/custom_properties/op6_lfo_pan_amount",
        [34] = "/custom_properties/op1_lfo_vol_amount",
        [35] = "/custom_properties/op2_lfo_vol_amount",
        [36] = "/custom_properties/op3_lfo_vol_amount",
        [37] = "/custom_properties/op4_lfo_vol_amount",
        [39] = "/custom_properties/op5_lfo_vol_amount",
        [40] = "/custom_properties/op6_lfo_vol_amount",
        [41] = "/custom_properties/op1_lfo_mod_amount",
        [42] = "/custom_properties/op2_lfo_mod_amount",
        [43] = "/custom_properties/op3_lfo_mod_amount",
        [44] = "/custom_properties/op4_lfo_mod_amount",
        [45] = "/custom_properties/op5_lfo_mod_amount",
        [46] = "/custom_properties/op6_lfo_mod_amount",
        [47] = "/custom_properties/op1_lfo_pitch_amount",
        [48] = "/custom_properties/op2_lfo_pitch_amount",
        [49] = "/custom_properties/op3_lfo_pitch_amount",
        [50] = "/custom_properties/op4_lfo_pitch_amount",
        [51] = "/custom_properties/op5_lfo_pitch_amount",
        [52] = "/custom_properties/op6_lfo_pitch_amount",
        [53] = "/custom_properties/op1_lfo_phase_amount",
        [54] = "/custom_properties/op2_lfo_phase_amount",
        [55] = "/custom_properties/op3_lfo_phase_amount",
        [56] = "/custom_properties/op4_lfo_phase_amount",
        [57] = "/custom_properties/op5_lfo_phase_amount",
        [58] = "/custom_properties/op6_lfo_phase_amount",
        [59] = "/custom_properties/lfo_1_sync",
        [60] = "/custom_properties/lfo_2_sync",
        [61] = "/custom_properties/lfo_1_rate",
        [62] = "/custom_properties/lfo_2_rate",
        [63] = "/custom_properties/lfo_1_waveshape",
        [65] = "/custom_properties/lfo_2_waveshape",
        [66] = "/custom_properties/op1_freq_fine",
        [67] = "/custom_properties/op2_freq_fine",
        [68] = "/custom_properties/op3_freq_fine",
        [69] = "/custom_properties/op4_freq_fine",
        [70] = "/custom_properties/op5_freq_fine",
        [71] = "/custom_properties/op6_freq_fine",
        [72] = "/custom_properties/op1_volume",
        [73] = "/custom_properties/op2_volume",
        [74] = "/custom_properties/op3_volume",
        [75] = "/custom_properties/op4_volume",
        [76] = "/custom_properties/op5_volume",
        [77] = "/custom_properties/op6_volume",
        [78] = "/custom_properties/unison_voices",
        [79] = "/custom_properties/unison_detune",
        [80] = "/custom_properties/modifier_x",
        [81] = "/custom_properties/modifier_y",
        [82] = "/custom_properties/matrix_1_1_fm",
        [83] = "/custom_properties/matrix_1_1_rm",
        [84] = "/custom_properties/matrix_2_1_fm",
        [85] = "/custom_properties/matrix_2_1_rm",
        [86] = "/custom_properties/matrix_3_1_fm",
        [87] = "/custom_properties/matrix_3_1_rm",
        [88] = "/custom_properties/matrix_4_1_fm",
        [89] = "/custom_properties/matrix_4_1_rm",
        [90] = "/custom_properties/matrix_5_1_fm",
        [91] = "/custom_properties/matrix_5_1_rm",
        [92] = "/custom_properties/matrix_6_1_fm",
        [93] = "/custom_properties/matrix_6_1_rm",
        [94] = "/custom_properties/matrix_1_2_fm",
        [95] = "/custom_properties/matrix_1_2_rm",
        [102] = "/custom_properties/matrix_2_2_fm",
        [103] = "/custom_properties/matrix_2_2_rm",
        [104] = "/custom_properties/matrix_3_2_fm",
        [105] = "/custom_properties/matrix_3_2_rm",
        [106] = "/custom_properties/matrix_4_2_fm",
        [107] = "/custom_properties/matrix_4_2_rm",
        [108] = "/custom_properties/matrix_5_2_fm",
        [109] = "/custom_properties/matrix_5_2_rm",
        [110] = "/custom_properties/matrix_6_2_fm",
        [111] = "/custom_properties/matrix_6_2_rm",
        [112] = "/custom_properties/matrix_1_3_fm",
        [113] = "/custom_properties/matrix_1_3_rm",
        [114] = "/custom_properties/matrix_2_3_fm",
        [115] = "/custom_properties/matrix_2_3_rm",
        [116] = "/custom_properties/matrix_3_3_fm",
        [117] = "/custom_properties/matrix_3_3_rm",
        [118] = "/custom_properties/matrix_4_3_fm",
        [119] = "/custom_properties/matrix_4_3_rm",
        [128] = "/custom_properties/matrix_5_3_fm",
        [129] = "/custom_properties/matrix_5_3_rm",
        [130] = "/custom_properties/matrix_6_3_fm",
        [131] = "/custom_properties/matrix_6_3_rm",
        [132] = "/custom_properties/matrix_1_4_fm",
        [133] = "/custom_properties/matrix_1_4_rm",
        [134] = "/custom_properties/matrix_2_4_fm",
        [135] = "/custom_properties/matrix_2_4_rm",
        [136] = "/custom_properties/matrix_3_4_fm",
        [137] = "/custom_properties/matrix_3_4_rm",
        [138] = "/custom_properties/matrix_4_4_fm",
        [139] = "/custom_properties/matrix_4_4_rm",
        [140] = "/custom_properties/matrix_5_4_fm",
        [141] = "/custom_properties/matrix_5_4_rm",
        [142] = "/custom_properties/matrix_6_4_fm",
        [143] = "/custom_properties/matrix_6_4_rm",
        [144] = "/custom_properties/matrix_1_5_fm",
        [145] = "/custom_properties/matrix_1_5_rm",
        [146] = "/custom_properties/matrix_2_5_fm",
        [147] = "/custom_properties/matrix_2_5_rm",
        [148] = "/custom_properties/matrix_3_5_fm",
        [149] = "/custom_properties/matrix_3_5_rm",
        [150] = "/custom_properties/matrix_4_5_fm",
        [151] = "/custom_properties/matrix_4_5_rm",
        [152] = "/custom_properties/matrix_5_5_fm",
        [153] = "/custom_properties/matrix_5_5_rm",
        [154] = "/custom_properties/matrix_6_5_fm",
        [155] = "/custom_properties/matrix_6_5_rm",
        [156] = "/custom_properties/matrix_1_6_fm",
        [157] = "/custom_properties/matrix_1_6_rm",
        [158] = "/custom_properties/matrix_2_6_fm",
        [159] = "/custom_properties/matrix_2_6_rm",
        [160] = "/custom_properties/matrix_3_6_fm",
        [161] = "/custom_properties/matrix_3_6_rm",
        [162] = "/custom_properties/matrix_4_6_fm",
        [163] = "/custom_properties/matrix_4_6_rm",
        [164] = "/custom_properties/matrix_5_6_fm",
        [165] = "/custom_properties/matrix_5_6_rm",
        [166] = "/custom_properties/matrix_6_6_fm",
        [167] = "/custom_properties/matrix_6_6_rm",
        [168] = "/custom_properties/matrix_1_Pan",
        [169] = "/custom_properties/matrix_2_Pan",
        [170] = "/custom_properties/matrix_3_Pan",
        [171] = "/custom_properties/matrix_4_Pan",
        [172] = "/custom_properties/matrix_5_Pan",
        [173] = "/custom_properties/matrix_6_Pan",
        [174] = "/custom_properties/matrix_f1_Pan",
        [175] = "/custom_properties/matrix_f2_Pan",
        [176] = "/custom_properties/matrix_1_Out",
        [177] = "/custom_properties/matrix_2_Out",
        [178] = "/custom_properties/matrix_3_Out",
        [179] = "/custom_properties/matrix_4_Out",
        [180] = "/custom_properties/matrix_5_Out",
        [181] = "/custom_properties/matrix_6_Out",
        [182] = "/custom_properties/matrix_f1_Out",
        [183] = "/custom_properties/matrix_f2_Out",
        [184] = "/custom_properties/op1_env_pan_amount",
        [185] = "/custom_properties/op2_env_pan_amount",
        [186] = "/custom_properties/op3_env_pan_amount",
        [187] = "/custom_properties/op4_env_pan_amount",
        [188] = "/custom_properties/op5_env_pan_amount",
        [189] = "/custom_properties/op6_env_pan_amount",
        [190] = "/custom_properties/op1_env_vol_amount",
        [191] = "/custom_properties/op2_env_vol_amount",
        [192] = "/custom_properties/op3_env_vol_amount",
        [193] = "/custom_properties/op4_env_vol_amount",
        [194] = "/custom_properties/op5_env_vol_amount",
        [195] = "/custom_properties/op6_env_vol_amount",
        [196] = "/custom_properties/op1_env_mod_amount",
        [197] = "/custom_properties/op2_env_mod_amount",
        [198] = "/custom_properties/op3_env_mod_amount",
        [199] = "/custom_properties/op4_env_mod_amount",
        [200] = "/custom_properties/op5_env_mod_amount",
        [201] = "/custom_properties/op6_env_mod_amount",
        [202] = "/custom_properties/op1_env_pitch_amount",
        [203] = "/custom_properties/op2_env_pitch_amount",
        [204] = "/custom_properties/op3_env_pitch_amount",
        [205] = "/custom_properties/op4_env_pitch_amount",
        [206] = "/custom_properties/op5_env_pitch_amount",
        [207] = "/custom_properties/op6_env_pitch_amount",
        [208] = "/custom_properties/op1_env_phase_amount",
        [209] = "/custom_properties/op2_env_phase_amount",
        [210] = "/custom_properties/op3_env_phase_amount",
        [211] = "/custom_properties/op4_env_phase_amount",
        [212] = "/custom_properties/op5_env_phase_amount",
        [213] = "/custom_properties/op6_env_phase_amount",
        [214] = "/custom_properties/filter1_frequency",
        [215] = "/custom_properties/filter1_decimation",
        [216] = "/custom_properties/filter1_resonance",
        [217] = "/custom_properties/filter1_envelope_amount",
        [218] = "/custom_properties/filter2_frequency",
        [219] = "/custom_properties/filter2_saturation",
        [220] = "/custom_properties/filter2_resonance",
        [221] = "/custom_properties/filter2_envelope_amount",
        [222] = "/custom_properties/routing_1_destination_amt",
        [223] = "/custom_properties/routing_2_destination_amt",
        [224] = "/custom_properties/routing_3_destination_amt",
        [225] = "/custom_properties/routing_4_destination_amt",
        [226] = "/custom_properties/routing_5_destination_amt",
        [227] = "/custom_properties/routing_6_destination_amt",
        [228] = "/custom_properties/chorus_enable",
        [229] = "/custom_properties/chorus_mix",
        [230] = "/custom_properties/delay_enable",
        [231] = "/custom_properties/delay_left_time",
        [232] = "/custom_properties/delay_right_time",
        [233] = "/custom_properties/delay_feedback",
        [234] = "/custom_properties/delay_mix",
        [235] = "/custom_properties/reverb_enable",
        [236] = "/custom_properties/reverb_time_low",
        [237] = "/custom_properties/reverb_time_mid",
        [238] = "/custom_properties/reverb_damping",
        [239] = "/custom_properties/reverb_mix",
    }
}

remote_implementation_chart = {
    ["/custom_properties/glide"] = { internal_name = "Glide", short_ui_name = jbox.ui_text("Glide"), shortest_ui_name = jbox.ui_text("Gld")},
    ["/custom_properties/pitch_wheel_range"] = { internal_name = "Pitch Wheel Range", short_ui_name = jbox.ui_text("Range"), shortest_ui_name = jbox.ui_text("Rnge")},
    ["/custom_properties/legato"] = { internal_name = "Monophonic Legato", short_ui_name = jbox.ui_text("Legato"), shortest_ui_name = jbox.ui_text("Lega")},
    ["/custom_properties/polyphony"] = { internal_name = "Polyphony", short_ui_name = jbox.ui_text("Poly"), shortest_ui_name = jbox.ui_text("Poly")},
    ["/custom_properties/volume"] = { internal_name = "Volume", short_ui_name = jbox.ui_text("Volume"), shortest_ui_name = jbox.ui_text("Vol")},
    ["/custom_properties/op1_lfo_sync"] = { internal_name = "Op 1 LFO Sync", short_ui_name = jbox.ui_text("1 L Sync"), shortest_ui_name = jbox.ui_text("1LSY")},
    ["/custom_properties/op2_lfo_sync"] = { internal_name = "Op 2 LFO Sync", short_ui_name = jbox.ui_text("2 L Sync"), shortest_ui_name = jbox.ui_text("2LSY")},
    ["/custom_properties/op3_lfo_sync"] = { internal_name = "Op 3 LFO Sync", short_ui_name = jbox.ui_text("3 L Sync"), shortest_ui_name = jbox.ui_text("3LSY")},
    ["/custom_properties/op4_lfo_sync"] = { internal_name = "Op 4 LFO Sync", short_ui_name = jbox.ui_text("4 L Sync"), shortest_ui_name = jbox.ui_text("4LSY")},
    ["/custom_properties/op5_lfo_sync"] = { internal_name = "Op 5 LFO Sync", short_ui_name = jbox.ui_text("5 L Sync"), shortest_ui_name = jbox.ui_text("5LSY")},
    ["/custom_properties/op6_lfo_sync"] = { internal_name = "Op 6 LFO Sync", short_ui_name = jbox.ui_text("6 L Sync"), shortest_ui_name = jbox.ui_text("6LSY")},
    ["/custom_properties/op1_lfo_rate"] = { internal_name = "Op 1 LFO Rate", short_ui_name = jbox.ui_text("1 L Rate"), shortest_ui_name = jbox.ui_text("1LRT")},
    ["/custom_properties/op2_lfo_rate"] = { internal_name = "Op 2 LFO Rate", short_ui_name = jbox.ui_text("2 L Rate"), shortest_ui_name = jbox.ui_text("2LRT")},
    ["/custom_properties/op3_lfo_rate"] = { internal_name = "Op 3 LFO Rate", short_ui_name = jbox.ui_text("3 L Rate"), shortest_ui_name = jbox.ui_text("3LRT")},
    ["/custom_properties/op4_lfo_rate"] = { internal_name = "Op 4 LFO Rate", short_ui_name = jbox.ui_text("4 L Rate"), shortest_ui_name = jbox.ui_text("4LRT")},
    ["/custom_properties/op5_lfo_rate"] = { internal_name = "Op 5 LFO Rate", short_ui_name = jbox.ui_text("5 L Rate"), shortest_ui_name = jbox.ui_text("5LRT")},
    ["/custom_properties/op6_lfo_rate"] = { internal_name = "Op 6 LFO Rate", short_ui_name = jbox.ui_text("6 L Rate"), shortest_ui_name = jbox.ui_text("6LRT")},
    ["/custom_properties/op1_lfo_waveshape"] = { internal_name = "Op 1 LFO Wave", short_ui_name = jbox.ui_text("1 L Wave"), shortest_ui_name = jbox.ui_text("1LWV")},
    ["/custom_properties/op2_lfo_waveshape"] = { internal_name = "Op 2 LFO Wave", short_ui_name = jbox.ui_text("2 L Wave"), shortest_ui_name = jbox.ui_text("2LWV")},
    ["/custom_properties/op3_lfo_waveshape"] = { internal_name = "Op 3 LFO Wave", short_ui_name = jbox.ui_text("3 L Wave"), shortest_ui_name = jbox.ui_text("3LWV")},
    ["/custom_properties/op4_lfo_waveshape"] = { internal_name = "Op 4 LFO Wave", short_ui_name = jbox.ui_text("4 L Wave"), shortest_ui_name = jbox.ui_text("4LWV")},
    ["/custom_properties/op5_lfo_waveshape"] = { internal_name = "Op 5 LFO Wave", short_ui_name = jbox.ui_text("5 L Wave"), shortest_ui_name = jbox.ui_text("5LWV")},
    ["/custom_properties/op6_lfo_waveshape"] = { internal_name = "Op 6 LFO Wave", short_ui_name = jbox.ui_text("6 L Wave"), shortest_ui_name = jbox.ui_text("6LWV")},
    ["/custom_properties/op1_lfo_pan_amount"] = { internal_name = "Op 1 LFO Pan Amount", short_ui_name = jbox.ui_text("1 L Pan"), shortest_ui_name = jbox.ui_text("1LPN")},
    ["/custom_properties/op2_lfo_pan_amount"] = { internal_name = "Op 2 LFO Pan Amount", short_ui_name = jbox.ui_text("2 L Pan"), shortest_ui_name = jbox.ui_text("2LPN")},
    ["/custom_properties/op3_lfo_pan_amount"] = { internal_name = "Op 3 LFO Pan Amount", short_ui_name = jbox.ui_text("3 L Pan"), shortest_ui_name = jbox.ui_text("3LPN")},
    ["/custom_properties/op4_lfo_pan_amount"] = { internal_name = "Op 4 LFO Pan Amount", short_ui_name = jbox.ui_text("4 L Pan"), shortest_ui_name = jbox.ui_text("4LPN")},
    ["/custom_properties/op5_lfo_pan_amount"] = { internal_name = "Op 5 LFO Pan Amount", short_ui_name = jbox.ui_text("5 L Pan"), shortest_ui_name = jbox.ui_text("5LPN")},
    ["/custom_properties/op6_lfo_pan_amount"] = { internal_name = "Op 6 LFO Pan Amount", short_ui_name = jbox.ui_text("6 L Pan"), shortest_ui_name = jbox.ui_text("6LPN")},
    ["/custom_properties/op1_lfo_vol_amount"] = { internal_name = "Op 1 LFO Volume Amount", short_ui_name = jbox.ui_text("1 L Vol"), shortest_ui_name = jbox.ui_text("1LVL")},
    ["/custom_properties/op2_lfo_vol_amount"] = { internal_name = "Op 2 LFO Volume Amount", short_ui_name = jbox.ui_text("2 L Vol"), shortest_ui_name = jbox.ui_text("2LVL")},
    ["/custom_properties/op3_lfo_vol_amount"] = { internal_name = "Op 3 LFO Volume Amount", short_ui_name = jbox.ui_text("3 L Vol"), shortest_ui_name = jbox.ui_text("3LVL")},
    ["/custom_properties/op4_lfo_vol_amount"] = { internal_name = "Op 4 LFO Volume Amount", short_ui_name = jbox.ui_text("4 L Vol"), shortest_ui_name = jbox.ui_text("4LVL")},
    ["/custom_properties/op5_lfo_vol_amount"] = { internal_name = "Op 5 LFO Volume Amount", short_ui_name = jbox.ui_text("5 L Vol"), shortest_ui_name = jbox.ui_text("5LVL")},
    ["/custom_properties/op6_lfo_vol_amount"] = { internal_name = "Op 6 LFO Volume Amount", short_ui_name = jbox.ui_text("6 L Vol"), shortest_ui_name = jbox.ui_text("6LVL")},
    ["/custom_properties/op1_lfo_mod_amount"] = { internal_name = "Op 1 LFO Modulation Amount", short_ui_name = jbox.ui_text("1 L Mod"), shortest_ui_name = jbox.ui_text("1LMD")},
    ["/custom_properties/op2_lfo_mod_amount"] = { internal_name = "Op 2 LFO Modulation Amount", short_ui_name = jbox.ui_text("2 L Mod"), shortest_ui_name = jbox.ui_text("2LMD")},
    ["/custom_properties/op3_lfo_mod_amount"] = { internal_name = "Op 3 LFO Modulation Amount", short_ui_name = jbox.ui_text("3 L Mod"), shortest_ui_name = jbox.ui_text("3LMD")},
    ["/custom_properties/op4_lfo_mod_amount"] = { internal_name = "Op 4 LFO Modulation Amount", short_ui_name = jbox.ui_text("4 L Mod"), shortest_ui_name = jbox.ui_text("4LMD")},
    ["/custom_properties/op5_lfo_mod_amount"] = { internal_name = "Op 5 LFO Modulation Amount", short_ui_name = jbox.ui_text("5 L Mod"), shortest_ui_name = jbox.ui_text("5LMD")},
    ["/custom_properties/op6_lfo_mod_amount"] = { internal_name = "Op 6 LFO Modulation Amount", short_ui_name = jbox.ui_text("6 L Mod"), shortest_ui_name = jbox.ui_text("6LMD")},
    ["/custom_properties/op1_lfo_pitch_amount"] = { internal_name = "Op 1 LFO Pitch Amount", short_ui_name = jbox.ui_text("1 LPitch"), shortest_ui_name = jbox.ui_text("1LPI")},
    ["/custom_properties/op2_lfo_pitch_amount"] = { internal_name = "Op 2 LFO Pitch Amount", short_ui_name = jbox.ui_text("2 LPitch"), shortest_ui_name = jbox.ui_text("2LPI")},
    ["/custom_properties/op3_lfo_pitch_amount"] = { internal_name = "Op 3 LFO Pitch Amount", short_ui_name = jbox.ui_text("3 LPitch"), shortest_ui_name = jbox.ui_text("3LPI")},
    ["/custom_properties/op4_lfo_pitch_amount"] = { internal_name = "Op 4 LFO Pitch Amount", short_ui_name = jbox.ui_text("4 LPitch"), shortest_ui_name = jbox.ui_text("4LPI")},
    ["/custom_properties/op5_lfo_pitch_amount"] = { internal_name = "Op 5 LFO Pitch Amount", short_ui_name = jbox.ui_text("5 LPitch"), shortest_ui_name = jbox.ui_text("5LPI")},
    ["/custom_properties/op6_lfo_pitch_amount"] = { internal_name = "Op 6 LFO Pitch Amount", short_ui_name = jbox.ui_text("6 LPitch"), shortest_ui_name = jbox.ui_text("6LPI")},
    ["/custom_properties/op1_lfo_phase_amount"] = { internal_name = "Op 1 LFO Phase Amount", short_ui_name = jbox.ui_text("1 LPhase"), shortest_ui_name = jbox.ui_text("1LPH")},
    ["/custom_properties/op2_lfo_phase_amount"] = { internal_name = "Op 2 LFO Phase Amount", short_ui_name = jbox.ui_text("2 LPhase"), shortest_ui_name = jbox.ui_text("2LPH")},
    ["/custom_properties/op3_lfo_phase_amount"] = { internal_name = "Op 3 LFO Phase Amount", short_ui_name = jbox.ui_text("3 LPhase"), shortest_ui_name = jbox.ui_text("3LPH")},
    ["/custom_properties/op4_lfo_phase_amount"] = { internal_name = "Op 4 LFO Phase Amount", short_ui_name = jbox.ui_text("4 LPhase"), shortest_ui_name = jbox.ui_text("4LPH")},
    ["/custom_properties/op5_lfo_phase_amount"] = { internal_name = "Op 5 LFO Phase Amount", short_ui_name = jbox.ui_text("5 LPhase"), shortest_ui_name = jbox.ui_text("5LPH")},
    ["/custom_properties/op6_lfo_phase_amount"] = { internal_name = "Op 6 LFO Phase Amount", short_ui_name = jbox.ui_text("6 LPhase"), shortest_ui_name = jbox.ui_text("6LPH")},
    ["/custom_properties/lfo_select"] = { internal_name = "Global LFO Selection", short_ui_name = jbox.ui_text("LFO Sel"), shortest_ui_name = jbox.ui_text("LSel")},
    ["/custom_properties/lfo_1_sync"] = { internal_name = "LFO 1 Sync", short_ui_name = jbox.ui_text("L1 Sync"), shortest_ui_name = jbox.ui_text("L1SY")},
    ["/custom_properties/lfo_2_sync"] = { internal_name = "LFO 2 Sync", short_ui_name = jbox.ui_text("L2 Sync"), shortest_ui_name = jbox.ui_text("L2SY")},
    ["/custom_properties/lfo_1_rate"] = { internal_name = "LFO 1 Rate", short_ui_name = jbox.ui_text("L1 Rate"), shortest_ui_name = jbox.ui_text("L1RT")},
    ["/custom_properties/lfo_2_rate"] = { internal_name = "LFO 2 Rate", short_ui_name = jbox.ui_text("L2 Rate"), shortest_ui_name = jbox.ui_text("L2RT")},
    ["/custom_properties/lfo_1_waveshape"] = { internal_name = "LFO 1 Wave", short_ui_name = jbox.ui_text("L1 Wave"), shortest_ui_name = jbox.ui_text("L1WV")},
    ["/custom_properties/lfo_2_waveshape"] = { internal_name = "LFO 2 Wave", short_ui_name = jbox.ui_text("L2 Wave"), shortest_ui_name = jbox.ui_text("L2WV")},
    ["/custom_properties/op1_coarse_semitones"] = { internal_name = "Op 1 Coarse Semitones", short_ui_name = jbox.ui_text("1 Coarse"), shortest_ui_name = jbox.ui_text("1 C")},
    ["/custom_properties/op2_coarse_semitones"] = { internal_name = "Op 2 Coarse Semitones", short_ui_name = jbox.ui_text("2 Coarse"), shortest_ui_name = jbox.ui_text("2 C")},
    ["/custom_properties/op3_coarse_semitones"] = { internal_name = "Op 3 Coarse Semitones", short_ui_name = jbox.ui_text("3 Coarse"), shortest_ui_name = jbox.ui_text("3 C")},
    ["/custom_properties/op4_coarse_semitones"] = { internal_name = "Op 4 Coarse Semitones", short_ui_name = jbox.ui_text("4 Coarse"), shortest_ui_name = jbox.ui_text("4 C")},
    ["/custom_properties/op5_coarse_semitones"] = { internal_name = "Op 5 Coarse Semitones", short_ui_name = jbox.ui_text("5 Coarse"), shortest_ui_name = jbox.ui_text("5 C")},
    ["/custom_properties/op6_coarse_semitones"] = { internal_name = "Op 6 Coarse Semitones", short_ui_name = jbox.ui_text("6 Coarse"), shortest_ui_name = jbox.ui_text("6 C")},
    ["/custom_properties/op1_freq_fine"] = { internal_name = "Op 1 Fine Semitones", short_ui_name = jbox.ui_text("1 Fine"), shortest_ui_name = jbox.ui_text("1 F")},
    ["/custom_properties/op2_freq_fine"] = { internal_name = "Op 2 Fine Semitones", short_ui_name = jbox.ui_text("2 Fine"), shortest_ui_name = jbox.ui_text("2 F")},
    ["/custom_properties/op3_freq_fine"] = { internal_name = "Op 3 Fine Semitones", short_ui_name = jbox.ui_text("3 Fine"), shortest_ui_name = jbox.ui_text("3 F")},
    ["/custom_properties/op4_freq_fine"] = { internal_name = "Op 4 Fine Semitones", short_ui_name = jbox.ui_text("4 Fine"), shortest_ui_name = jbox.ui_text("4 F")},
    ["/custom_properties/op5_freq_fine"] = { internal_name = "Op 5 Fine Semitones", short_ui_name = jbox.ui_text("5 Fine"), shortest_ui_name = jbox.ui_text("5 F")},
    ["/custom_properties/op6_freq_fine"] = { internal_name = "Op 6 Fine Semitones", short_ui_name = jbox.ui_text("6 Fine"), shortest_ui_name = jbox.ui_text("6 F")},
    ["/custom_properties/op1_noise_mix"] = { internal_name = "Op 1 Noise Mix", short_ui_name = jbox.ui_text("1 Noise"), shortest_ui_name = jbox.ui_text("1 N")},
    ["/custom_properties/op2_noise_mix"] = { internal_name = "Op 2 Noise Mix", short_ui_name = jbox.ui_text("2 Noise"), shortest_ui_name = jbox.ui_text("2 N")},
    ["/custom_properties/op3_noise_mix"] = { internal_name = "Op 3 Noise Mix", short_ui_name = jbox.ui_text("3 Noise"), shortest_ui_name = jbox.ui_text("3 N")},
    ["/custom_properties/op4_noise_mix"] = { internal_name = "Op 4 Noise Mix", short_ui_name = jbox.ui_text("4 Noise"), shortest_ui_name = jbox.ui_text("4 N")},
    ["/custom_properties/op5_noise_mix"] = { internal_name = "Op 5 Noise Mix", short_ui_name = jbox.ui_text("5 Noise"), shortest_ui_name = jbox.ui_text("5 N")},
    ["/custom_properties/op6_noise_mix"] = { internal_name = "Op 6 Noise Mix", short_ui_name = jbox.ui_text("6 Noise"), shortest_ui_name = jbox.ui_text("6 N")},
    ["/custom_properties/op1_volume"] = { internal_name = "Op 1 Volume", short_ui_name = jbox.ui_text("1 Vol"), shortest_ui_name = jbox.ui_text("1 V")},
    ["/custom_properties/op2_volume"] = { internal_name = "Op 2 Volume", short_ui_name = jbox.ui_text("2 Vol"), shortest_ui_name = jbox.ui_text("2 V")},
    ["/custom_properties/op3_volume"] = { internal_name = "Op 3 Volume", short_ui_name = jbox.ui_text("3 Vol"), shortest_ui_name = jbox.ui_text("3 V")},
    ["/custom_properties/op4_volume"] = { internal_name = "Op 4 Volume", short_ui_name = jbox.ui_text("4 Vol"), shortest_ui_name = jbox.ui_text("4 V")},
    ["/custom_properties/op5_volume"] = { internal_name = "Op 5 Volume", short_ui_name = jbox.ui_text("5 Vol"), shortest_ui_name = jbox.ui_text("5 V")},
    ["/custom_properties/op6_volume"] = { internal_name = "Op 6 Volume", short_ui_name = jbox.ui_text("6 Vol"), shortest_ui_name = jbox.ui_text("6 V")},
    ["/custom_properties/op1_waveshape"] = { internal_name = "Op 1 Wave", short_ui_name = jbox.ui_text("1 Wave"), shortest_ui_name = jbox.ui_text("1 W")},
    ["/custom_properties/op2_waveshape"] = { internal_name = "Op 2 Wave", short_ui_name = jbox.ui_text("2 Wave"), shortest_ui_name = jbox.ui_text("2 W")},
    ["/custom_properties/op3_waveshape"] = { internal_name = "Op 3 Wave", short_ui_name = jbox.ui_text("3 Wave"), shortest_ui_name = jbox.ui_text("3 W")},
    ["/custom_properties/op4_waveshape"] = { internal_name = "Op 4 Wave", short_ui_name = jbox.ui_text("4 Wave"), shortest_ui_name = jbox.ui_text("4 W")},
    ["/custom_properties/op5_waveshape"] = { internal_name = "Op 5 Wave", short_ui_name = jbox.ui_text("5 Wave"), shortest_ui_name = jbox.ui_text("5 W")},
    ["/custom_properties/op6_waveshape"] = { internal_name = "Op 6 Wave", short_ui_name = jbox.ui_text("6 Wave"), shortest_ui_name = jbox.ui_text("6 W")},
    ["/custom_properties/op1_num_harmonics"] = { internal_name = "Op 1 Number of Harmonics", short_ui_name = jbox.ui_text("1 Num H"), shortest_ui_name = jbox.ui_text("1 NH")},
    ["/custom_properties/op2_num_harmonics"] = { internal_name = "Op 2 Number of Harmonics", short_ui_name = jbox.ui_text("2 Num H"), shortest_ui_name = jbox.ui_text("2 NH")},
    ["/custom_properties/op3_num_harmonics"] = { internal_name = "Op 3 Number of Harmonics", short_ui_name = jbox.ui_text("3 Num H"), shortest_ui_name = jbox.ui_text("3 NH")},
    ["/custom_properties/op4_num_harmonics"] = { internal_name = "Op 4 Number of Harmonics", short_ui_name = jbox.ui_text("4 Num H"), shortest_ui_name = jbox.ui_text("4 NH")},
    ["/custom_properties/op5_num_harmonics"] = { internal_name = "Op 5 Number of Harmonics", short_ui_name = jbox.ui_text("5 Num H"), shortest_ui_name = jbox.ui_text("5 NH")},
    ["/custom_properties/op6_num_harmonics"] = { internal_name = "Op 6 Number of Harmonics", short_ui_name = jbox.ui_text("6 Num H"), shortest_ui_name = jbox.ui_text("6 NH")},
    ["/custom_properties/op1_ratio"] = { internal_name = "Op 1 Ratio", short_ui_name = jbox.ui_text("1 Ratio"), shortest_ui_name = jbox.ui_text("1 R")},
    ["/custom_properties/op2_ratio"] = { internal_name = "Op 2 Ratio", short_ui_name = jbox.ui_text("2 Ratio"), shortest_ui_name = jbox.ui_text("2 R")},
    ["/custom_properties/op3_ratio"] = { internal_name = "Op 3 Ratio", short_ui_name = jbox.ui_text("3 Ratio"), shortest_ui_name = jbox.ui_text("3 R")},
    ["/custom_properties/op4_ratio"] = { internal_name = "Op 4 Ratio", short_ui_name = jbox.ui_text("4 Ratio"), shortest_ui_name = jbox.ui_text("4 R")},
    ["/custom_properties/op5_ratio"] = { internal_name = "Op 5 Ratio", short_ui_name = jbox.ui_text("5 Ratio"), shortest_ui_name = jbox.ui_text("5 R")},
    ["/custom_properties/op6_ratio"] = { internal_name = "Op 6 Ratio", short_ui_name = jbox.ui_text("6 Ratio"), shortest_ui_name = jbox.ui_text("6 R")},
    ["/custom_properties/op1_phase_coherence"] = { internal_name = "Op 1 Phase Coherence", short_ui_name = jbox.ui_text("1 Coher"), shortest_ui_name = jbox.ui_text("1 C")},
    ["/custom_properties/op2_phase_coherence"] = { internal_name = "Op 2 Phase Coherence", short_ui_name = jbox.ui_text("2 Coher"), shortest_ui_name = jbox.ui_text("2 C")},
    ["/custom_properties/op3_phase_coherence"] = { internal_name = "Op 3 Phase Coherence", short_ui_name = jbox.ui_text("3 Coher"), shortest_ui_name = jbox.ui_text("3 C")},
    ["/custom_properties/op4_phase_coherence"] = { internal_name = "Op 4 Phase Coherence", short_ui_name = jbox.ui_text("4 Coher"), shortest_ui_name = jbox.ui_text("4 C")},
    ["/custom_properties/op5_phase_coherence"] = { internal_name = "Op 5 Phase Coherence", short_ui_name = jbox.ui_text("5 Coher"), shortest_ui_name = jbox.ui_text("5 C")},
    ["/custom_properties/op6_phase_coherence"] = { internal_name = "Op 6 Phase Coherence", short_ui_name = jbox.ui_text("6 Coher"), shortest_ui_name = jbox.ui_text("6 C")},
    ["/custom_properties/op1_reset"] = { internal_name = "Op 1 Key Reset", short_ui_name = jbox.ui_text("1 Reset"), shortest_ui_name = jbox.ui_text("1 R")},
    ["/custom_properties/op2_reset"] = { internal_name = "Op 2 Key Reset", short_ui_name = jbox.ui_text("2 Reset"), shortest_ui_name = jbox.ui_text("2 R")},
    ["/custom_properties/op3_reset"] = { internal_name = "Op 3 Key Reset", short_ui_name = jbox.ui_text("3 Reset"), shortest_ui_name = jbox.ui_text("3 R")},
    ["/custom_properties/op4_reset"] = { internal_name = "Op 4 Key Reset", short_ui_name = jbox.ui_text("4 Reset"), shortest_ui_name = jbox.ui_text("4 R")},
    ["/custom_properties/op5_reset"] = { internal_name = "Op 5 Key Reset", short_ui_name = jbox.ui_text("5 Reset"), shortest_ui_name = jbox.ui_text("5 R")},
    ["/custom_properties/op6_reset"] = { internal_name = "Op 6 Key Reset", short_ui_name = jbox.ui_text("6 Reset"), shortest_ui_name = jbox.ui_text("6 R")},
    ["/custom_properties/unison_voices"] = { internal_name = "Number of Voices", short_ui_name = jbox.ui_text("Voices"), shortest_ui_name = jbox.ui_text("N V")},
    ["/custom_properties/unison_detune"] = { internal_name = "Detuning", short_ui_name = jbox.ui_text("Detuning"), shortest_ui_name = jbox.ui_text("DTun")},
    ["/custom_properties/modifier_x"] = { internal_name = "Modifier X", short_ui_name = jbox.ui_text("Mod X"), shortest_ui_name = jbox.ui_text("ModX")},
    ["/custom_properties/modifier_y"] = { internal_name = "Modifier Y", short_ui_name = jbox.ui_text("Mod Y"), shortest_ui_name = jbox.ui_text("ModY")},
    ["/custom_properties/operator_select"] = { internal_name = "Operator Selection", short_ui_name = jbox.ui_text("Op Sel"), shortest_ui_name = jbox.ui_text("OSel")},
    ["/custom_properties/env_harm_select"] = { internal_name = "Envelope/Harmonics Selection", short_ui_name = jbox.ui_text("E/H Sel"), shortest_ui_name = jbox.ui_text("HSel")},
    ["/custom_properties/fm_rm_select"] = { internal_name = "FM/RM Selection", short_ui_name = jbox.ui_text("FM/RM"), shortest_ui_name = jbox.ui_text("FMRM")},
    ["/custom_properties/op1_solo"] = { internal_name = "Op 1 Solo", short_ui_name = jbox.ui_text("1 Solo"), shortest_ui_name = jbox.ui_text("1 S")},
    ["/custom_properties/op2_solo"] = { internal_name = "Op 2 Solo", short_ui_name = jbox.ui_text("2 Solo"), shortest_ui_name = jbox.ui_text("2 S")},
    ["/custom_properties/op3_solo"] = { internal_name = "Op 3 Solo", short_ui_name = jbox.ui_text("3 Solo"), shortest_ui_name = jbox.ui_text("3 S")},
    ["/custom_properties/op4_solo"] = { internal_name = "Op 4 Solo", short_ui_name = jbox.ui_text("4 Solo"), shortest_ui_name = jbox.ui_text("4 S")},
    ["/custom_properties/op5_solo"] = { internal_name = "Op 5 Solo", short_ui_name = jbox.ui_text("5 Solo"), shortest_ui_name = jbox.ui_text("5 S")},
    ["/custom_properties/op6_solo"] = { internal_name = "Op 6 Solo", short_ui_name = jbox.ui_text("6 Solo"), shortest_ui_name = jbox.ui_text("6 S")},
    ["/custom_properties/f1_solo"] = { internal_name = "Filter 1 Solo", short_ui_name = jbox.ui_text("F1 Solo"), shortest_ui_name = jbox.ui_text("F1 S")},
    ["/custom_properties/f2_solo"] = { internal_name = "Filter 2 Solo", short_ui_name = jbox.ui_text("F2 Solo"), shortest_ui_name = jbox.ui_text("F2 S")},
    ["/custom_properties/matrix_1_1_fm"] = { internal_name = "Op 1 to Op 1 FM", short_ui_name = jbox.ui_text("1-1 FM"), shortest_ui_name = jbox.ui_text("1-1F")},
    ["/custom_properties/matrix_1_1_rm"] = { internal_name = "Op 1 to Op 1 RM", short_ui_name = jbox.ui_text("1-1 RM"), shortest_ui_name = jbox.ui_text("1-1R")},
    ["/custom_properties/matrix_2_1_fm"] = { internal_name = "Op 2 to Op 1 FM", short_ui_name = jbox.ui_text("2-1 FM"), shortest_ui_name = jbox.ui_text("2-1F")},
    ["/custom_properties/matrix_2_1_rm"] = { internal_name = "Op 2 to Op 1 RM", short_ui_name = jbox.ui_text("2-1 RM"), shortest_ui_name = jbox.ui_text("2-1R")},
    ["/custom_properties/matrix_3_1_fm"] = { internal_name = "Op 3 to Op 1 FM", short_ui_name = jbox.ui_text("3-1 FM"), shortest_ui_name = jbox.ui_text("3-1F")},
    ["/custom_properties/matrix_3_1_rm"] = { internal_name = "Op 3 to Op 1 RM", short_ui_name = jbox.ui_text("3-1 RM"), shortest_ui_name = jbox.ui_text("3-1R")},
    ["/custom_properties/matrix_4_1_fm"] = { internal_name = "Op 4 to Op 1 FM", short_ui_name = jbox.ui_text("4-1 FM"), shortest_ui_name = jbox.ui_text("4-1F")},
    ["/custom_properties/matrix_4_1_rm"] = { internal_name = "Op 4 to Op 1 RM", short_ui_name = jbox.ui_text("4-1 RM"), shortest_ui_name = jbox.ui_text("4-1R")},
    ["/custom_properties/matrix_5_1_fm"] = { internal_name = "Op 5 to Op 1 FM", short_ui_name = jbox.ui_text("5-1 FM"), shortest_ui_name = jbox.ui_text("5-1F")},
    ["/custom_properties/matrix_5_1_rm"] = { internal_name = "Op 5 to Op 1 RM", short_ui_name = jbox.ui_text("5-1 RM"), shortest_ui_name = jbox.ui_text("5-1R")},
    ["/custom_properties/matrix_6_1_fm"] = { internal_name = "Op 6 to Op 1 FM", short_ui_name = jbox.ui_text("6-1 FM"), shortest_ui_name = jbox.ui_text("6-1F")},
    ["/custom_properties/matrix_6_1_rm"] = { internal_name = "Op 6 to Op 1 RM", short_ui_name = jbox.ui_text("6-1 RM"), shortest_ui_name = jbox.ui_text("6-1R")},
    ["/custom_properties/matrix_1_2_fm"] = { internal_name = "Op 1 to Op 2 FM", short_ui_name = jbox.ui_text("1-2 FM"), shortest_ui_name = jbox.ui_text("1-2F")},
    ["/custom_properties/matrix_1_2_rm"] = { internal_name = "Op 1 to Op 2 RM", short_ui_name = jbox.ui_text("1-2 RM"), shortest_ui_name = jbox.ui_text("1-2R")},
    ["/custom_properties/matrix_2_2_fm"] = { internal_name = "Op 2 to Op 2 FM", short_ui_name = jbox.ui_text("2-2 FM"), shortest_ui_name = jbox.ui_text("2-2F")},
    ["/custom_properties/matrix_2_2_rm"] = { internal_name = "Op 2 to Op 2 RM", short_ui_name = jbox.ui_text("2-2 RM"), shortest_ui_name = jbox.ui_text("2-2R")},
    ["/custom_properties/matrix_3_2_fm"] = { internal_name = "Op 3 to Op 2 FM", short_ui_name = jbox.ui_text("3-2 FM"), shortest_ui_name = jbox.ui_text("3-2F")},
    ["/custom_properties/matrix_3_2_rm"] = { internal_name = "Op 3 to Op 2 RM", short_ui_name = jbox.ui_text("3-2 RM"), shortest_ui_name = jbox.ui_text("3-2R")},
    ["/custom_properties/matrix_4_2_fm"] = { internal_name = "Op 4 to Op 2 FM", short_ui_name = jbox.ui_text("4-2 FM"), shortest_ui_name = jbox.ui_text("4-2F")},
    ["/custom_properties/matrix_4_2_rm"] = { internal_name = "Op 4 to Op 2 RM", short_ui_name = jbox.ui_text("4-2 RM"), shortest_ui_name = jbox.ui_text("4-2R")},
    ["/custom_properties/matrix_5_2_fm"] = { internal_name = "Op 5 to Op 2 FM", short_ui_name = jbox.ui_text("5-2 FM"), shortest_ui_name = jbox.ui_text("5-2F")},
    ["/custom_properties/matrix_5_2_rm"] = { internal_name = "Op 5 to Op 2 RM", short_ui_name = jbox.ui_text("5-2 RM"), shortest_ui_name = jbox.ui_text("5-2R")},
    ["/custom_properties/matrix_6_2_fm"] = { internal_name = "Op 6 to Op 2 FM", short_ui_name = jbox.ui_text("6-2 FM"), shortest_ui_name = jbox.ui_text("6-2F")},
    ["/custom_properties/matrix_6_2_rm"] = { internal_name = "Op 6 to Op 2 RM", short_ui_name = jbox.ui_text("6-2 RM"), shortest_ui_name = jbox.ui_text("6-2R")},
    ["/custom_properties/matrix_1_3_fm"] = { internal_name = "Op 1 to Op 3 FM", short_ui_name = jbox.ui_text("1-3 FM"), shortest_ui_name = jbox.ui_text("1-3F")},
    ["/custom_properties/matrix_1_3_rm"] = { internal_name = "Op 1 to Op 3 RM", short_ui_name = jbox.ui_text("1-3 RM"), shortest_ui_name = jbox.ui_text("1-3R")},
    ["/custom_properties/matrix_2_3_fm"] = { internal_name = "Op 2 to Op 3 FM", short_ui_name = jbox.ui_text("2-3 FM"), shortest_ui_name = jbox.ui_text("2-3F")},
    ["/custom_properties/matrix_2_3_rm"] = { internal_name = "Op 2 to Op 3 RM", short_ui_name = jbox.ui_text("2-3 RM"), shortest_ui_name = jbox.ui_text("2-3R")},
    ["/custom_properties/matrix_3_3_fm"] = { internal_name = "Op 3 to Op 3 FM", short_ui_name = jbox.ui_text("3-3 FM"), shortest_ui_name = jbox.ui_text("3-3F")},
    ["/custom_properties/matrix_3_3_rm"] = { internal_name = "Op 3 to Op 3 RM", short_ui_name = jbox.ui_text("3-3 RM"), shortest_ui_name = jbox.ui_text("3-3R")},
    ["/custom_properties/matrix_4_3_fm"] = { internal_name = "Op 4 to Op 3 FM", short_ui_name = jbox.ui_text("4-3 FM"), shortest_ui_name = jbox.ui_text("4-3F")},
    ["/custom_properties/matrix_4_3_rm"] = { internal_name = "Op 4 to Op 3 RM", short_ui_name = jbox.ui_text("4-3 RM"), shortest_ui_name = jbox.ui_text("4-3R")},
    ["/custom_properties/matrix_5_3_fm"] = { internal_name = "Op 5 to Op 3 FM", short_ui_name = jbox.ui_text("5-3 FM"), shortest_ui_name = jbox.ui_text("5-3F")},
    ["/custom_properties/matrix_5_3_rm"] = { internal_name = "Op 5 to Op 3 RM", short_ui_name = jbox.ui_text("5-3 RM"), shortest_ui_name = jbox.ui_text("5-3R")},
    ["/custom_properties/matrix_6_3_fm"] = { internal_name = "Op 6 to Op 3 FM", short_ui_name = jbox.ui_text("6-3 FM"), shortest_ui_name = jbox.ui_text("6-3F")},
    ["/custom_properties/matrix_6_3_rm"] = { internal_name = "Op 6 to Op 3 RM", short_ui_name = jbox.ui_text("6-3 RM"), shortest_ui_name = jbox.ui_text("6-3R")},
    ["/custom_properties/matrix_1_4_fm"] = { internal_name = "Op 1 to Op 4 FM", short_ui_name = jbox.ui_text("1-4 FM"), shortest_ui_name = jbox.ui_text("1-4F")},
    ["/custom_properties/matrix_1_4_rm"] = { internal_name = "Op 1 to Op 4 RM", short_ui_name = jbox.ui_text("1-4 RM"), shortest_ui_name = jbox.ui_text("1-4R")},
    ["/custom_properties/matrix_2_4_fm"] = { internal_name = "Op 2 to Op 4 FM", short_ui_name = jbox.ui_text("2-4 FM"), shortest_ui_name = jbox.ui_text("2-4F")},
    ["/custom_properties/matrix_2_4_rm"] = { internal_name = "Op 2 to Op 4 RM", short_ui_name = jbox.ui_text("2-4 RM"), shortest_ui_name = jbox.ui_text("2-4R")},
    ["/custom_properties/matrix_3_4_fm"] = { internal_name = "Op 3 to Op 4 FM", short_ui_name = jbox.ui_text("3-4 FM"), shortest_ui_name = jbox.ui_text("3-4F")},
    ["/custom_properties/matrix_3_4_rm"] = { internal_name = "Op 3 to Op 4 RM", short_ui_name = jbox.ui_text("3-4 RM"), shortest_ui_name = jbox.ui_text("3-4R")},
    ["/custom_properties/matrix_4_4_fm"] = { internal_name = "Op 4 to Op 4 FM", short_ui_name = jbox.ui_text("4-4 FM"), shortest_ui_name = jbox.ui_text("4-4F")},
    ["/custom_properties/matrix_4_4_rm"] = { internal_name = "Op 4 to Op 4 RM", short_ui_name = jbox.ui_text("4-4 RM"), shortest_ui_name = jbox.ui_text("4-4R")},
    ["/custom_properties/matrix_5_4_fm"] = { internal_name = "Op 5 to Op 4 FM", short_ui_name = jbox.ui_text("5-4 FM"), shortest_ui_name = jbox.ui_text("5-4F")},
    ["/custom_properties/matrix_5_4_rm"] = { internal_name = "Op 5 to Op 4 RM", short_ui_name = jbox.ui_text("5-4 RM"), shortest_ui_name = jbox.ui_text("5-4R")},
    ["/custom_properties/matrix_6_4_fm"] = { internal_name = "Op 6 to Op 4 FM", short_ui_name = jbox.ui_text("6-4 FM"), shortest_ui_name = jbox.ui_text("6-4F")},
    ["/custom_properties/matrix_6_4_rm"] = { internal_name = "Op 6 to Op 4 RM", short_ui_name = jbox.ui_text("6-4 RM"), shortest_ui_name = jbox.ui_text("6-4R")},
    ["/custom_properties/matrix_1_5_fm"] = { internal_name = "Op 1 to Op 5 FM", short_ui_name = jbox.ui_text("1-5 FM"), shortest_ui_name = jbox.ui_text("1-5F")},
    ["/custom_properties/matrix_1_5_rm"] = { internal_name = "Op 1 to Op 5 RM", short_ui_name = jbox.ui_text("1-5 RM"), shortest_ui_name = jbox.ui_text("1-5R")},
    ["/custom_properties/matrix_2_5_fm"] = { internal_name = "Op 2 to Op 5 FM", short_ui_name = jbox.ui_text("2-5 FM"), shortest_ui_name = jbox.ui_text("2-5F")},
    ["/custom_properties/matrix_2_5_rm"] = { internal_name = "Op 2 to Op 5 RM", short_ui_name = jbox.ui_text("2-5 RM"), shortest_ui_name = jbox.ui_text("2-5R")},
    ["/custom_properties/matrix_3_5_fm"] = { internal_name = "Op 3 to Op 5 FM", short_ui_name = jbox.ui_text("3-5 FM"), shortest_ui_name = jbox.ui_text("3-5F")},
    ["/custom_properties/matrix_3_5_rm"] = { internal_name = "Op 3 to Op 5 RM", short_ui_name = jbox.ui_text("3-5 RM"), shortest_ui_name = jbox.ui_text("3-5R")},
    ["/custom_properties/matrix_4_5_fm"] = { internal_name = "Op 4 to Op 5 FM", short_ui_name = jbox.ui_text("4-5 FM"), shortest_ui_name = jbox.ui_text("4-5F")},
    ["/custom_properties/matrix_4_5_rm"] = { internal_name = "Op 4 to Op 5 RM", short_ui_name = jbox.ui_text("4-5 RM"), shortest_ui_name = jbox.ui_text("4-5R")},
    ["/custom_properties/matrix_5_5_fm"] = { internal_name = "Op 5 to Op 5 FM", short_ui_name = jbox.ui_text("5-5 FM"), shortest_ui_name = jbox.ui_text("5-5F")},
    ["/custom_properties/matrix_5_5_rm"] = { internal_name = "Op 5 to Op 5 RM", short_ui_name = jbox.ui_text("5-5 RM"), shortest_ui_name = jbox.ui_text("5-5R")},
    ["/custom_properties/matrix_6_5_fm"] = { internal_name = "Op 6 to Op 5 FM", short_ui_name = jbox.ui_text("6-5 FM"), shortest_ui_name = jbox.ui_text("6-5F")},
    ["/custom_properties/matrix_6_5_rm"] = { internal_name = "Op 6 to Op 5 RM", short_ui_name = jbox.ui_text("6-5 RM"), shortest_ui_name = jbox.ui_text("6-5R")},
    ["/custom_properties/matrix_1_6_fm"] = { internal_name = "Op 1 to Op 6 FM", short_ui_name = jbox.ui_text("1-6 FM"), shortest_ui_name = jbox.ui_text("1-6F")},
    ["/custom_properties/matrix_1_6_rm"] = { internal_name = "Op 1 to Op 6 RM", short_ui_name = jbox.ui_text("1-6 RM"), shortest_ui_name = jbox.ui_text("1-6R")},
    ["/custom_properties/matrix_2_6_fm"] = { internal_name = "Op 2 to Op 6 FM", short_ui_name = jbox.ui_text("2-6 FM"), shortest_ui_name = jbox.ui_text("2-6F")},
    ["/custom_properties/matrix_2_6_rm"] = { internal_name = "Op 2 to Op 6 RM", short_ui_name = jbox.ui_text("2-6 RM"), shortest_ui_name = jbox.ui_text("2-6R")},
    ["/custom_properties/matrix_3_6_fm"] = { internal_name = "Op 3 to Op 6 FM", short_ui_name = jbox.ui_text("3-6 FM"), shortest_ui_name = jbox.ui_text("3-6F")},
    ["/custom_properties/matrix_3_6_rm"] = { internal_name = "Op 3 to Op 6 RM", short_ui_name = jbox.ui_text("3-6 RM"), shortest_ui_name = jbox.ui_text("3-6R")},
    ["/custom_properties/matrix_4_6_fm"] = { internal_name = "Op 4 to Op 6 FM", short_ui_name = jbox.ui_text("4-6 FM"), shortest_ui_name = jbox.ui_text("4-6F")},
    ["/custom_properties/matrix_4_6_rm"] = { internal_name = "Op 4 to Op 6 RM", short_ui_name = jbox.ui_text("4-6 RM"), shortest_ui_name = jbox.ui_text("4-6R")},
    ["/custom_properties/matrix_5_6_fm"] = { internal_name = "Op 5 to Op 6 FM", short_ui_name = jbox.ui_text("5-6 FM"), shortest_ui_name = jbox.ui_text("5-6F")},
    ["/custom_properties/matrix_5_6_rm"] = { internal_name = "Op 5 to Op 6 RM", short_ui_name = jbox.ui_text("5-6 RM"), shortest_ui_name = jbox.ui_text("5-6R")},
    ["/custom_properties/matrix_6_6_fm"] = { internal_name = "Op 6 to Op 6 FM", short_ui_name = jbox.ui_text("6-6 FM"), shortest_ui_name = jbox.ui_text("6-6F")},
    ["/custom_properties/matrix_6_6_rm"] = { internal_name = "Op 6 to Op 6 RM", short_ui_name = jbox.ui_text("6-6 RM"), shortest_ui_name = jbox.ui_text("6-6R")},
    ["/custom_properties/matrix_1_f1"] = { internal_name = "Op 1 to Filter 1", short_ui_name = jbox.ui_text("Op 1 F1"), shortest_ui_name = jbox.ui_text("1 F1")},
    ["/custom_properties/matrix_2_f1"] = { internal_name = "Op 2 to Filter 1", short_ui_name = jbox.ui_text("Op 2 F1"), shortest_ui_name = jbox.ui_text("2 F1")},
    ["/custom_properties/matrix_3_f1"] = { internal_name = "Op 3 to Filter 1", short_ui_name = jbox.ui_text("Op 3 F1"), shortest_ui_name = jbox.ui_text("3 F1")},
    ["/custom_properties/matrix_4_f1"] = { internal_name = "Op 4 to Filter 1", short_ui_name = jbox.ui_text("Op 4 F1"), shortest_ui_name = jbox.ui_text("4 F1")},
    ["/custom_properties/matrix_5_f1"] = { internal_name = "Op 5 to Filter 1", short_ui_name = jbox.ui_text("Op 5 F1"), shortest_ui_name = jbox.ui_text("5 F1")},
    ["/custom_properties/matrix_6_f1"] = { internal_name = "Op 6 to Filter 1", short_ui_name = jbox.ui_text("Op 6 F1"), shortest_ui_name = jbox.ui_text("6 F1")},
    ["/custom_properties/matrix_1_f2"] = { internal_name = "Op 1 to Filter 2", short_ui_name = jbox.ui_text("Op 1 F2"), shortest_ui_name = jbox.ui_text("1 F2")},
    ["/custom_properties/matrix_2_f2"] = { internal_name = "Op 2 to Filter 2", short_ui_name = jbox.ui_text("Op 2 F2"), shortest_ui_name = jbox.ui_text("2 F2")},
    ["/custom_properties/matrix_3_f2"] = { internal_name = "Op 3 to Filter 2", short_ui_name = jbox.ui_text("Op 3 F2"), shortest_ui_name = jbox.ui_text("3 F2")},
    ["/custom_properties/matrix_4_f2"] = { internal_name = "Op 4 to Filter 2", short_ui_name = jbox.ui_text("Op 4 F2"), shortest_ui_name = jbox.ui_text("4 F2")},
    ["/custom_properties/matrix_5_f2"] = { internal_name = "Op 5 to Filter 2", short_ui_name = jbox.ui_text("Op 5 F2"), shortest_ui_name = jbox.ui_text("5 F2")},
    ["/custom_properties/matrix_6_f2"] = { internal_name = "Op 6 to Filter 2", short_ui_name = jbox.ui_text("Op 6 F2"), shortest_ui_name = jbox.ui_text("6 F2")},
    ["/custom_properties/matrix_1_Pan"] = { internal_name = "Op 1 Pan", short_ui_name = jbox.ui_text("Op 1 Pan"), shortest_ui_name = jbox.ui_text("1 P")},
    ["/custom_properties/matrix_2_Pan"] = { internal_name = "Op 2 Pan", short_ui_name = jbox.ui_text("Op 2 Pan"), shortest_ui_name = jbox.ui_text("2 P")},
    ["/custom_properties/matrix_3_Pan"] = { internal_name = "Op 3 Pan", short_ui_name = jbox.ui_text("Op 3 Pan"), shortest_ui_name = jbox.ui_text("3 P")},
    ["/custom_properties/matrix_4_Pan"] = { internal_name = "Op 4 Pan", short_ui_name = jbox.ui_text("Op 4 Pan"), shortest_ui_name = jbox.ui_text("4 P")},
    ["/custom_properties/matrix_5_Pan"] = { internal_name = "Op 5 Pan", short_ui_name = jbox.ui_text("Op 5 Pan"), shortest_ui_name = jbox.ui_text("5 P")},
    ["/custom_properties/matrix_6_Pan"] = { internal_name = "Op 6 Pan", short_ui_name = jbox.ui_text("Op 6 Pan"), shortest_ui_name = jbox.ui_text("6 P")},
    ["/custom_properties/matrix_f1_Pan"] = { internal_name = "Filter 1 Pan", short_ui_name = jbox.ui_text("F1 Pan"), shortest_ui_name = jbox.ui_text("F1 P")},
    ["/custom_properties/matrix_f2_Pan"] = { internal_name = "Filter 2 Pan", short_ui_name = jbox.ui_text("F2 Pan"), shortest_ui_name = jbox.ui_text("F2 P")},
    ["/custom_properties/matrix_1_Out"] = { internal_name = "Op 1 Output", short_ui_name = jbox.ui_text("Op 1 Out"), shortest_ui_name = jbox.ui_text("1 O")},
    ["/custom_properties/matrix_2_Out"] = { internal_name = "Op 2 Output", short_ui_name = jbox.ui_text("Op 2 Out"), shortest_ui_name = jbox.ui_text("2 O")},
    ["/custom_properties/matrix_3_Out"] = { internal_name = "Op 3 Output", short_ui_name = jbox.ui_text("Op 3 Out"), shortest_ui_name = jbox.ui_text("3 O")},
    ["/custom_properties/matrix_4_Out"] = { internal_name = "Op 4 Output", short_ui_name = jbox.ui_text("Op 4 Out"), shortest_ui_name = jbox.ui_text("4 O")},
    ["/custom_properties/matrix_5_Out"] = { internal_name = "Op 5 Output", short_ui_name = jbox.ui_text("Op 5 Out"), shortest_ui_name = jbox.ui_text("5 O")},
    ["/custom_properties/matrix_6_Out"] = { internal_name = "Op 6 Output", short_ui_name = jbox.ui_text("Op 6 Out"), shortest_ui_name = jbox.ui_text("6 O")},
    ["/custom_properties/matrix_f1_Out"] = { internal_name = "Filter 1 Output", short_ui_name = jbox.ui_text("F1 Out"), shortest_ui_name = jbox.ui_text("F1 O")},
    ["/custom_properties/matrix_f2_Out"] = { internal_name = "Filter 2 Output", short_ui_name = jbox.ui_text("F2 Out"), shortest_ui_name = jbox.ui_text("F2 O")},
    ["/custom_properties/op1_env_pan_amount"] = { internal_name = "Op 1 Pan Envelope Amount", short_ui_name = jbox.ui_text("1 E Pan"), shortest_ui_name = jbox.ui_text("1EPN")},
    ["/custom_properties/op2_env_pan_amount"] = { internal_name = "Op 2 Pan Envelope Amount", short_ui_name = jbox.ui_text("2 E Pan"), shortest_ui_name = jbox.ui_text("2EPN")},
    ["/custom_properties/op3_env_pan_amount"] = { internal_name = "Op 3 Pan Envelope Amount", short_ui_name = jbox.ui_text("3 E Pan"), shortest_ui_name = jbox.ui_text("3EPN")},
    ["/custom_properties/op4_env_pan_amount"] = { internal_name = "Op 4 Pan Envelope Amount", short_ui_name = jbox.ui_text("4 E Pan"), shortest_ui_name = jbox.ui_text("4EPN")},
    ["/custom_properties/op5_env_pan_amount"] = { internal_name = "Op 5 Pan Envelope Amount", short_ui_name = jbox.ui_text("5 E Pan"), shortest_ui_name = jbox.ui_text("5EPN")},
    ["/custom_properties/op6_env_pan_amount"] = { internal_name = "Op 6 Pan Envelope Amount", short_ui_name = jbox.ui_text("6 E Pan"), shortest_ui_name = jbox.ui_text("6EPN")},
    ["/custom_properties/op1_env_vol_amount"] = { internal_name = "Op 1 Volume Envelope Amount", short_ui_name = jbox.ui_text("1 E Vol"), shortest_ui_name = jbox.ui_text("1EVL")},
    ["/custom_properties/op2_env_vol_amount"] = { internal_name = "Op 2 Volume Envelope Amount", short_ui_name = jbox.ui_text("2 E Vol"), shortest_ui_name = jbox.ui_text("2EVL")},
    ["/custom_properties/op3_env_vol_amount"] = { internal_name = "Op 3 Volume Envelope Amount", short_ui_name = jbox.ui_text("3 E Vol"), shortest_ui_name = jbox.ui_text("3EVL")},
    ["/custom_properties/op4_env_vol_amount"] = { internal_name = "Op 4 Volume Envelope Amount", short_ui_name = jbox.ui_text("4 E Vol"), shortest_ui_name = jbox.ui_text("4EVL")},
    ["/custom_properties/op5_env_vol_amount"] = { internal_name = "Op 5 Volume Envelope Amount", short_ui_name = jbox.ui_text("5 E Vol"), shortest_ui_name = jbox.ui_text("5EVL")},
    ["/custom_properties/op6_env_vol_amount"] = { internal_name = "Op 6 Volume Envelope Amount", short_ui_name = jbox.ui_text("6 E Vol"), shortest_ui_name = jbox.ui_text("6EVL")},
    ["/custom_properties/op1_env_mod_amount"] = { internal_name = "Op 1 Modulation Envelope Amount", short_ui_name = jbox.ui_text("1 E Mod"), shortest_ui_name = jbox.ui_text("1EMD")},
    ["/custom_properties/op2_env_mod_amount"] = { internal_name = "Op 2 Modulation Envelope Amount", short_ui_name = jbox.ui_text("2 E Mod"), shortest_ui_name = jbox.ui_text("2EMD")},
    ["/custom_properties/op3_env_mod_amount"] = { internal_name = "Op 3 Modulation Envelope Amount", short_ui_name = jbox.ui_text("3 E Mod"), shortest_ui_name = jbox.ui_text("3EMD")},
    ["/custom_properties/op4_env_mod_amount"] = { internal_name = "Op 4 Modulation Envelope Amount", short_ui_name = jbox.ui_text("4 E Mod"), shortest_ui_name = jbox.ui_text("4EMD")},
    ["/custom_properties/op5_env_mod_amount"] = { internal_name = "Op 5 Modulation Envelope Amount", short_ui_name = jbox.ui_text("5 E Mod"), shortest_ui_name = jbox.ui_text("5EMD")},
    ["/custom_properties/op6_env_mod_amount"] = { internal_name = "Op 6 Modulation Envelope Amount", short_ui_name = jbox.ui_text("6 E Mod"), shortest_ui_name = jbox.ui_text("6EMD")},
    ["/custom_properties/op1_env_pitch_amount"] = { internal_name = "Op 1 Pitch Envelope Amount", short_ui_name = jbox.ui_text("1 EPitch"), shortest_ui_name = jbox.ui_text("1EPI")},
    ["/custom_properties/op2_env_pitch_amount"] = { internal_name = "Op 2 Pitch Envelope Amount", short_ui_name = jbox.ui_text("2 EPitch"), shortest_ui_name = jbox.ui_text("2EPI")},
    ["/custom_properties/op3_env_pitch_amount"] = { internal_name = "Op 3 Pitch Envelope Amount", short_ui_name = jbox.ui_text("3 EPitch"), shortest_ui_name = jbox.ui_text("3EPI")},
    ["/custom_properties/op4_env_pitch_amount"] = { internal_name = "Op 4 Pitch Envelope Amount", short_ui_name = jbox.ui_text("4 EPitch"), shortest_ui_name = jbox.ui_text("4EPI")},
    ["/custom_properties/op5_env_pitch_amount"] = { internal_name = "Op 5 Pitch Envelope Amount", short_ui_name = jbox.ui_text("5 EPitch"), shortest_ui_name = jbox.ui_text("5EPI")},
    ["/custom_properties/op6_env_pitch_amount"] = { internal_name = "Op 6 Pitch Envelope Amount", short_ui_name = jbox.ui_text("6 EPitch"), shortest_ui_name = jbox.ui_text("6EPI")},
    ["/custom_properties/op1_env_phase_amount"] = { internal_name = "Op 1 Phase Envelope Amount", short_ui_name = jbox.ui_text("1 EPhase"), shortest_ui_name = jbox.ui_text("1EPH")},
    ["/custom_properties/op2_env_phase_amount"] = { internal_name = "Op 2 Phase Envelope Amount", short_ui_name = jbox.ui_text("2 EPhase"), shortest_ui_name = jbox.ui_text("2EPH")},
    ["/custom_properties/op3_env_phase_amount"] = { internal_name = "Op 3 Phase Envelope Amount", short_ui_name = jbox.ui_text("3 EPhase"), shortest_ui_name = jbox.ui_text("3EPH")},
    ["/custom_properties/op4_env_phase_amount"] = { internal_name = "Op 4 Phase Envelope Amount", short_ui_name = jbox.ui_text("4 EPhase"), shortest_ui_name = jbox.ui_text("4EPH")},
    ["/custom_properties/op5_env_phase_amount"] = { internal_name = "Op 5 Phase Envelope Amount", short_ui_name = jbox.ui_text("5 EPhase"), shortest_ui_name = jbox.ui_text("5EPH")},
    ["/custom_properties/op6_env_phase_amount"] = { internal_name = "Op 6 Phase Envelope Amount", short_ui_name = jbox.ui_text("6 EPhase"), shortest_ui_name = jbox.ui_text("6EPH")},
    ["/custom_properties/op1_env_pan_level_0"] = { internal_name = "Op 1 Pan Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op1_env_pan_level_1"] = { internal_name = "Op 1 Pan Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op1_env_pan_level_2"] = { internal_name = "Op 1 Pan Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op1_env_pan_level_3"] = { internal_name = "Op 1 Pan Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op1_env_pan_level_4"] = { internal_name = "Op 1 Pan Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op1_env_pan_level_5"] = { internal_name = "Op 1 Pan Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op1_env_pan_level_6"] = { internal_name = "Op 1 Pan Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op1_env_pan_time_1"] = { internal_name = "Op 1 Pan Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op1_env_pan_time_2"] = { internal_name = "Op 1 Pan Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op1_env_pan_time_3"] = { internal_name = "Op 1 Pan Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op1_env_pan_time_4"] = { internal_name = "Op 1 Pan Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op1_env_pan_time_5"] = { internal_name = "Op 1 Pan Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op1_env_pan_time_6"] = { internal_name = "Op 1 Pan Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op1_env_pan_loop_mode"] = { internal_name = "Op 1 Pan Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op2_env_pan_level_0"] = { internal_name = "Op 2 Pan Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op2_env_pan_level_1"] = { internal_name = "Op 2 Pan Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op2_env_pan_level_2"] = { internal_name = "Op 2 Pan Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op2_env_pan_level_3"] = { internal_name = "Op 2 Pan Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op2_env_pan_level_4"] = { internal_name = "Op 2 Pan Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op2_env_pan_level_5"] = { internal_name = "Op 2 Pan Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op2_env_pan_level_6"] = { internal_name = "Op 2 Pan Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op2_env_pan_time_1"] = { internal_name = "Op 2 Pan Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op2_env_pan_time_2"] = { internal_name = "Op 2 Pan Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op2_env_pan_time_3"] = { internal_name = "Op 2 Pan Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op2_env_pan_time_4"] = { internal_name = "Op 2 Pan Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op2_env_pan_time_5"] = { internal_name = "Op 2 Pan Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op2_env_pan_time_6"] = { internal_name = "Op 2 Pan Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op2_env_pan_loop_mode"] = { internal_name = "Op 2 Pan Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op3_env_pan_level_0"] = { internal_name = "Op 3 Pan Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op3_env_pan_level_1"] = { internal_name = "Op 3 Pan Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op3_env_pan_level_2"] = { internal_name = "Op 3 Pan Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op3_env_pan_level_3"] = { internal_name = "Op 3 Pan Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op3_env_pan_level_4"] = { internal_name = "Op 3 Pan Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op3_env_pan_level_5"] = { internal_name = "Op 3 Pan Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op3_env_pan_level_6"] = { internal_name = "Op 3 Pan Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op3_env_pan_time_1"] = { internal_name = "Op 3 Pan Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op3_env_pan_time_2"] = { internal_name = "Op 3 Pan Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op3_env_pan_time_3"] = { internal_name = "Op 3 Pan Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op3_env_pan_time_4"] = { internal_name = "Op 3 Pan Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op3_env_pan_time_5"] = { internal_name = "Op 3 Pan Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op3_env_pan_time_6"] = { internal_name = "Op 3 Pan Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op3_env_pan_loop_mode"] = { internal_name = "Op 3 Pan Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op4_env_pan_level_0"] = { internal_name = "Op 4 Pan Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op4_env_pan_level_1"] = { internal_name = "Op 4 Pan Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op4_env_pan_level_2"] = { internal_name = "Op 4 Pan Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op4_env_pan_level_3"] = { internal_name = "Op 4 Pan Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op4_env_pan_level_4"] = { internal_name = "Op 4 Pan Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op4_env_pan_level_5"] = { internal_name = "Op 4 Pan Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op4_env_pan_level_6"] = { internal_name = "Op 4 Pan Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op4_env_pan_time_1"] = { internal_name = "Op 4 Pan Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op4_env_pan_time_2"] = { internal_name = "Op 4 Pan Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op4_env_pan_time_3"] = { internal_name = "Op 4 Pan Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op4_env_pan_time_4"] = { internal_name = "Op 4 Pan Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op4_env_pan_time_5"] = { internal_name = "Op 4 Pan Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op4_env_pan_time_6"] = { internal_name = "Op 4 Pan Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op4_env_pan_loop_mode"] = { internal_name = "Op 4 Pan Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op5_env_pan_level_0"] = { internal_name = "Op 5 Pan Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op5_env_pan_level_1"] = { internal_name = "Op 5 Pan Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op5_env_pan_level_2"] = { internal_name = "Op 5 Pan Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op5_env_pan_level_3"] = { internal_name = "Op 5 Pan Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op5_env_pan_level_4"] = { internal_name = "Op 5 Pan Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op5_env_pan_level_5"] = { internal_name = "Op 5 Pan Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op5_env_pan_level_6"] = { internal_name = "Op 5 Pan Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op5_env_pan_time_1"] = { internal_name = "Op 5 Pan Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op5_env_pan_time_2"] = { internal_name = "Op 5 Pan Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op5_env_pan_time_3"] = { internal_name = "Op 5 Pan Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op5_env_pan_time_4"] = { internal_name = "Op 5 Pan Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op5_env_pan_time_5"] = { internal_name = "Op 5 Pan Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op5_env_pan_time_6"] = { internal_name = "Op 5 Pan Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op5_env_pan_loop_mode"] = { internal_name = "Op 5 Pan Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op6_env_pan_level_0"] = { internal_name = "Op 6 Pan Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op6_env_pan_level_1"] = { internal_name = "Op 6 Pan Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op6_env_pan_level_2"] = { internal_name = "Op 6 Pan Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op6_env_pan_level_3"] = { internal_name = "Op 6 Pan Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op6_env_pan_level_4"] = { internal_name = "Op 6 Pan Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op6_env_pan_level_5"] = { internal_name = "Op 6 Pan Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op6_env_pan_level_6"] = { internal_name = "Op 6 Pan Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op6_env_pan_time_1"] = { internal_name = "Op 6 Pan Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op6_env_pan_time_2"] = { internal_name = "Op 6 Pan Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op6_env_pan_time_3"] = { internal_name = "Op 6 Pan Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op6_env_pan_time_4"] = { internal_name = "Op 6 Pan Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op6_env_pan_time_5"] = { internal_name = "Op 6 Pan Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op6_env_pan_time_6"] = { internal_name = "Op 6 Pan Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op6_env_pan_loop_mode"] = { internal_name = "Op 6 Pan Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op1_env_vol_level_0"] = { internal_name = "Op 1 Volume Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op1_env_vol_level_1"] = { internal_name = "Op 1 Volume Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op1_env_vol_level_2"] = { internal_name = "Op 1 Volume Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op1_env_vol_level_3"] = { internal_name = "Op 1 Volume Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op1_env_vol_level_4"] = { internal_name = "Op 1 Volume Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op1_env_vol_level_5"] = { internal_name = "Op 1 Volume Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op1_env_vol_level_6"] = { internal_name = "Op 1 Volume Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op1_env_vol_time_1"] = { internal_name = "Op 1 Volume Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op1_env_vol_time_2"] = { internal_name = "Op 1 Volume Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op1_env_vol_time_3"] = { internal_name = "Op 1 Volume Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op1_env_vol_time_4"] = { internal_name = "Op 1 Volume Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op1_env_vol_time_5"] = { internal_name = "Op 1 Volume Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op1_env_vol_time_6"] = { internal_name = "Op 1 Volume Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op1_env_vol_loop_mode"] = { internal_name = "Op 1 Volume Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op2_env_vol_level_0"] = { internal_name = "Op 2 Volume Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op2_env_vol_level_1"] = { internal_name = "Op 2 Volume Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op2_env_vol_level_2"] = { internal_name = "Op 2 Volume Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op2_env_vol_level_3"] = { internal_name = "Op 2 Volume Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op2_env_vol_level_4"] = { internal_name = "Op 2 Volume Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op2_env_vol_level_5"] = { internal_name = "Op 2 Volume Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op2_env_vol_level_6"] = { internal_name = "Op 2 Volume Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op2_env_vol_time_1"] = { internal_name = "Op 2 Volume Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op2_env_vol_time_2"] = { internal_name = "Op 2 Volume Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op2_env_vol_time_3"] = { internal_name = "Op 2 Volume Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op2_env_vol_time_4"] = { internal_name = "Op 2 Volume Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op2_env_vol_time_5"] = { internal_name = "Op 2 Volume Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op2_env_vol_time_6"] = { internal_name = "Op 2 Volume Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op2_env_vol_loop_mode"] = { internal_name = "Op 2 Volume Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op3_env_vol_level_0"] = { internal_name = "Op 3 Volume Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op3_env_vol_level_1"] = { internal_name = "Op 3 Volume Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op3_env_vol_level_2"] = { internal_name = "Op 3 Volume Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op3_env_vol_level_3"] = { internal_name = "Op 3 Volume Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op3_env_vol_level_4"] = { internal_name = "Op 3 Volume Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op3_env_vol_level_5"] = { internal_name = "Op 3 Volume Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op3_env_vol_level_6"] = { internal_name = "Op 3 Volume Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op3_env_vol_time_1"] = { internal_name = "Op 3 Volume Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op3_env_vol_time_2"] = { internal_name = "Op 3 Volume Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op3_env_vol_time_3"] = { internal_name = "Op 3 Volume Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op3_env_vol_time_4"] = { internal_name = "Op 3 Volume Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op3_env_vol_time_5"] = { internal_name = "Op 3 Volume Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op3_env_vol_time_6"] = { internal_name = "Op 3 Volume Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op3_env_vol_loop_mode"] = { internal_name = "Op 3 Volume Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op4_env_vol_level_0"] = { internal_name = "Op 4 Volume Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op4_env_vol_level_1"] = { internal_name = "Op 4 Volume Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op4_env_vol_level_2"] = { internal_name = "Op 4 Volume Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op4_env_vol_level_3"] = { internal_name = "Op 4 Volume Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op4_env_vol_level_4"] = { internal_name = "Op 4 Volume Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op4_env_vol_level_5"] = { internal_name = "Op 4 Volume Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op4_env_vol_level_6"] = { internal_name = "Op 4 Volume Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op4_env_vol_time_1"] = { internal_name = "Op 4 Volume Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op4_env_vol_time_2"] = { internal_name = "Op 4 Volume Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op4_env_vol_time_3"] = { internal_name = "Op 4 Volume Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op4_env_vol_time_4"] = { internal_name = "Op 4 Volume Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op4_env_vol_time_5"] = { internal_name = "Op 4 Volume Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op4_env_vol_time_6"] = { internal_name = "Op 4 Volume Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op4_env_vol_loop_mode"] = { internal_name = "Op 4 Volume Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op5_env_vol_level_0"] = { internal_name = "Op 5 Volume Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op5_env_vol_level_1"] = { internal_name = "Op 5 Volume Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op5_env_vol_level_2"] = { internal_name = "Op 5 Volume Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op5_env_vol_level_3"] = { internal_name = "Op 5 Volume Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op5_env_vol_level_4"] = { internal_name = "Op 5 Volume Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op5_env_vol_level_5"] = { internal_name = "Op 5 Volume Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op5_env_vol_level_6"] = { internal_name = "Op 5 Volume Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op5_env_vol_time_1"] = { internal_name = "Op 5 Volume Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op5_env_vol_time_2"] = { internal_name = "Op 5 Volume Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op5_env_vol_time_3"] = { internal_name = "Op 5 Volume Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op5_env_vol_time_4"] = { internal_name = "Op 5 Volume Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op5_env_vol_time_5"] = { internal_name = "Op 5 Volume Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op5_env_vol_time_6"] = { internal_name = "Op 5 Volume Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op5_env_vol_loop_mode"] = { internal_name = "Op 5 Volume Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op6_env_vol_level_0"] = { internal_name = "Op 6 Volume Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op6_env_vol_level_1"] = { internal_name = "Op 6 Volume Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op6_env_vol_level_2"] = { internal_name = "Op 6 Volume Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op6_env_vol_level_3"] = { internal_name = "Op 6 Volume Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op6_env_vol_level_4"] = { internal_name = "Op 6 Volume Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op6_env_vol_level_5"] = { internal_name = "Op 6 Volume Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op6_env_vol_level_6"] = { internal_name = "Op 6 Volume Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op6_env_vol_time_1"] = { internal_name = "Op 6 Volume Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op6_env_vol_time_2"] = { internal_name = "Op 6 Volume Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op6_env_vol_time_3"] = { internal_name = "Op 6 Volume Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op6_env_vol_time_4"] = { internal_name = "Op 6 Volume Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op6_env_vol_time_5"] = { internal_name = "Op 6 Volume Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op6_env_vol_time_6"] = { internal_name = "Op 6 Volume Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op6_env_vol_loop_mode"] = { internal_name = "Op 6 Volume Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op1_env_mod_level_0"] = { internal_name = "Op 1 Modulation Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op1_env_mod_level_1"] = { internal_name = "Op 1 Modulation Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op1_env_mod_level_2"] = { internal_name = "Op 1 Modulation Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op1_env_mod_level_3"] = { internal_name = "Op 1 Modulation Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op1_env_mod_level_4"] = { internal_name = "Op 1 Modulation Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op1_env_mod_level_5"] = { internal_name = "Op 1 Modulation Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op1_env_mod_level_6"] = { internal_name = "Op 1 Modulation Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op1_env_mod_time_1"] = { internal_name = "Op 1 Modulation Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op1_env_mod_time_2"] = { internal_name = "Op 1 Modulation Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op1_env_mod_time_3"] = { internal_name = "Op 1 Modulation Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op1_env_mod_time_4"] = { internal_name = "Op 1 Modulation Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op1_env_mod_time_5"] = { internal_name = "Op 1 Modulation Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op1_env_mod_time_6"] = { internal_name = "Op 1 Modulation Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op1_env_mod_loop_mode"] = { internal_name = "Op 1 Modulation Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op2_env_mod_level_0"] = { internal_name = "Op 2 Modulation Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op2_env_mod_level_1"] = { internal_name = "Op 2 Modulation Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op2_env_mod_level_2"] = { internal_name = "Op 2 Modulation Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op2_env_mod_level_3"] = { internal_name = "Op 2 Modulation Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op2_env_mod_level_4"] = { internal_name = "Op 2 Modulation Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op2_env_mod_level_5"] = { internal_name = "Op 2 Modulation Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op2_env_mod_level_6"] = { internal_name = "Op 2 Modulation Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op2_env_mod_time_1"] = { internal_name = "Op 2 Modulation Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op2_env_mod_time_2"] = { internal_name = "Op 2 Modulation Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op2_env_mod_time_3"] = { internal_name = "Op 2 Modulation Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op2_env_mod_time_4"] = { internal_name = "Op 2 Modulation Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op2_env_mod_time_5"] = { internal_name = "Op 2 Modulation Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op2_env_mod_time_6"] = { internal_name = "Op 2 Modulation Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op2_env_mod_loop_mode"] = { internal_name = "Op 2 Modulation Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op3_env_mod_level_0"] = { internal_name = "Op 3 Modulation Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op3_env_mod_level_1"] = { internal_name = "Op 3 Modulation Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op3_env_mod_level_2"] = { internal_name = "Op 3 Modulation Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op3_env_mod_level_3"] = { internal_name = "Op 3 Modulation Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op3_env_mod_level_4"] = { internal_name = "Op 3 Modulation Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op3_env_mod_level_5"] = { internal_name = "Op 3 Modulation Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op3_env_mod_level_6"] = { internal_name = "Op 3 Modulation Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op3_env_mod_time_1"] = { internal_name = "Op 3 Modulation Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op3_env_mod_time_2"] = { internal_name = "Op 3 Modulation Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op3_env_mod_time_3"] = { internal_name = "Op 3 Modulation Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op3_env_mod_time_4"] = { internal_name = "Op 3 Modulation Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op3_env_mod_time_5"] = { internal_name = "Op 3 Modulation Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op3_env_mod_time_6"] = { internal_name = "Op 3 Modulation Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op3_env_mod_loop_mode"] = { internal_name = "Op 3 Modulation Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op4_env_mod_level_0"] = { internal_name = "Op 4 Modulation Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op4_env_mod_level_1"] = { internal_name = "Op 4 Modulation Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op4_env_mod_level_2"] = { internal_name = "Op 4 Modulation Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op4_env_mod_level_3"] = { internal_name = "Op 4 Modulation Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op4_env_mod_level_4"] = { internal_name = "Op 4 Modulation Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op4_env_mod_level_5"] = { internal_name = "Op 4 Modulation Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op4_env_mod_level_6"] = { internal_name = "Op 4 Modulation Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op4_env_mod_time_1"] = { internal_name = "Op 4 Modulation Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op4_env_mod_time_2"] = { internal_name = "Op 4 Modulation Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op4_env_mod_time_3"] = { internal_name = "Op 4 Modulation Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op4_env_mod_time_4"] = { internal_name = "Op 4 Modulation Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op4_env_mod_time_5"] = { internal_name = "Op 4 Modulation Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op4_env_mod_time_6"] = { internal_name = "Op 4 Modulation Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op4_env_mod_loop_mode"] = { internal_name = "Op 4 Modulation Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op5_env_mod_level_0"] = { internal_name = "Op 5 Modulation Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op5_env_mod_level_1"] = { internal_name = "Op 5 Modulation Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op5_env_mod_level_2"] = { internal_name = "Op 5 Modulation Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op5_env_mod_level_3"] = { internal_name = "Op 5 Modulation Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op5_env_mod_level_4"] = { internal_name = "Op 5 Modulation Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op5_env_mod_level_5"] = { internal_name = "Op 5 Modulation Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op5_env_mod_level_6"] = { internal_name = "Op 5 Modulation Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op5_env_mod_time_1"] = { internal_name = "Op 5 Modulation Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op5_env_mod_time_2"] = { internal_name = "Op 5 Modulation Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op5_env_mod_time_3"] = { internal_name = "Op 5 Modulation Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op5_env_mod_time_4"] = { internal_name = "Op 5 Modulation Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op5_env_mod_time_5"] = { internal_name = "Op 5 Modulation Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op5_env_mod_time_6"] = { internal_name = "Op 5 Modulation Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op5_env_mod_loop_mode"] = { internal_name = "Op 5 Modulation Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op6_env_mod_level_0"] = { internal_name = "Op 6 Modulation Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op6_env_mod_level_1"] = { internal_name = "Op 6 Modulation Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op6_env_mod_level_2"] = { internal_name = "Op 6 Modulation Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op6_env_mod_level_3"] = { internal_name = "Op 6 Modulation Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op6_env_mod_level_4"] = { internal_name = "Op 6 Modulation Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op6_env_mod_level_5"] = { internal_name = "Op 6 Modulation Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op6_env_mod_level_6"] = { internal_name = "Op 6 Modulation Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op6_env_mod_time_1"] = { internal_name = "Op 6 Modulation Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op6_env_mod_time_2"] = { internal_name = "Op 6 Modulation Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op6_env_mod_time_3"] = { internal_name = "Op 6 Modulation Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op6_env_mod_time_4"] = { internal_name = "Op 6 Modulation Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op6_env_mod_time_5"] = { internal_name = "Op 6 Modulation Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op6_env_mod_time_6"] = { internal_name = "Op 6 Modulation Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op6_env_mod_loop_mode"] = { internal_name = "Op 6 Modulation Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op1_env_pitch_level_0"] = { internal_name = "Op 1 Pitch Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op1_env_pitch_level_1"] = { internal_name = "Op 1 Pitch Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op1_env_pitch_level_2"] = { internal_name = "Op 1 Pitch Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op1_env_pitch_level_3"] = { internal_name = "Op 1 Pitch Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op1_env_pitch_level_4"] = { internal_name = "Op 1 Pitch Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op1_env_pitch_level_5"] = { internal_name = "Op 1 Pitch Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op1_env_pitch_level_6"] = { internal_name = "Op 1 Pitch Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op1_env_pitch_time_1"] = { internal_name = "Op 1 Pitch Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op1_env_pitch_time_2"] = { internal_name = "Op 1 Pitch Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op1_env_pitch_time_3"] = { internal_name = "Op 1 Pitch Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op1_env_pitch_time_4"] = { internal_name = "Op 1 Pitch Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op1_env_pitch_time_5"] = { internal_name = "Op 1 Pitch Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op1_env_pitch_time_6"] = { internal_name = "Op 1 Pitch Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op1_env_pitch_loop_mode"] = { internal_name = "Op 1 Pitch Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op2_env_pitch_level_0"] = { internal_name = "Op 2 Pitch Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op2_env_pitch_level_1"] = { internal_name = "Op 2 Pitch Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op2_env_pitch_level_2"] = { internal_name = "Op 2 Pitch Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op2_env_pitch_level_3"] = { internal_name = "Op 2 Pitch Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op2_env_pitch_level_4"] = { internal_name = "Op 2 Pitch Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op2_env_pitch_level_5"] = { internal_name = "Op 2 Pitch Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op2_env_pitch_level_6"] = { internal_name = "Op 2 Pitch Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op2_env_pitch_time_1"] = { internal_name = "Op 2 Pitch Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op2_env_pitch_time_2"] = { internal_name = "Op 2 Pitch Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op2_env_pitch_time_3"] = { internal_name = "Op 2 Pitch Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op2_env_pitch_time_4"] = { internal_name = "Op 2 Pitch Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op2_env_pitch_time_5"] = { internal_name = "Op 2 Pitch Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op2_env_pitch_time_6"] = { internal_name = "Op 2 Pitch Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op2_env_pitch_loop_mode"] = { internal_name = "Op 2 Pitch Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op3_env_pitch_level_0"] = { internal_name = "Op 3 Pitch Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op3_env_pitch_level_1"] = { internal_name = "Op 3 Pitch Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op3_env_pitch_level_2"] = { internal_name = "Op 3 Pitch Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op3_env_pitch_level_3"] = { internal_name = "Op 3 Pitch Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op3_env_pitch_level_4"] = { internal_name = "Op 3 Pitch Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op3_env_pitch_level_5"] = { internal_name = "Op 3 Pitch Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op3_env_pitch_level_6"] = { internal_name = "Op 3 Pitch Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op3_env_pitch_time_1"] = { internal_name = "Op 3 Pitch Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op3_env_pitch_time_2"] = { internal_name = "Op 3 Pitch Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op3_env_pitch_time_3"] = { internal_name = "Op 3 Pitch Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op3_env_pitch_time_4"] = { internal_name = "Op 3 Pitch Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op3_env_pitch_time_5"] = { internal_name = "Op 3 Pitch Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op3_env_pitch_time_6"] = { internal_name = "Op 3 Pitch Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op3_env_pitch_loop_mode"] = { internal_name = "Op 3 Pitch Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op4_env_pitch_level_0"] = { internal_name = "Op 4 Pitch Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op4_env_pitch_level_1"] = { internal_name = "Op 4 Pitch Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op4_env_pitch_level_2"] = { internal_name = "Op 4 Pitch Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op4_env_pitch_level_3"] = { internal_name = "Op 4 Pitch Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op4_env_pitch_level_4"] = { internal_name = "Op 4 Pitch Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op4_env_pitch_level_5"] = { internal_name = "Op 4 Pitch Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op4_env_pitch_level_6"] = { internal_name = "Op 4 Pitch Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op4_env_pitch_time_1"] = { internal_name = "Op 4 Pitch Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op4_env_pitch_time_2"] = { internal_name = "Op 4 Pitch Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op4_env_pitch_time_3"] = { internal_name = "Op 4 Pitch Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op4_env_pitch_time_4"] = { internal_name = "Op 4 Pitch Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op4_env_pitch_time_5"] = { internal_name = "Op 4 Pitch Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op4_env_pitch_time_6"] = { internal_name = "Op 4 Pitch Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op4_env_pitch_loop_mode"] = { internal_name = "Op 4 Pitch Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op5_env_pitch_level_0"] = { internal_name = "Op 5 Pitch Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op5_env_pitch_level_1"] = { internal_name = "Op 5 Pitch Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op5_env_pitch_level_2"] = { internal_name = "Op 5 Pitch Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op5_env_pitch_level_3"] = { internal_name = "Op 5 Pitch Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op5_env_pitch_level_4"] = { internal_name = "Op 5 Pitch Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op5_env_pitch_level_5"] = { internal_name = "Op 5 Pitch Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op5_env_pitch_level_6"] = { internal_name = "Op 5 Pitch Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op5_env_pitch_time_1"] = { internal_name = "Op 5 Pitch Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op5_env_pitch_time_2"] = { internal_name = "Op 5 Pitch Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op5_env_pitch_time_3"] = { internal_name = "Op 5 Pitch Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op5_env_pitch_time_4"] = { internal_name = "Op 5 Pitch Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op5_env_pitch_time_5"] = { internal_name = "Op 5 Pitch Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op5_env_pitch_time_6"] = { internal_name = "Op 5 Pitch Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op5_env_pitch_loop_mode"] = { internal_name = "Op 5 Pitch Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op6_env_pitch_level_0"] = { internal_name = "Op 6 Pitch Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op6_env_pitch_level_1"] = { internal_name = "Op 6 Pitch Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op6_env_pitch_level_2"] = { internal_name = "Op 6 Pitch Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op6_env_pitch_level_3"] = { internal_name = "Op 6 Pitch Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op6_env_pitch_level_4"] = { internal_name = "Op 6 Pitch Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op6_env_pitch_level_5"] = { internal_name = "Op 6 Pitch Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op6_env_pitch_level_6"] = { internal_name = "Op 6 Pitch Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op6_env_pitch_time_1"] = { internal_name = "Op 6 Pitch Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op6_env_pitch_time_2"] = { internal_name = "Op 6 Pitch Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op6_env_pitch_time_3"] = { internal_name = "Op 6 Pitch Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op6_env_pitch_time_4"] = { internal_name = "Op 6 Pitch Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op6_env_pitch_time_5"] = { internal_name = "Op 6 Pitch Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op6_env_pitch_time_6"] = { internal_name = "Op 6 Pitch Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op6_env_pitch_loop_mode"] = { internal_name = "Op 6 Pitch Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op1_env_phase_level_0"] = { internal_name = "Op 1 Phase Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op1_env_phase_level_1"] = { internal_name = "Op 1 Phase Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op1_env_phase_level_2"] = { internal_name = "Op 1 Phase Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op1_env_phase_level_3"] = { internal_name = "Op 1 Phase Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op1_env_phase_level_4"] = { internal_name = "Op 1 Phase Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op1_env_phase_level_5"] = { internal_name = "Op 1 Phase Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op1_env_phase_level_6"] = { internal_name = "Op 1 Phase Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op1_env_phase_time_1"] = { internal_name = "Op 1 Phase Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op1_env_phase_time_2"] = { internal_name = "Op 1 Phase Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op1_env_phase_time_3"] = { internal_name = "Op 1 Phase Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op1_env_phase_time_4"] = { internal_name = "Op 1 Phase Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op1_env_phase_time_5"] = { internal_name = "Op 1 Phase Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op1_env_phase_time_6"] = { internal_name = "Op 1 Phase Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op1_env_phase_loop_mode"] = { internal_name = "Op 1 Phase Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op2_env_phase_level_0"] = { internal_name = "Op 2 Phase Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op2_env_phase_level_1"] = { internal_name = "Op 2 Phase Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op2_env_phase_level_2"] = { internal_name = "Op 2 Phase Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op2_env_phase_level_3"] = { internal_name = "Op 2 Phase Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op2_env_phase_level_4"] = { internal_name = "Op 2 Phase Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op2_env_phase_level_5"] = { internal_name = "Op 2 Phase Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op2_env_phase_level_6"] = { internal_name = "Op 2 Phase Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op2_env_phase_time_1"] = { internal_name = "Op 2 Phase Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op2_env_phase_time_2"] = { internal_name = "Op 2 Phase Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op2_env_phase_time_3"] = { internal_name = "Op 2 Phase Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op2_env_phase_time_4"] = { internal_name = "Op 2 Phase Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op2_env_phase_time_5"] = { internal_name = "Op 2 Phase Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op2_env_phase_time_6"] = { internal_name = "Op 2 Phase Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op2_env_phase_loop_mode"] = { internal_name = "Op 2 Phase Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op3_env_phase_level_0"] = { internal_name = "Op 3 Phase Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op3_env_phase_level_1"] = { internal_name = "Op 3 Phase Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op3_env_phase_level_2"] = { internal_name = "Op 3 Phase Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op3_env_phase_level_3"] = { internal_name = "Op 3 Phase Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op3_env_phase_level_4"] = { internal_name = "Op 3 Phase Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op3_env_phase_level_5"] = { internal_name = "Op 3 Phase Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op3_env_phase_level_6"] = { internal_name = "Op 3 Phase Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op3_env_phase_time_1"] = { internal_name = "Op 3 Phase Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op3_env_phase_time_2"] = { internal_name = "Op 3 Phase Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op3_env_phase_time_3"] = { internal_name = "Op 3 Phase Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op3_env_phase_time_4"] = { internal_name = "Op 3 Phase Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op3_env_phase_time_5"] = { internal_name = "Op 3 Phase Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op3_env_phase_time_6"] = { internal_name = "Op 3 Phase Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op3_env_phase_loop_mode"] = { internal_name = "Op 3 Phase Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op4_env_phase_level_0"] = { internal_name = "Op 4 Phase Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op4_env_phase_level_1"] = { internal_name = "Op 4 Phase Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op4_env_phase_level_2"] = { internal_name = "Op 4 Phase Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op4_env_phase_level_3"] = { internal_name = "Op 4 Phase Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op4_env_phase_level_4"] = { internal_name = "Op 4 Phase Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op4_env_phase_level_5"] = { internal_name = "Op 4 Phase Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op4_env_phase_level_6"] = { internal_name = "Op 4 Phase Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op4_env_phase_time_1"] = { internal_name = "Op 4 Phase Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op4_env_phase_time_2"] = { internal_name = "Op 4 Phase Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op4_env_phase_time_3"] = { internal_name = "Op 4 Phase Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op4_env_phase_time_4"] = { internal_name = "Op 4 Phase Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op4_env_phase_time_5"] = { internal_name = "Op 4 Phase Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op4_env_phase_time_6"] = { internal_name = "Op 4 Phase Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op4_env_phase_loop_mode"] = { internal_name = "Op 4 Phase Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op5_env_phase_level_0"] = { internal_name = "Op 5 Phase Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op5_env_phase_level_1"] = { internal_name = "Op 5 Phase Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op5_env_phase_level_2"] = { internal_name = "Op 5 Phase Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op5_env_phase_level_3"] = { internal_name = "Op 5 Phase Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op5_env_phase_level_4"] = { internal_name = "Op 5 Phase Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op5_env_phase_level_5"] = { internal_name = "Op 5 Phase Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op5_env_phase_level_6"] = { internal_name = "Op 5 Phase Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op5_env_phase_time_1"] = { internal_name = "Op 5 Phase Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op5_env_phase_time_2"] = { internal_name = "Op 5 Phase Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op5_env_phase_time_3"] = { internal_name = "Op 5 Phase Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op5_env_phase_time_4"] = { internal_name = "Op 5 Phase Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op5_env_phase_time_5"] = { internal_name = "Op 5 Phase Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op5_env_phase_time_6"] = { internal_name = "Op 5 Phase Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op5_env_phase_loop_mode"] = { internal_name = "Op 5 Phase Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/op6_env_phase_level_0"] = { internal_name = "Op 6 Phase Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/op6_env_phase_level_1"] = { internal_name = "Op 6 Phase Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/op6_env_phase_level_2"] = { internal_name = "Op 6 Phase Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/op6_env_phase_level_3"] = { internal_name = "Op 6 Phase Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/op6_env_phase_level_4"] = { internal_name = "Op 6 Phase Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/op6_env_phase_level_5"] = { internal_name = "Op 6 Phase Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/op6_env_phase_level_6"] = { internal_name = "Op 6 Phase Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/op6_env_phase_time_1"] = { internal_name = "Op 6 Phase Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/op6_env_phase_time_2"] = { internal_name = "Op 6 Phase Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/op6_env_phase_time_3"] = { internal_name = "Op 6 Phase Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/op6_env_phase_time_4"] = { internal_name = "Op 6 Phase Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/op6_env_phase_time_5"] = { internal_name = "Op 6 Phase Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/op6_env_phase_time_6"] = { internal_name = "Op 6 Phase Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/op6_env_phase_loop_mode"] = { internal_name = "Op 6 Phase Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/filter1_env_level_0"] = { internal_name = "Filter 1 Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/filter1_env_level_1"] = { internal_name = "Filter 1 Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/filter1_env_level_2"] = { internal_name = "Filter 1 Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/filter1_env_level_3"] = { internal_name = "Filter 1 Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/filter1_env_level_4"] = { internal_name = "Filter 1 Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/filter1_env_level_5"] = { internal_name = "Filter 1 Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/filter1_env_level_6"] = { internal_name = "Filter 1 Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/filter1_env_time_1"] = { internal_name = "Filter 1 Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/filter1_env_time_2"] = { internal_name = "Filter 1 Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/filter1_env_time_3"] = { internal_name = "Filter 1 Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/filter1_env_time_4"] = { internal_name = "Filter 1 Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/filter1_env_time_5"] = { internal_name = "Filter 1 Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/filter1_env_time_6"] = { internal_name = "Filter 1 Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/filter1_env_loop_mode"] = { internal_name = "Filter 1 Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/filter2_env_level_0"] = { internal_name = "Filter 2 Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/filter2_env_level_1"] = { internal_name = "Filter 2 Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/filter2_env_level_2"] = { internal_name = "Filter 2 Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/filter2_env_level_3"] = { internal_name = "Filter 2 Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/filter2_env_level_4"] = { internal_name = "Filter 2 Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/filter2_env_level_5"] = { internal_name = "Filter 2 Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/filter2_env_level_6"] = { internal_name = "Filter 2 Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/filter2_env_time_1"] = { internal_name = "Filter 2 Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/filter2_env_time_2"] = { internal_name = "Filter 2 Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/filter2_env_time_3"] = { internal_name = "Filter 2 Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/filter2_env_time_4"] = { internal_name = "Filter 2 Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/filter2_env_time_5"] = { internal_name = "Filter 2 Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/filter2_env_time_6"] = { internal_name = "Filter 2 Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/filter2_env_loop_mode"] = { internal_name = "Filter 2 Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/amp_env_level_0"] = { internal_name = "Amp Envelope Stage 0 Level", short_ui_name = jbox.ui_text("Level 0"), shortest_ui_name = jbox.ui_text("Lev0")},
    ["/custom_properties/amp_env_level_1"] = { internal_name = "Amp Envelope Stage 1 Level", short_ui_name = jbox.ui_text("Level 1"), shortest_ui_name = jbox.ui_text("Lev1")},
    ["/custom_properties/amp_env_level_2"] = { internal_name = "Amp Envelope Stage 2 Level", short_ui_name = jbox.ui_text("Level 2"), shortest_ui_name = jbox.ui_text("Lev2")},
    ["/custom_properties/amp_env_level_3"] = { internal_name = "Amp Envelope Stage 3 Level", short_ui_name = jbox.ui_text("Level 3"), shortest_ui_name = jbox.ui_text("Lev3")},
    ["/custom_properties/amp_env_level_4"] = { internal_name = "Amp Envelope Stage 4 Level", short_ui_name = jbox.ui_text("Level 4"), shortest_ui_name = jbox.ui_text("Lev4")},
    ["/custom_properties/amp_env_level_5"] = { internal_name = "Amp Envelope Stage 5 Level", short_ui_name = jbox.ui_text("Level 5"), shortest_ui_name = jbox.ui_text("Lev5")},
    ["/custom_properties/amp_env_level_6"] = { internal_name = "Amp Envelope Stage 6 Level", short_ui_name = jbox.ui_text("Level 6"), shortest_ui_name = jbox.ui_text("Lev6")},
    ["/custom_properties/amp_env_time_1"] = { internal_name = "Amp Envelope Stage 1 Time", short_ui_name = jbox.ui_text("Time 1"), shortest_ui_name = jbox.ui_text("Tim1")},
    ["/custom_properties/amp_env_time_2"] = { internal_name = "Amp Envelope Stage 2 Time", short_ui_name = jbox.ui_text("Time 2"), shortest_ui_name = jbox.ui_text("Tim2")},
    ["/custom_properties/amp_env_time_3"] = { internal_name = "Amp Envelope Stage 3 Time", short_ui_name = jbox.ui_text("Time 3"), shortest_ui_name = jbox.ui_text("Tim3")},
    ["/custom_properties/amp_env_time_4"] = { internal_name = "Amp Envelope Stage 4 Time", short_ui_name = jbox.ui_text("Time 4"), shortest_ui_name = jbox.ui_text("Tim4")},
    ["/custom_properties/amp_env_time_5"] = { internal_name = "Amp Envelope Stage 5 Time", short_ui_name = jbox.ui_text("Time 5"), shortest_ui_name = jbox.ui_text("Tim5")},
    ["/custom_properties/amp_env_time_6"] = { internal_name = "Amp Envelope Stage 6 Time", short_ui_name = jbox.ui_text("Time 6"), shortest_ui_name = jbox.ui_text("Tim6")},
    ["/custom_properties/amp_env_loop_mode"] = { internal_name = "Amp Envelope Loop Mode", short_ui_name = jbox.ui_text("Loop"), shortest_ui_name = jbox.ui_text("Loop")},
    ["/custom_properties/filter1_mode"] = { internal_name = "Filter 1 Mode", short_ui_name = jbox.ui_text("1 Mode"), shortest_ui_name = jbox.ui_text("Mode")},
    ["/custom_properties/filter1_frequency"] = { internal_name = "Filter 1 Frequency", short_ui_name = jbox.ui_text("1 Freq"), shortest_ui_name = jbox.ui_text("Freq")},
    ["/custom_properties/filter1_post_decimation"] = { internal_name = "Filter 1 Post Decimation", short_ui_name = jbox.ui_text("Post Dec"), shortest_ui_name = jbox.ui_text("Post")},
    ["/custom_properties/filter1_decimation"] = { internal_name = "Filter 1 Decimation", short_ui_name = jbox.ui_text("1 Dec"), shortest_ui_name = jbox.ui_text("Dec")},
    ["/custom_properties/filter1_resonance"] = { internal_name = "Filter 1 Resonance", short_ui_name = jbox.ui_text("1 Reso"), shortest_ui_name = jbox.ui_text("Reso")},
    ["/custom_properties/filter1_envelope_amount"] = { internal_name = "Filter 1 Envelope Amount", short_ui_name = jbox.ui_text("1 Env"), shortest_ui_name = jbox.ui_text("EAmt")},
    ["/custom_properties/filter2_mode"] = { internal_name = "Filter 2 Mode", short_ui_name = jbox.ui_text("2 Mode"), shortest_ui_name = jbox.ui_text("Mode")},
    ["/custom_properties/filter2_frequency"] = { internal_name = "Filter 2 Frequency", short_ui_name = jbox.ui_text("2 Freq"), shortest_ui_name = jbox.ui_text("Freq")},
    ["/custom_properties/filter2_filter1in"] = { internal_name = "Filter 1 Amount", short_ui_name = jbox.ui_text("1 Amt"), shortest_ui_name = jbox.ui_text("1Amt")},
    ["/custom_properties/filter2_saturation"] = { internal_name = "Filter 2 Saturation", short_ui_name = jbox.ui_text("2 Sat"), shortest_ui_name = jbox.ui_text("Sat")},
    ["/custom_properties/filter2_resonance"] = { internal_name = "Filter 2 Resonance", short_ui_name = jbox.ui_text("2 Reso"), shortest_ui_name = jbox.ui_text("Reso")},
    ["/custom_properties/filter2_envelope_amount"] = { internal_name = "Filter 2 Envelope Amount", short_ui_name = jbox.ui_text("2 Env"), shortest_ui_name = jbox.ui_text("EAmt")},
    ["/custom_properties/routing_1_source"] = { internal_name = "Routing 1 Source", short_ui_name = jbox.ui_text("1 Source"), shortest_ui_name = jbox.ui_text("1Src")},
    ["/custom_properties/routing_2_source"] = { internal_name = "Routing 2 Source", short_ui_name = jbox.ui_text("2 Source"), shortest_ui_name = jbox.ui_text("2Src")},
    ["/custom_properties/routing_3_source"] = { internal_name = "Routing 3 Source", short_ui_name = jbox.ui_text("3 Source"), shortest_ui_name = jbox.ui_text("3Src")},
    ["/custom_properties/routing_4_source"] = { internal_name = "Routing 4 Source", short_ui_name = jbox.ui_text("4 Source"), shortest_ui_name = jbox.ui_text("4Src")},
    ["/custom_properties/routing_5_source"] = { internal_name = "Routing 5 Source", short_ui_name = jbox.ui_text("5 Source"), shortest_ui_name = jbox.ui_text("5Src")},
    ["/custom_properties/routing_6_source"] = { internal_name = "Routing 6 Source", short_ui_name = jbox.ui_text("6 Source"), shortest_ui_name = jbox.ui_text("6Src")},
    ["/custom_properties/routing_1_destination_amt"] = { internal_name = "Routing 1 Destination Amount", short_ui_name = jbox.ui_text("1 Dest A"), shortest_ui_name = jbox.ui_text("1DA")},
    ["/custom_properties/routing_2_destination_amt"] = { internal_name = "Routing 2 Destination Amount", short_ui_name = jbox.ui_text("2 Dest A"), shortest_ui_name = jbox.ui_text("2DA")},
    ["/custom_properties/routing_3_destination_amt"] = { internal_name = "Routing 3 Destination Amount", short_ui_name = jbox.ui_text("3 Dest A"), shortest_ui_name = jbox.ui_text("3DA")},
    ["/custom_properties/routing_4_destination_amt"] = { internal_name = "Routing 4 Destination Amount", short_ui_name = jbox.ui_text("4 Dest A"), shortest_ui_name = jbox.ui_text("4DA")},
    ["/custom_properties/routing_5_destination_amt"] = { internal_name = "Routing 5 Destination Amount", short_ui_name = jbox.ui_text("5 Dest A"), shortest_ui_name = jbox.ui_text("5DA")},
    ["/custom_properties/routing_6_destination_amt"] = { internal_name = "Routing 6 Destination Amount", short_ui_name = jbox.ui_text("6 Dest A"), shortest_ui_name = jbox.ui_text("6DA")},
    ["/custom_properties/routing_1_destination"] = { internal_name = "Routing 1 Destination", short_ui_name = jbox.ui_text("1 Dest"), shortest_ui_name = jbox.ui_text("1Dst")},
    ["/custom_properties/routing_2_destination"] = { internal_name = "Routing 2 Destination", short_ui_name = jbox.ui_text("2 Dest"), shortest_ui_name = jbox.ui_text("2Dst")},
    ["/custom_properties/routing_3_destination"] = { internal_name = "Routing 3 Destination", short_ui_name = jbox.ui_text("3 Dest"), shortest_ui_name = jbox.ui_text("3Dst")},
    ["/custom_properties/routing_4_destination"] = { internal_name = "Routing 4 Destination", short_ui_name = jbox.ui_text("4 Dest"), shortest_ui_name = jbox.ui_text("4Dst")},
    ["/custom_properties/routing_5_destination"] = { internal_name = "Routing 5 Destination", short_ui_name = jbox.ui_text("5 Dest"), shortest_ui_name = jbox.ui_text("5Dst")},
    ["/custom_properties/routing_6_destination"] = { internal_name = "Routing 6 Destination", short_ui_name = jbox.ui_text("6 Dest"), shortest_ui_name = jbox.ui_text("6Dst")},
    ["/custom_properties/routing_1_scale_amt"] = { internal_name = "Routing 1 Scale Amount", short_ui_name = jbox.ui_text("1 Scl A"), shortest_ui_name = jbox.ui_text("1SA")},
    ["/custom_properties/routing_2_scale_amt"] = { internal_name = "Routing 2 Scale Amount", short_ui_name = jbox.ui_text("2 Scl A"), shortest_ui_name = jbox.ui_text("2SA")},
    ["/custom_properties/routing_3_scale_amt"] = { internal_name = "Routing 3 Scale Amount", short_ui_name = jbox.ui_text("3 Scl A"), shortest_ui_name = jbox.ui_text("3SA")},
    ["/custom_properties/routing_4_scale_amt"] = { internal_name = "Routing 4 Scale Amount", short_ui_name = jbox.ui_text("4 Scl A"), shortest_ui_name = jbox.ui_text("4SA")},
    ["/custom_properties/routing_5_scale_amt"] = { internal_name = "Routing 5 Scale Amount", short_ui_name = jbox.ui_text("5 Scl A"), shortest_ui_name = jbox.ui_text("5SA")},
    ["/custom_properties/routing_6_scale_amt"] = { internal_name = "Routing 6 Scale Amount", short_ui_name = jbox.ui_text("6 Scl A"), shortest_ui_name = jbox.ui_text("6SA")},
    ["/custom_properties/routing_1_scale"] = { internal_name = "Routing 1 Scale", short_ui_name = jbox.ui_text("1 Scale"), shortest_ui_name = jbox.ui_text("1Scl")},
    ["/custom_properties/routing_2_scale"] = { internal_name = "Routing 2 Scale", short_ui_name = jbox.ui_text("2 Scale"), shortest_ui_name = jbox.ui_text("2Scl")},
    ["/custom_properties/routing_3_scale"] = { internal_name = "Routing 3 Scale", short_ui_name = jbox.ui_text("3 Scale"), shortest_ui_name = jbox.ui_text("3Scl")},
    ["/custom_properties/routing_4_scale"] = { internal_name = "Routing 4 Scale", short_ui_name = jbox.ui_text("4 Scale"), shortest_ui_name = jbox.ui_text("4Scl")},
    ["/custom_properties/routing_5_scale"] = { internal_name = "Routing 5 Scale", short_ui_name = jbox.ui_text("5 Scale"), shortest_ui_name = jbox.ui_text("5Scl")},
    ["/custom_properties/routing_6_scale"] = { internal_name = "Routing 6 Scale", short_ui_name = jbox.ui_text("6 Scale"), shortest_ui_name = jbox.ui_text("6Scl")},
    ["/custom_properties/chorus_enable"] = { internal_name = "Chorus Enable", short_ui_name = jbox.ui_text("Enable"), shortest_ui_name = jbox.ui_text("Enbl")},
    ["/custom_properties/chorus_delay"] = { internal_name = "Chorus Delay", short_ui_name = jbox.ui_text("Delay"), shortest_ui_name = jbox.ui_text("Dlay")},
    ["/custom_properties/chorus_rate"] = { internal_name = "Chorus Rate", short_ui_name = jbox.ui_text("Rate"), shortest_ui_name = jbox.ui_text("Rate")},
    ["/custom_properties/chorus_depth"] = { internal_name = "Chorus Depth", short_ui_name = jbox.ui_text("Depth"), shortest_ui_name = jbox.ui_text("Dpth")},
    ["/custom_properties/chorus_feedback"] = { internal_name = "Chorus Feedback", short_ui_name = jbox.ui_text("Feedback"), shortest_ui_name = jbox.ui_text("FB")},
    ["/custom_properties/chorus_mix"] = { internal_name = "Chorus Mix", short_ui_name = jbox.ui_text("Mix"), shortest_ui_name = jbox.ui_text("Mix")},
    ["/custom_properties/delay_enable"] = { internal_name = "Delay Enable", short_ui_name = jbox.ui_text("Enable"), shortest_ui_name = jbox.ui_text("Enbl")},
    ["/custom_properties/delay_left_time"] = { internal_name = "Left Delay Time", short_ui_name = jbox.ui_text("Left T"), shortest_ui_name = jbox.ui_text("Left")},
    ["/custom_properties/delay_right_time"] = { internal_name = "Right Delay Time", short_ui_name = jbox.ui_text("Right T"), shortest_ui_name = jbox.ui_text("Rght")},
    ["/custom_properties/delay_feedback"] = { internal_name = "Delay Feedback", short_ui_name = jbox.ui_text("Feedback"), shortest_ui_name = jbox.ui_text("FB")},
    ["/custom_properties/delay_mode"] = { internal_name = "Delay Mode", short_ui_name = jbox.ui_text("Mode"), shortest_ui_name = jbox.ui_text("Mode")},
    ["/custom_properties/delay_width"] = { internal_name = "Delay Width", short_ui_name = jbox.ui_text("Width"), shortest_ui_name = jbox.ui_text("Wdth")},
    ["/custom_properties/delay_fb_tone"] = { internal_name = "Feedback Tone", short_ui_name = jbox.ui_text("FB Tone"), shortest_ui_name = jbox.ui_text("Tone")},
    ["/custom_properties/delay_fb_pan"] = { internal_name = "Feedback Pan", short_ui_name = jbox.ui_text("FB Pan"), shortest_ui_name = jbox.ui_text("Pan")},
    ["/custom_properties/delay_mod_amt"] = { internal_name = "Modulation Amount", short_ui_name = jbox.ui_text("Mod Amt"), shortest_ui_name = jbox.ui_text("MAmt")},
    ["/custom_properties/delay_mod_rate"] = { internal_name = "Modulation Rate", short_ui_name = jbox.ui_text("Mod Rate"), shortest_ui_name = jbox.ui_text("Rate")},
    ["/custom_properties/delay_mix"] = { internal_name = "Delay Mix", short_ui_name = jbox.ui_text("Mix"), shortest_ui_name = jbox.ui_text("Mix")},
    ["/custom_properties/reverb_enable"] = { internal_name = "Reverb Enable", short_ui_name = jbox.ui_text("Enable"), shortest_ui_name = jbox.ui_text("Enbl")},
    ["/custom_properties/reverb_time_low"] = { internal_name = "Reverb Low Time", short_ui_name = jbox.ui_text("Low Time"), shortest_ui_name = jbox.ui_text("Low")},
    ["/custom_properties/reverb_time_mid"] = { internal_name = "Reverb Mid Time", short_ui_name = jbox.ui_text("Mid Time"), shortest_ui_name = jbox.ui_text("Mid")},
    ["/custom_properties/reverb_crossover"] = { internal_name = "Reverb Low-Mid Crossover", short_ui_name = jbox.ui_text("X-Over"), shortest_ui_name = jbox.ui_text("LMX")},
    ["/custom_properties/reverb_damping"] = { internal_name = "Reverb Damping", short_ui_name = jbox.ui_text("Damping"), shortest_ui_name = jbox.ui_text("Damp")},
    ["/custom_properties/reverb_delay"] = { internal_name = "Reverb Input Delay", short_ui_name = jbox.ui_text("In Delay"), shortest_ui_name = jbox.ui_text("IDel")},
    ["/custom_properties/reverb_mix"] = { internal_name = "Reverb Mix", short_ui_name = jbox.ui_text("Mix"), shortest_ui_name = jbox.ui_text("Mix")},
}

ui_groups = {
    {
        ui_name = jbox.ui_text("Chorus"),
        properties = {
            "/custom_properties/chorus_enable",
            "/custom_properties/chorus_delay",
            "/custom_properties/chorus_rate",
            "/custom_properties/chorus_depth",
            "/custom_properties/chorus_feedback",
            "/custom_properties/chorus_mix",
        }
    },
    {
        ui_name = jbox.ui_text("Delay"),
        properties = {
            "/custom_properties/delay_enable",
            "/custom_properties/delay_left_time",
            "/custom_properties/delay_right_time",
            "/custom_properties/delay_feedback",
            "/custom_properties/delay_mode",
            "/custom_properties/delay_width",
            "/custom_properties/delay_fb_tone",
            "/custom_properties/delay_fb_pan",
            "/custom_properties/delay_mod_amt",
            "/custom_properties/delay_mod_rate",
            "/custom_properties/delay_mix",
        }
    },
    {
        ui_name = jbox.ui_text("Envelope"),
        properties = {
            "/custom_properties/op1_env_pan_level_0",
            "/custom_properties/op1_env_pan_level_1",
            "/custom_properties/op1_env_pan_level_2",
            "/custom_properties/op1_env_pan_level_3",
            "/custom_properties/op1_env_pan_level_4",
            "/custom_properties/op1_env_pan_level_5",
            "/custom_properties/op1_env_pan_level_6",
            "/custom_properties/op1_env_pan_time_1",
            "/custom_properties/op1_env_pan_time_2",
            "/custom_properties/op1_env_pan_time_3",
            "/custom_properties/op1_env_pan_time_4",
            "/custom_properties/op1_env_pan_time_5",
            "/custom_properties/op1_env_pan_time_6",
            "/custom_properties/op1_env_pan_loop_mode",
            "/custom_properties/op2_env_pan_level_0",
            "/custom_properties/op2_env_pan_level_1",
            "/custom_properties/op2_env_pan_level_2",
            "/custom_properties/op2_env_pan_level_3",
            "/custom_properties/op2_env_pan_level_4",
            "/custom_properties/op2_env_pan_level_5",
            "/custom_properties/op2_env_pan_level_6",
            "/custom_properties/op2_env_pan_time_1",
            "/custom_properties/op2_env_pan_time_2",
            "/custom_properties/op2_env_pan_time_3",
            "/custom_properties/op2_env_pan_time_4",
            "/custom_properties/op2_env_pan_time_5",
            "/custom_properties/op2_env_pan_time_6",
            "/custom_properties/op2_env_pan_loop_mode",
            "/custom_properties/op3_env_pan_level_0",
            "/custom_properties/op3_env_pan_level_1",
            "/custom_properties/op3_env_pan_level_2",
            "/custom_properties/op3_env_pan_level_3",
            "/custom_properties/op3_env_pan_level_4",
            "/custom_properties/op3_env_pan_level_5",
            "/custom_properties/op3_env_pan_level_6",
            "/custom_properties/op3_env_pan_time_1",
            "/custom_properties/op3_env_pan_time_2",
            "/custom_properties/op3_env_pan_time_3",
            "/custom_properties/op3_env_pan_time_4",
            "/custom_properties/op3_env_pan_time_5",
            "/custom_properties/op3_env_pan_time_6",
            "/custom_properties/op3_env_pan_loop_mode",
            "/custom_properties/op4_env_pan_level_0",
            "/custom_properties/op4_env_pan_level_1",
            "/custom_properties/op4_env_pan_level_2",
            "/custom_properties/op4_env_pan_level_3",
            "/custom_properties/op4_env_pan_level_4",
            "/custom_properties/op4_env_pan_level_5",
            "/custom_properties/op4_env_pan_level_6",
            "/custom_properties/op4_env_pan_time_1",
            "/custom_properties/op4_env_pan_time_2",
            "/custom_properties/op4_env_pan_time_3",
            "/custom_properties/op4_env_pan_time_4",
            "/custom_properties/op4_env_pan_time_5",
            "/custom_properties/op4_env_pan_time_6",
            "/custom_properties/op4_env_pan_loop_mode",
            "/custom_properties/op5_env_pan_level_0",
            "/custom_properties/op5_env_pan_level_1",
            "/custom_properties/op5_env_pan_level_2",
            "/custom_properties/op5_env_pan_level_3",
            "/custom_properties/op5_env_pan_level_4",
            "/custom_properties/op5_env_pan_level_5",
            "/custom_properties/op5_env_pan_level_6",
            "/custom_properties/op5_env_pan_time_1",
            "/custom_properties/op5_env_pan_time_2",
            "/custom_properties/op5_env_pan_time_3",
            "/custom_properties/op5_env_pan_time_4",
            "/custom_properties/op5_env_pan_time_5",
            "/custom_properties/op5_env_pan_time_6",
            "/custom_properties/op5_env_pan_loop_mode",
            "/custom_properties/op6_env_pan_level_0",
            "/custom_properties/op6_env_pan_level_1",
            "/custom_properties/op6_env_pan_level_2",
            "/custom_properties/op6_env_pan_level_3",
            "/custom_properties/op6_env_pan_level_4",
            "/custom_properties/op6_env_pan_level_5",
            "/custom_properties/op6_env_pan_level_6",
            "/custom_properties/op6_env_pan_time_1",
            "/custom_properties/op6_env_pan_time_2",
            "/custom_properties/op6_env_pan_time_3",
            "/custom_properties/op6_env_pan_time_4",
            "/custom_properties/op6_env_pan_time_5",
            "/custom_properties/op6_env_pan_time_6",
            "/custom_properties/op6_env_pan_loop_mode",
            "/custom_properties/op1_env_vol_level_0",
            "/custom_properties/op1_env_vol_level_1",
            "/custom_properties/op1_env_vol_level_2",
            "/custom_properties/op1_env_vol_level_3",
            "/custom_properties/op1_env_vol_level_4",
            "/custom_properties/op1_env_vol_level_5",
            "/custom_properties/op1_env_vol_level_6",
            "/custom_properties/op1_env_vol_time_1",
            "/custom_properties/op1_env_vol_time_2",
            "/custom_properties/op1_env_vol_time_3",
            "/custom_properties/op1_env_vol_time_4",
            "/custom_properties/op1_env_vol_time_5",
            "/custom_properties/op1_env_vol_time_6",
            "/custom_properties/op1_env_vol_loop_mode",
            "/custom_properties/op2_env_vol_level_0",
            "/custom_properties/op2_env_vol_level_1",
            "/custom_properties/op2_env_vol_level_2",
            "/custom_properties/op2_env_vol_level_3",
            "/custom_properties/op2_env_vol_level_4",
            "/custom_properties/op2_env_vol_level_5",
            "/custom_properties/op2_env_vol_level_6",
            "/custom_properties/op2_env_vol_time_1",
            "/custom_properties/op2_env_vol_time_2",
            "/custom_properties/op2_env_vol_time_3",
            "/custom_properties/op2_env_vol_time_4",
            "/custom_properties/op2_env_vol_time_5",
            "/custom_properties/op2_env_vol_time_6",
            "/custom_properties/op2_env_vol_loop_mode",
            "/custom_properties/op3_env_vol_level_0",
            "/custom_properties/op3_env_vol_level_1",
            "/custom_properties/op3_env_vol_level_2",
            "/custom_properties/op3_env_vol_level_3",
            "/custom_properties/op3_env_vol_level_4",
            "/custom_properties/op3_env_vol_level_5",
            "/custom_properties/op3_env_vol_level_6",
            "/custom_properties/op3_env_vol_time_1",
            "/custom_properties/op3_env_vol_time_2",
            "/custom_properties/op3_env_vol_time_3",
            "/custom_properties/op3_env_vol_time_4",
            "/custom_properties/op3_env_vol_time_5",
            "/custom_properties/op3_env_vol_time_6",
            "/custom_properties/op3_env_vol_loop_mode",
            "/custom_properties/op4_env_vol_level_0",
            "/custom_properties/op4_env_vol_level_1",
            "/custom_properties/op4_env_vol_level_2",
            "/custom_properties/op4_env_vol_level_3",
            "/custom_properties/op4_env_vol_level_4",
            "/custom_properties/op4_env_vol_level_5",
            "/custom_properties/op4_env_vol_level_6",
            "/custom_properties/op4_env_vol_time_1",
            "/custom_properties/op4_env_vol_time_2",
            "/custom_properties/op4_env_vol_time_3",
            "/custom_properties/op4_env_vol_time_4",
            "/custom_properties/op4_env_vol_time_5",
            "/custom_properties/op4_env_vol_time_6",
            "/custom_properties/op4_env_vol_loop_mode",
            "/custom_properties/op5_env_vol_level_0",
            "/custom_properties/op5_env_vol_level_1",
            "/custom_properties/op5_env_vol_level_2",
            "/custom_properties/op5_env_vol_level_3",
            "/custom_properties/op5_env_vol_level_4",
            "/custom_properties/op5_env_vol_level_5",
            "/custom_properties/op5_env_vol_level_6",
            "/custom_properties/op5_env_vol_time_1",
            "/custom_properties/op5_env_vol_time_2",
            "/custom_properties/op5_env_vol_time_3",
            "/custom_properties/op5_env_vol_time_4",
            "/custom_properties/op5_env_vol_time_5",
            "/custom_properties/op5_env_vol_time_6",
            "/custom_properties/op5_env_vol_loop_mode",
            "/custom_properties/op6_env_vol_level_0",
            "/custom_properties/op6_env_vol_level_1",
            "/custom_properties/op6_env_vol_level_2",
            "/custom_properties/op6_env_vol_level_3",
            "/custom_properties/op6_env_vol_level_4",
            "/custom_properties/op6_env_vol_level_5",
            "/custom_properties/op6_env_vol_level_6",
            "/custom_properties/op6_env_vol_time_1",
            "/custom_properties/op6_env_vol_time_2",
            "/custom_properties/op6_env_vol_time_3",
            "/custom_properties/op6_env_vol_time_4",
            "/custom_properties/op6_env_vol_time_5",
            "/custom_properties/op6_env_vol_time_6",
            "/custom_properties/op6_env_vol_loop_mode",
            "/custom_properties/op1_env_mod_level_0",
            "/custom_properties/op1_env_mod_level_1",
            "/custom_properties/op1_env_mod_level_2",
            "/custom_properties/op1_env_mod_level_3",
            "/custom_properties/op1_env_mod_level_4",
            "/custom_properties/op1_env_mod_level_5",
            "/custom_properties/op1_env_mod_level_6",
            "/custom_properties/op1_env_mod_time_1",
            "/custom_properties/op1_env_mod_time_2",
            "/custom_properties/op1_env_mod_time_3",
            "/custom_properties/op1_env_mod_time_4",
            "/custom_properties/op1_env_mod_time_5",
            "/custom_properties/op1_env_mod_time_6",
            "/custom_properties/op1_env_mod_loop_mode",
            "/custom_properties/op2_env_mod_level_0",
            "/custom_properties/op2_env_mod_level_1",
            "/custom_properties/op2_env_mod_level_2",
            "/custom_properties/op2_env_mod_level_3",
            "/custom_properties/op2_env_mod_level_4",
            "/custom_properties/op2_env_mod_level_5",
            "/custom_properties/op2_env_mod_level_6",
            "/custom_properties/op2_env_mod_time_1",
            "/custom_properties/op2_env_mod_time_2",
            "/custom_properties/op2_env_mod_time_3",
            "/custom_properties/op2_env_mod_time_4",
            "/custom_properties/op2_env_mod_time_5",
            "/custom_properties/op2_env_mod_time_6",
            "/custom_properties/op2_env_mod_loop_mode",
            "/custom_properties/op3_env_mod_level_0",
            "/custom_properties/op3_env_mod_level_1",
            "/custom_properties/op3_env_mod_level_2",
            "/custom_properties/op3_env_mod_level_3",
            "/custom_properties/op3_env_mod_level_4",
            "/custom_properties/op3_env_mod_level_5",
            "/custom_properties/op3_env_mod_level_6",
            "/custom_properties/op3_env_mod_time_1",
            "/custom_properties/op3_env_mod_time_2",
            "/custom_properties/op3_env_mod_time_3",
            "/custom_properties/op3_env_mod_time_4",
            "/custom_properties/op3_env_mod_time_5",
            "/custom_properties/op3_env_mod_time_6",
            "/custom_properties/op3_env_mod_loop_mode",
            "/custom_properties/op4_env_mod_level_0",
            "/custom_properties/op4_env_mod_level_1",
            "/custom_properties/op4_env_mod_level_2",
            "/custom_properties/op4_env_mod_level_3",
            "/custom_properties/op4_env_mod_level_4",
            "/custom_properties/op4_env_mod_level_5",
            "/custom_properties/op4_env_mod_level_6",
            "/custom_properties/op4_env_mod_time_1",
            "/custom_properties/op4_env_mod_time_2",
            "/custom_properties/op4_env_mod_time_3",
            "/custom_properties/op4_env_mod_time_4",
            "/custom_properties/op4_env_mod_time_5",
            "/custom_properties/op4_env_mod_time_6",
            "/custom_properties/op4_env_mod_loop_mode",
            "/custom_properties/op5_env_mod_level_0",
            "/custom_properties/op5_env_mod_level_1",
            "/custom_properties/op5_env_mod_level_2",
            "/custom_properties/op5_env_mod_level_3",
            "/custom_properties/op5_env_mod_level_4",
            "/custom_properties/op5_env_mod_level_5",
            "/custom_properties/op5_env_mod_level_6",
            "/custom_properties/op5_env_mod_time_1",
            "/custom_properties/op5_env_mod_time_2",
            "/custom_properties/op5_env_mod_time_3",
            "/custom_properties/op5_env_mod_time_4",
            "/custom_properties/op5_env_mod_time_5",
            "/custom_properties/op5_env_mod_time_6",
            "/custom_properties/op5_env_mod_loop_mode",
            "/custom_properties/op6_env_mod_level_0",
            "/custom_properties/op6_env_mod_level_1",
            "/custom_properties/op6_env_mod_level_2",
            "/custom_properties/op6_env_mod_level_3",
            "/custom_properties/op6_env_mod_level_4",
            "/custom_properties/op6_env_mod_level_5",
            "/custom_properties/op6_env_mod_level_6",
            "/custom_properties/op6_env_mod_time_1",
            "/custom_properties/op6_env_mod_time_2",
            "/custom_properties/op6_env_mod_time_3",
            "/custom_properties/op6_env_mod_time_4",
            "/custom_properties/op6_env_mod_time_5",
            "/custom_properties/op6_env_mod_time_6",
            "/custom_properties/op6_env_mod_loop_mode",
            "/custom_properties/op1_env_pitch_level_0",
            "/custom_properties/op1_env_pitch_level_1",
            "/custom_properties/op1_env_pitch_level_2",
            "/custom_properties/op1_env_pitch_level_3",
            "/custom_properties/op1_env_pitch_level_4",
            "/custom_properties/op1_env_pitch_level_5",
            "/custom_properties/op1_env_pitch_level_6",
            "/custom_properties/op1_env_pitch_time_1",
            "/custom_properties/op1_env_pitch_time_2",
            "/custom_properties/op1_env_pitch_time_3",
            "/custom_properties/op1_env_pitch_time_4",
            "/custom_properties/op1_env_pitch_time_5",
            "/custom_properties/op1_env_pitch_time_6",
            "/custom_properties/op1_env_pitch_loop_mode",
            "/custom_properties/op2_env_pitch_level_0",
            "/custom_properties/op2_env_pitch_level_1",
            "/custom_properties/op2_env_pitch_level_2",
            "/custom_properties/op2_env_pitch_level_3",
            "/custom_properties/op2_env_pitch_level_4",
            "/custom_properties/op2_env_pitch_level_5",
            "/custom_properties/op2_env_pitch_level_6",
            "/custom_properties/op2_env_pitch_time_1",
            "/custom_properties/op2_env_pitch_time_2",
            "/custom_properties/op2_env_pitch_time_3",
            "/custom_properties/op2_env_pitch_time_4",
            "/custom_properties/op2_env_pitch_time_5",
            "/custom_properties/op2_env_pitch_time_6",
            "/custom_properties/op2_env_pitch_loop_mode",
            "/custom_properties/op3_env_pitch_level_0",
            "/custom_properties/op3_env_pitch_level_1",
            "/custom_properties/op3_env_pitch_level_2",
            "/custom_properties/op3_env_pitch_level_3",
            "/custom_properties/op3_env_pitch_level_4",
            "/custom_properties/op3_env_pitch_level_5",
            "/custom_properties/op3_env_pitch_level_6",
            "/custom_properties/op3_env_pitch_time_1",
            "/custom_properties/op3_env_pitch_time_2",
            "/custom_properties/op3_env_pitch_time_3",
            "/custom_properties/op3_env_pitch_time_4",
            "/custom_properties/op3_env_pitch_time_5",
            "/custom_properties/op3_env_pitch_time_6",
            "/custom_properties/op3_env_pitch_loop_mode",
            "/custom_properties/op4_env_pitch_level_0",
            "/custom_properties/op4_env_pitch_level_1",
            "/custom_properties/op4_env_pitch_level_2",
            "/custom_properties/op4_env_pitch_level_3",
            "/custom_properties/op4_env_pitch_level_4",
            "/custom_properties/op4_env_pitch_level_5",
            "/custom_properties/op4_env_pitch_level_6",
            "/custom_properties/op4_env_pitch_time_1",
            "/custom_properties/op4_env_pitch_time_2",
            "/custom_properties/op4_env_pitch_time_3",
            "/custom_properties/op4_env_pitch_time_4",
            "/custom_properties/op4_env_pitch_time_5",
            "/custom_properties/op4_env_pitch_time_6",
            "/custom_properties/op4_env_pitch_loop_mode",
            "/custom_properties/op5_env_pitch_level_0",
            "/custom_properties/op5_env_pitch_level_1",
            "/custom_properties/op5_env_pitch_level_2",
            "/custom_properties/op5_env_pitch_level_3",
            "/custom_properties/op5_env_pitch_level_4",
            "/custom_properties/op5_env_pitch_level_5",
            "/custom_properties/op5_env_pitch_level_6",
            "/custom_properties/op5_env_pitch_time_1",
            "/custom_properties/op5_env_pitch_time_2",
            "/custom_properties/op5_env_pitch_time_3",
            "/custom_properties/op5_env_pitch_time_4",
            "/custom_properties/op5_env_pitch_time_5",
            "/custom_properties/op5_env_pitch_time_6",
            "/custom_properties/op5_env_pitch_loop_mode",
            "/custom_properties/op6_env_pitch_level_0",
            "/custom_properties/op6_env_pitch_level_1",
            "/custom_properties/op6_env_pitch_level_2",
            "/custom_properties/op6_env_pitch_level_3",
            "/custom_properties/op6_env_pitch_level_4",
            "/custom_properties/op6_env_pitch_level_5",
            "/custom_properties/op6_env_pitch_level_6",
            "/custom_properties/op6_env_pitch_time_1",
            "/custom_properties/op6_env_pitch_time_2",
            "/custom_properties/op6_env_pitch_time_3",
            "/custom_properties/op6_env_pitch_time_4",
            "/custom_properties/op6_env_pitch_time_5",
            "/custom_properties/op6_env_pitch_time_6",
            "/custom_properties/op6_env_pitch_loop_mode",
            "/custom_properties/op1_env_phase_level_0",
            "/custom_properties/op1_env_phase_level_1",
            "/custom_properties/op1_env_phase_level_2",
            "/custom_properties/op1_env_phase_level_3",
            "/custom_properties/op1_env_phase_level_4",
            "/custom_properties/op1_env_phase_level_5",
            "/custom_properties/op1_env_phase_level_6",
            "/custom_properties/op1_env_phase_time_1",
            "/custom_properties/op1_env_phase_time_2",
            "/custom_properties/op1_env_phase_time_3",
            "/custom_properties/op1_env_phase_time_4",
            "/custom_properties/op1_env_phase_time_5",
            "/custom_properties/op1_env_phase_time_6",
            "/custom_properties/op1_env_phase_loop_mode",
            "/custom_properties/op2_env_phase_level_0",
            "/custom_properties/op2_env_phase_level_1",
            "/custom_properties/op2_env_phase_level_2",
            "/custom_properties/op2_env_phase_level_3",
            "/custom_properties/op2_env_phase_level_4",
            "/custom_properties/op2_env_phase_level_5",
            "/custom_properties/op2_env_phase_level_6",
            "/custom_properties/op2_env_phase_time_1",
            "/custom_properties/op2_env_phase_time_2",
            "/custom_properties/op2_env_phase_time_3",
            "/custom_properties/op2_env_phase_time_4",
            "/custom_properties/op2_env_phase_time_5",
            "/custom_properties/op2_env_phase_time_6",
            "/custom_properties/op2_env_phase_loop_mode",
            "/custom_properties/op3_env_phase_level_0",
            "/custom_properties/op3_env_phase_level_1",
            "/custom_properties/op3_env_phase_level_2",
            "/custom_properties/op3_env_phase_level_3",
            "/custom_properties/op3_env_phase_level_4",
            "/custom_properties/op3_env_phase_level_5",
            "/custom_properties/op3_env_phase_level_6",
            "/custom_properties/op3_env_phase_time_1",
            "/custom_properties/op3_env_phase_time_2",
            "/custom_properties/op3_env_phase_time_3",
            "/custom_properties/op3_env_phase_time_4",
            "/custom_properties/op3_env_phase_time_5",
            "/custom_properties/op3_env_phase_time_6",
            "/custom_properties/op3_env_phase_loop_mode",
            "/custom_properties/op4_env_phase_level_0",
            "/custom_properties/op4_env_phase_level_1",
            "/custom_properties/op4_env_phase_level_2",
            "/custom_properties/op4_env_phase_level_3",
            "/custom_properties/op4_env_phase_level_4",
            "/custom_properties/op4_env_phase_level_5",
            "/custom_properties/op4_env_phase_level_6",
            "/custom_properties/op4_env_phase_time_1",
            "/custom_properties/op4_env_phase_time_2",
            "/custom_properties/op4_env_phase_time_3",
            "/custom_properties/op4_env_phase_time_4",
            "/custom_properties/op4_env_phase_time_5",
            "/custom_properties/op4_env_phase_time_6",
            "/custom_properties/op4_env_phase_loop_mode",
            "/custom_properties/op5_env_phase_level_0",
            "/custom_properties/op5_env_phase_level_1",
            "/custom_properties/op5_env_phase_level_2",
            "/custom_properties/op5_env_phase_level_3",
            "/custom_properties/op5_env_phase_level_4",
            "/custom_properties/op5_env_phase_level_5",
            "/custom_properties/op5_env_phase_level_6",
            "/custom_properties/op5_env_phase_time_1",
            "/custom_properties/op5_env_phase_time_2",
            "/custom_properties/op5_env_phase_time_3",
            "/custom_properties/op5_env_phase_time_4",
            "/custom_properties/op5_env_phase_time_5",
            "/custom_properties/op5_env_phase_time_6",
            "/custom_properties/op5_env_phase_loop_mode",
            "/custom_properties/op6_env_phase_level_0",
            "/custom_properties/op6_env_phase_level_1",
            "/custom_properties/op6_env_phase_level_2",
            "/custom_properties/op6_env_phase_level_3",
            "/custom_properties/op6_env_phase_level_4",
            "/custom_properties/op6_env_phase_level_5",
            "/custom_properties/op6_env_phase_level_6",
            "/custom_properties/op6_env_phase_time_1",
            "/custom_properties/op6_env_phase_time_2",
            "/custom_properties/op6_env_phase_time_3",
            "/custom_properties/op6_env_phase_time_4",
            "/custom_properties/op6_env_phase_time_5",
            "/custom_properties/op6_env_phase_time_6",
            "/custom_properties/op6_env_phase_loop_mode",
            "/custom_properties/filter1_env_level_0",
            "/custom_properties/filter1_env_level_1",
            "/custom_properties/filter1_env_level_2",
            "/custom_properties/filter1_env_level_3",
            "/custom_properties/filter1_env_level_4",
            "/custom_properties/filter1_env_level_5",
            "/custom_properties/filter1_env_level_6",
            "/custom_properties/filter1_env_time_1",
            "/custom_properties/filter1_env_time_2",
            "/custom_properties/filter1_env_time_3",
            "/custom_properties/filter1_env_time_4",
            "/custom_properties/filter1_env_time_5",
            "/custom_properties/filter1_env_time_6",
            "/custom_properties/filter1_env_loop_mode",
            "/custom_properties/filter2_env_level_0",
            "/custom_properties/filter2_env_level_1",
            "/custom_properties/filter2_env_level_2",
            "/custom_properties/filter2_env_level_3",
            "/custom_properties/filter2_env_level_4",
            "/custom_properties/filter2_env_level_5",
            "/custom_properties/filter2_env_level_6",
            "/custom_properties/filter2_env_time_1",
            "/custom_properties/filter2_env_time_2",
            "/custom_properties/filter2_env_time_3",
            "/custom_properties/filter2_env_time_4",
            "/custom_properties/filter2_env_time_5",
            "/custom_properties/filter2_env_time_6",
            "/custom_properties/filter2_env_loop_mode",
            "/custom_properties/amp_env_level_0",
            "/custom_properties/amp_env_level_1",
            "/custom_properties/amp_env_level_2",
            "/custom_properties/amp_env_level_3",
            "/custom_properties/amp_env_level_4",
            "/custom_properties/amp_env_level_5",
            "/custom_properties/amp_env_level_6",
            "/custom_properties/amp_env_time_1",
            "/custom_properties/amp_env_time_2",
            "/custom_properties/amp_env_time_3",
            "/custom_properties/amp_env_time_4",
            "/custom_properties/amp_env_time_5",
            "/custom_properties/amp_env_time_6",
            "/custom_properties/amp_env_loop_mode",
        }
    },
    {
        ui_name = jbox.ui_text("Filter 1"),
        properties = {
            "/custom_properties/filter1_mode",
            "/custom_properties/filter1_frequency",
            "/custom_properties/filter1_post_decimation",
            "/custom_properties/filter1_decimation",
            "/custom_properties/filter1_resonance",
            "/custom_properties/filter1_envelope_amount",
        }
    },
    {
        ui_name = jbox.ui_text("Filter 2"),
        properties = {
            "/custom_properties/filter2_mode",
            "/custom_properties/filter2_frequency",
            "/custom_properties/filter2_filter1in",
            "/custom_properties/filter2_saturation",
            "/custom_properties/filter2_resonance",
            "/custom_properties/filter2_envelope_amount",
        }
    },
    {
        ui_name = jbox.ui_text("Global LFO"),
        properties = {
            "/custom_properties/lfo_select",
            "/custom_properties/lfo_1_sync",
            "/custom_properties/lfo_2_sync",
            "/custom_properties/lfo_1_rate",
            "/custom_properties/lfo_2_rate",
            "/custom_properties/lfo_1_waveshape",
            "/custom_properties/lfo_2_waveshape",
        }
    },
    {
        ui_name = jbox.ui_text("Main"),
        properties = {
            "/custom_properties/glide",
            "/custom_properties/pitch_wheel_range",
            "/custom_properties/legato",
            "/custom_properties/polyphony",
            "/custom_properties/volume",
        }
    },
    {
        ui_name = jbox.ui_text("Matrix"),
        properties = {
            "/custom_properties/fm_rm_select",
            "/custom_properties/op1_solo",
            "/custom_properties/op2_solo",
            "/custom_properties/op3_solo",
            "/custom_properties/op4_solo",
            "/custom_properties/op5_solo",
            "/custom_properties/op6_solo",
            "/custom_properties/f1_solo",
            "/custom_properties/f2_solo",
            "/custom_properties/matrix_1_1_fm",
            "/custom_properties/matrix_1_1_rm",
            "/custom_properties/matrix_2_1_fm",
            "/custom_properties/matrix_2_1_rm",
            "/custom_properties/matrix_3_1_fm",
            "/custom_properties/matrix_3_1_rm",
            "/custom_properties/matrix_4_1_fm",
            "/custom_properties/matrix_4_1_rm",
            "/custom_properties/matrix_5_1_fm",
            "/custom_properties/matrix_5_1_rm",
            "/custom_properties/matrix_6_1_fm",
            "/custom_properties/matrix_6_1_rm",
            "/custom_properties/matrix_1_2_fm",
            "/custom_properties/matrix_1_2_rm",
            "/custom_properties/matrix_2_2_fm",
            "/custom_properties/matrix_2_2_rm",
            "/custom_properties/matrix_3_2_fm",
            "/custom_properties/matrix_3_2_rm",
            "/custom_properties/matrix_4_2_fm",
            "/custom_properties/matrix_4_2_rm",
            "/custom_properties/matrix_5_2_fm",
            "/custom_properties/matrix_5_2_rm",
            "/custom_properties/matrix_6_2_fm",
            "/custom_properties/matrix_6_2_rm",
            "/custom_properties/matrix_1_3_fm",
            "/custom_properties/matrix_1_3_rm",
            "/custom_properties/matrix_2_3_fm",
            "/custom_properties/matrix_2_3_rm",
            "/custom_properties/matrix_3_3_fm",
            "/custom_properties/matrix_3_3_rm",
            "/custom_properties/matrix_4_3_fm",
            "/custom_properties/matrix_4_3_rm",
            "/custom_properties/matrix_5_3_fm",
            "/custom_properties/matrix_5_3_rm",
            "/custom_properties/matrix_6_3_fm",
            "/custom_properties/matrix_6_3_rm",
            "/custom_properties/matrix_1_4_fm",
            "/custom_properties/matrix_1_4_rm",
            "/custom_properties/matrix_2_4_fm",
            "/custom_properties/matrix_2_4_rm",
            "/custom_properties/matrix_3_4_fm",
            "/custom_properties/matrix_3_4_rm",
            "/custom_properties/matrix_4_4_fm",
            "/custom_properties/matrix_4_4_rm",
            "/custom_properties/matrix_5_4_fm",
            "/custom_properties/matrix_5_4_rm",
            "/custom_properties/matrix_6_4_fm",
            "/custom_properties/matrix_6_4_rm",
            "/custom_properties/matrix_1_5_fm",
            "/custom_properties/matrix_1_5_rm",
            "/custom_properties/matrix_2_5_fm",
            "/custom_properties/matrix_2_5_rm",
            "/custom_properties/matrix_3_5_fm",
            "/custom_properties/matrix_3_5_rm",
            "/custom_properties/matrix_4_5_fm",
            "/custom_properties/matrix_4_5_rm",
            "/custom_properties/matrix_5_5_fm",
            "/custom_properties/matrix_5_5_rm",
            "/custom_properties/matrix_6_5_fm",
            "/custom_properties/matrix_6_5_rm",
            "/custom_properties/matrix_1_6_fm",
            "/custom_properties/matrix_1_6_rm",
            "/custom_properties/matrix_2_6_fm",
            "/custom_properties/matrix_2_6_rm",
            "/custom_properties/matrix_3_6_fm",
            "/custom_properties/matrix_3_6_rm",
            "/custom_properties/matrix_4_6_fm",
            "/custom_properties/matrix_4_6_rm",
            "/custom_properties/matrix_5_6_fm",
            "/custom_properties/matrix_5_6_rm",
            "/custom_properties/matrix_6_6_fm",
            "/custom_properties/matrix_6_6_rm",
            "/custom_properties/matrix_1_f1",
            "/custom_properties/matrix_2_f1",
            "/custom_properties/matrix_3_f1",
            "/custom_properties/matrix_4_f1",
            "/custom_properties/matrix_5_f1",
            "/custom_properties/matrix_6_f1",
            "/custom_properties/matrix_1_f2",
            "/custom_properties/matrix_2_f2",
            "/custom_properties/matrix_3_f2",
            "/custom_properties/matrix_4_f2",
            "/custom_properties/matrix_5_f2",
            "/custom_properties/matrix_6_f2",
            "/custom_properties/matrix_1_Pan",
            "/custom_properties/matrix_2_Pan",
            "/custom_properties/matrix_3_Pan",
            "/custom_properties/matrix_4_Pan",
            "/custom_properties/matrix_5_Pan",
            "/custom_properties/matrix_6_Pan",
            "/custom_properties/matrix_f1_Pan",
            "/custom_properties/matrix_f2_Pan",
            "/custom_properties/matrix_1_Out",
            "/custom_properties/matrix_2_Out",
            "/custom_properties/matrix_3_Out",
            "/custom_properties/matrix_4_Out",
            "/custom_properties/matrix_5_Out",
            "/custom_properties/matrix_6_Out",
            "/custom_properties/matrix_f1_Out",
            "/custom_properties/matrix_f2_Out",
        }
    },
    {
        ui_name = jbox.ui_text("Modifier"),
        properties = {
            "/custom_properties/modifier_x",
            "/custom_properties/modifier_y",
            "/custom_properties/operator_select",
            "/custom_properties/env_harm_select",
        }
    },
    {
        ui_name = jbox.ui_text("Operator Envelope Amount"),
        properties = {
            "/custom_properties/op1_env_pan_amount",
            "/custom_properties/op2_env_pan_amount",
            "/custom_properties/op3_env_pan_amount",
            "/custom_properties/op4_env_pan_amount",
            "/custom_properties/op5_env_pan_amount",
            "/custom_properties/op6_env_pan_amount",
            "/custom_properties/op1_env_vol_amount",
            "/custom_properties/op2_env_vol_amount",
            "/custom_properties/op3_env_vol_amount",
            "/custom_properties/op4_env_vol_amount",
            "/custom_properties/op5_env_vol_amount",
            "/custom_properties/op6_env_vol_amount",
            "/custom_properties/op1_env_mod_amount",
            "/custom_properties/op2_env_mod_amount",
            "/custom_properties/op3_env_mod_amount",
            "/custom_properties/op4_env_mod_amount",
            "/custom_properties/op5_env_mod_amount",
            "/custom_properties/op6_env_mod_amount",
            "/custom_properties/op1_env_pitch_amount",
            "/custom_properties/op2_env_pitch_amount",
            "/custom_properties/op3_env_pitch_amount",
            "/custom_properties/op4_env_pitch_amount",
            "/custom_properties/op5_env_pitch_amount",
            "/custom_properties/op6_env_pitch_amount",
            "/custom_properties/op1_env_phase_amount",
            "/custom_properties/op2_env_phase_amount",
            "/custom_properties/op3_env_phase_amount",
            "/custom_properties/op4_env_phase_amount",
            "/custom_properties/op5_env_phase_amount",
            "/custom_properties/op6_env_phase_amount",
        }
    },
    {
        ui_name = jbox.ui_text("Operator Frequency"),
        properties = {
            "/custom_properties/op1_coarse_semitones",
            "/custom_properties/op2_coarse_semitones",
            "/custom_properties/op3_coarse_semitones",
            "/custom_properties/op4_coarse_semitones",
            "/custom_properties/op5_coarse_semitones",
            "/custom_properties/op6_coarse_semitones",
            "/custom_properties/op1_freq_fine",
            "/custom_properties/op2_freq_fine",
            "/custom_properties/op3_freq_fine",
            "/custom_properties/op4_freq_fine",
            "/custom_properties/op5_freq_fine",
            "/custom_properties/op6_freq_fine",
        }
    },
    {
        ui_name = jbox.ui_text("Operator LFO"),
        properties = {
            "/custom_properties/op1_lfo_sync",
            "/custom_properties/op2_lfo_sync",
            "/custom_properties/op3_lfo_sync",
            "/custom_properties/op4_lfo_sync",
            "/custom_properties/op5_lfo_sync",
            "/custom_properties/op6_lfo_sync",
            "/custom_properties/op1_lfo_rate",
            "/custom_properties/op2_lfo_rate",
            "/custom_properties/op3_lfo_rate",
            "/custom_properties/op4_lfo_rate",
            "/custom_properties/op5_lfo_rate",
            "/custom_properties/op6_lfo_rate",
            "/custom_properties/op1_lfo_waveshape",
            "/custom_properties/op2_lfo_waveshape",
            "/custom_properties/op3_lfo_waveshape",
            "/custom_properties/op4_lfo_waveshape",
            "/custom_properties/op5_lfo_waveshape",
            "/custom_properties/op6_lfo_waveshape",
        }
    },
    {
        ui_name = jbox.ui_text("Operator LFO Amount"),
        properties = {
            "/custom_properties/op1_lfo_pan_amount",
            "/custom_properties/op2_lfo_pan_amount",
            "/custom_properties/op3_lfo_pan_amount",
            "/custom_properties/op4_lfo_pan_amount",
            "/custom_properties/op5_lfo_pan_amount",
            "/custom_properties/op6_lfo_pan_amount",
            "/custom_properties/op1_lfo_vol_amount",
            "/custom_properties/op2_lfo_vol_amount",
            "/custom_properties/op3_lfo_vol_amount",
            "/custom_properties/op4_lfo_vol_amount",
            "/custom_properties/op5_lfo_vol_amount",
            "/custom_properties/op6_lfo_vol_amount",
            "/custom_properties/op1_lfo_mod_amount",
            "/custom_properties/op2_lfo_mod_amount",
            "/custom_properties/op3_lfo_mod_amount",
            "/custom_properties/op4_lfo_mod_amount",
            "/custom_properties/op5_lfo_mod_amount",
            "/custom_properties/op6_lfo_mod_amount",
            "/custom_properties/op1_lfo_pitch_amount",
            "/custom_properties/op2_lfo_pitch_amount",
            "/custom_properties/op3_lfo_pitch_amount",
            "/custom_properties/op4_lfo_pitch_amount",
            "/custom_properties/op5_lfo_pitch_amount",
            "/custom_properties/op6_lfo_pitch_amount",
            "/custom_properties/op1_lfo_phase_amount",
            "/custom_properties/op2_lfo_phase_amount",
            "/custom_properties/op3_lfo_phase_amount",
            "/custom_properties/op4_lfo_phase_amount",
            "/custom_properties/op5_lfo_phase_amount",
            "/custom_properties/op6_lfo_phase_amount",
        }
    },
    {
        ui_name = jbox.ui_text("Operator Mix"),
        properties = {
            "/custom_properties/op1_noise_mix",
            "/custom_properties/op2_noise_mix",
            "/custom_properties/op3_noise_mix",
            "/custom_properties/op4_noise_mix",
            "/custom_properties/op5_noise_mix",
            "/custom_properties/op6_noise_mix",
            "/custom_properties/op1_volume",
            "/custom_properties/op2_volume",
            "/custom_properties/op3_volume",
            "/custom_properties/op4_volume",
            "/custom_properties/op5_volume",
            "/custom_properties/op6_volume",
        }
    },
    {
        ui_name = jbox.ui_text("Reverb"),
        properties = {
            "/custom_properties/reverb_enable",
            "/custom_properties/reverb_time_low",
            "/custom_properties/reverb_time_mid",
            "/custom_properties/reverb_crossover",
            "/custom_properties/reverb_damping",
            "/custom_properties/reverb_delay",
            "/custom_properties/reverb_mix",
        }
    },
    {
        ui_name = jbox.ui_text("Routing"),
        properties = {
            "/custom_properties/routing_1_source",
            "/custom_properties/routing_2_source",
            "/custom_properties/routing_3_source",
            "/custom_properties/routing_4_source",
            "/custom_properties/routing_5_source",
            "/custom_properties/routing_6_source",
            "/custom_properties/routing_1_destination_amt",
            "/custom_properties/routing_2_destination_amt",
            "/custom_properties/routing_3_destination_amt",
            "/custom_properties/routing_4_destination_amt",
            "/custom_properties/routing_5_destination_amt",
            "/custom_properties/routing_6_destination_amt",
            "/custom_properties/routing_1_destination",
            "/custom_properties/routing_2_destination",
            "/custom_properties/routing_3_destination",
            "/custom_properties/routing_4_destination",
            "/custom_properties/routing_5_destination",
            "/custom_properties/routing_6_destination",
            "/custom_properties/routing_1_scale_amt",
            "/custom_properties/routing_2_scale_amt",
            "/custom_properties/routing_3_scale_amt",
            "/custom_properties/routing_4_scale_amt",
            "/custom_properties/routing_5_scale_amt",
            "/custom_properties/routing_6_scale_amt",
            "/custom_properties/routing_1_scale",
            "/custom_properties/routing_2_scale",
            "/custom_properties/routing_3_scale",
            "/custom_properties/routing_4_scale",
            "/custom_properties/routing_5_scale",
            "/custom_properties/routing_6_scale",
        }
    },
    {
        ui_name = jbox.ui_text("Unison"),
        properties = {
            "/custom_properties/unison_voices",
            "/custom_properties/unison_detune",
        }
    },
}

audio_inputs = {
}

audio_outputs = {
    audio_out_l = jbox.audio_output{
        ui_name = jbox.ui_text("Audio Output Left")
    },
    audio_out_r = jbox.audio_output{
        ui_name = jbox.ui_text("Audio Output Right")
    },
}

cv_inputs = {
    cv_in_gate = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Gate")
    },
    cv_in_note = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Note")
    },
    cv_in_pw = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Pitch Bend")
    },
    cv_in_mw = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Mod Wheel")
    },
    cv_in_at = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Aftertouch")
    },
    cv_in_sust = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Sustain Pedal")
    },
    cv_in_1 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 1")
    },
    cv_in_2 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 2")
    },
    cv_in_3 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 3")
    },
    cv_in_4 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 4")
    },
    cv_in_vol = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Volume")
    },
    cv_in_pan = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Pan")
    },
    cv_in_cutoff = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Cutoff")
    },
    cv_in_resonance = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Resonance")
    },
    cv_in_op1_pan = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 1 Pan")
    },
    cv_in_op2_pan = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 2 Pan")
    },
    cv_in_op3_pan = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 3 Pan")
    },
    cv_in_op4_pan = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 4 Pan")
    },
    cv_in_op5_pan = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 5 Pan")
    },
    cv_in_op6_pan = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 6 Pan")
    },
    cv_in_op1_vol = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 1 Vol")
    },
    cv_in_op2_vol = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 2 Vol")
    },
    cv_in_op3_vol = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 3 Vol")
    },
    cv_in_op4_vol = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 4 Vol")
    },
    cv_in_op5_vol = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 5 Vol")
    },
    cv_in_op6_vol = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 6 Vol")
    },
    cv_in_op1_mod = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 1 Mod")
    },
    cv_in_op2_mod = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 2 Mod")
    },
    cv_in_op3_mod = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 3 Mod")
    },
    cv_in_op4_mod = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 4 Mod")
    },
    cv_in_op5_mod = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 5 Mod")
    },
    cv_in_op6_mod = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 6 Mod")
    },
    cv_in_op1_pitch = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 1 Pitch")
    },
    cv_in_op2_pitch = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 2 Pitch")
    },
    cv_in_op3_pitch = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 3 Pitch")
    },
    cv_in_op4_pitch = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 4 Pitch")
    },
    cv_in_op5_pitch = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 5 Pitch")
    },
    cv_in_op6_pitch = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 6 Pitch")
    },
    cv_in_op1_phase = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 1 Phase")
    },
    cv_in_op2_phase = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 2 Phase")
    },
    cv_in_op3_phase = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 3 Phase")
    },
    cv_in_op4_phase = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 4 Phase")
    },
    cv_in_op5_phase = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 5 Phase")
    },
    cv_in_op6_phase = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Op 6 Phase")
    },
}

cv_outputs = {
    cv_out_lfo_1 = jbox.cv_output{
        ui_name = jbox.ui_text("CV Ouptut LFO 1")
    },
    cv_out_lfo_2 = jbox.cv_output{
        ui_name = jbox.ui_text("CV Ouptut LFO 2")
    },
    cv_out_filter1_env = jbox.cv_output{
        ui_name = jbox.ui_text("CV Ouptut Filter 1 Envelope")
    },
    cv_out_filter2_env = jbox.cv_output{
        ui_name = jbox.ui_text("CV Ouptut Filter 2 Envelope")
    },
    cv_out_amp_env = jbox.cv_output{
        ui_name = jbox.ui_text("CV Ouptut Amp Envelope")
    },
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_outputs/audio_out_l",
    right = "/audio_outputs/audio_out_r",
}

jbox.add_stereo_instrument_routing_hint{
    left_output = "/audio_outputs/audio_out_l",
    right_output = "/audio_outputs/audio_out_r",
}

jbox.add_stereo_audio_routing_target{
    signal_type = "normal",
    left = "/audio_outputs/audio_out_l",
    right = "/audio_outputs/audio_out_r",
    auto_route_enable = true,
}

jbox.add_cv_routing_target{
    signal_type = "gate",
    path = "/cv_inputs/cv_in_gate",
    auto_route_enable = true
}
jbox.add_cv_routing_target{
    signal_type = "pitch",
    path = "/cv_inputs/cv_in_note",
    auto_route_enable = true
}
jbox.add_cv_routing_target{
    signal_type = "pitch_wheel",
    path = "/cv_inputs/cv_in_pw",
    auto_route_enable = true
}
jbox.add_cv_routing_target{
    signal_type = "mod_wheel",
    path = "/cv_inputs/cv_in_mw",
    auto_route_enable = true
}

