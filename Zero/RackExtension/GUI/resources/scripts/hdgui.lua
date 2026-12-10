-- Zero GUI Script
-- Copyright 2015 Blamsoft, Inc.
format_version = "2.0"

front = jbox.panel{
	graphics= { main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
		-- Patch Browser
		jbox.patch_browse_group{
			graphics={
				main_node="/root/gui/Patch_Browse_Group",
			},
		},
		jbox.patch_name{
			graphics={
				main_node="/root/gui/Patch_Display",
				boundaries={left=-44, right=44, bottom=-3.5, top=4}
			},
			text_style = "Bold LCD font",
			fg_color = {255,0,255},
			loader_alt_color = {0,0,0},
			center = true,
		},
        -- Note On LED
        jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Note_On_LED"
			},
			value = "/custom_properties/note_on",
			-- ui_name = "Note On LED"
			-- min = 0
			-- max = 1
			-- rt_owner = true
         },
        -- Master
		jbox.pitch_wheel {
			graphics={
				main_node="/root/gui/Master/Pitch_Wheel",
			},
			value = "/custom_properties/pitch_bend",
			-- ui_name = "Pitch Wheel"
			-- performance = pitchbend
			-- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Master/Mod_Wheel",
			},
			value="/custom_properties/mod_wheel",
			-- ui_name = "Mod Wheel"
			-- performance = modwheel
			-- iir = 0.012
		},
        --jbox.number{
			-- value="/custom_properties/expression",
			-- performance = expression
            -- iir = 0.012
		--},
        --jbox.number{
			-- value="/custom_properties/aftertouch",
			-- performance = aftertouch
            -- iir = 0.012
		--},
        --jbox.number{
			-- value="/custom_properties/breath_control",
			-- performance = breathcontrol
            -- iir = 0.012
		--},
		--jbox.number{
			-- value="/custom_properties/sustain_pedal",
			-- performance = sustainpedal
		--},
        -- ui_group = "Main"
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Master/Knob_Glide",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value="/custom_properties/glide",
			-- ui_name = "Glide"
			-- short_ui_name = "Glide"
			-- shortest_ui_name = "Gld"
			-- min = 0
			-- max = 10
			-- decimals = 2
			-- default = 0.0
		},
		jbox.popup_button{
			graphics={
				main_node="/root/gui/Master/Range_Display",
				boundaries={left=-7, right=7, bottom=-3.5, top=2.5},
			},
			value = "/custom_properties/pitch_wheel_range",
			text_style = "LCD font",
			text_color = { 255, 0, 255, 255},
			-- ui_name = "Pitch Wheel Range"
			-- short_ui_name = "Range"
			-- shortest_ui_name = "Rnge"
            -- ui_selector_text = "  0"
			-- ui_selector_text = "  1"
            -- ui_selector_text = "  2"
            -- ui_selector_text = "  3"
            -- ui_selector_text = "  4"
            -- ui_selector_text = "  5"
            -- ui_selector_text = "  6"
            -- ui_selector_text = "  7"
            -- ui_selector_text = "  8"
            -- ui_selector_text = "  9"
            -- ui_selector_text = " 10"
            -- ui_selector_text = " 11"
            -- ui_selector_text = " 12"
            -- ui_selector_text = " 13"
            -- ui_selector_text = " 14"
            -- ui_selector_text = " 15"
            -- ui_selector_text = " 16"
            -- ui_selector_text = " 17"
            -- ui_selector_text = " 18"
            -- ui_selector_text = " 19"
            -- ui_selector_text = " 20"
            -- ui_selector_text = " 21"
            -- ui_selector_text = " 22"
            -- ui_selector_text = " 23"
            -- ui_selector_text = " 24"
            -- default = 12
            -- midi_cc = remote_only
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Master/Legato_Button",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/legato",
			-- ui_name = "Monophonic Legato"
			-- short_ui_name = "Legato"
			-- shortest_ui_name = "Lega"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
            -- midi_cc = remote_only
		},
		jbox.popup_button{
			graphics={
				main_node="/root/gui/Master/Polyphony_Display",
				boundaries={left=-7.2, right=7, bottom=-3.5, top=2.5},
			},
			value = "/custom_properties/polyphony",
			text_style = "LCD font",
			text_color = { 255, 0, 255, 255},
			-- ui_name = "Polyphony"
			-- short_ui_name = "Poly"
			-- shortest_ui_name = "Poly"
			-- ui_selector_text = "  1"
            -- ui_selector_text = "  2"
            -- ui_selector_text = "  3"
            -- ui_selector_text = "  4"
            -- ui_selector_text = "  5"
            -- ui_selector_text = "  6"
            -- ui_selector_text = "  7"
            -- ui_selector_text = "  8"
            -- ui_selector_text = "  9"
            -- ui_selector_text = " 10"
            -- ui_selector_text = " 11"
            -- ui_selector_text = " 12"
            -- default = 7
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Master/Knob_Vol",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value="/custom_properties/volume",
			-- ui_name = "Volume"
			-- short_ui_name = "Volume"
			-- shortest_ui_name = "Vol"
			-- min = 0
			-- max = 10
			-- decimals = 2
			-- default = 7.0
            -- iir = 0.012
		},
		-- Operator LFO
        -- ui_group = "Operator LFO"
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Op_LFO/Knob_Sync",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_lfo_sync",
			    -- ui_name = "Op 1 LFO Sync"
			    -- short_ui_name = "1 L Sync"
			    -- shortest_ui_name = "1LSY"
                -- ui_selector_text = "Free"
			    -- ui_selector_text = "Key Reset"
			    -- ui_selector_text = "16/4"
			    -- ui_selector_text = "12/4"
			    -- ui_selector_text = "8/4"
			    -- ui_selector_text = "7/4"
			    -- ui_selector_text = "3/2"
			    -- ui_selector_text = "5/4"
			    -- ui_selector_text = "4/4"
			    -- ui_selector_text = "3/4"
			    -- ui_selector_text = "1/2"
			    -- ui_selector_text = "3/8"
			    -- ui_selector_text = "1/4"
			    -- ui_selector_text = "3/16"
			    -- ui_selector_text = "1/8T"
			    -- ui_selector_text = "1/8"
			    -- ui_selector_text = "1/16T"
			    -- ui_selector_text = "1/16"
			    -- ui_selector_text = "1/32T"
			    -- ui_selector_text = "1/32"
			    -- ui_selector_text = "1/64"
			    -- ui_selector_text = "1/128"
                -- default = 12
			    "/custom_properties/op2_lfo_sync",
			    -- ui_name = "Op 2 LFO Sync"
			    -- short_ui_name = "2 L Sync"
			    -- shortest_ui_name = "2LSY"
                -- ui_selector_text = "Free"
			    -- ui_selector_text = "Key Reset"
			    -- ui_selector_text = "16/4"
			    -- ui_selector_text = "12/4"
			    -- ui_selector_text = "8/4"
			    -- ui_selector_text = "7/4"
			    -- ui_selector_text = "3/2"
			    -- ui_selector_text = "5/4"
			    -- ui_selector_text = "4/4"
			    -- ui_selector_text = "3/4"
			    -- ui_selector_text = "1/2"
			    -- ui_selector_text = "3/8"
			    -- ui_selector_text = "1/4"
			    -- ui_selector_text = "3/16"
			    -- ui_selector_text = "1/8T"
			    -- ui_selector_text = "1/8"
			    -- ui_selector_text = "1/16T"
			    -- ui_selector_text = "1/16"
			    -- ui_selector_text = "1/32T"
			    -- ui_selector_text = "1/32"
			    -- ui_selector_text = "1/64"
			    -- ui_selector_text = "1/128"
                -- default = 12
			    "/custom_properties/op3_lfo_sync",
			    -- ui_name = "Op 3 LFO Sync"
			    -- short_ui_name = "3 L Sync"
			    -- shortest_ui_name = "3LSY"
                -- ui_selector_text = "Free"
			    -- ui_selector_text = "Key Reset"
			    -- ui_selector_text = "16/4"
			    -- ui_selector_text = "12/4"
			    -- ui_selector_text = "8/4"
			    -- ui_selector_text = "7/4"
			    -- ui_selector_text = "3/2"
			    -- ui_selector_text = "5/4"
			    -- ui_selector_text = "4/4"
			    -- ui_selector_text = "3/4"
			    -- ui_selector_text = "1/2"
			    -- ui_selector_text = "3/8"
			    -- ui_selector_text = "1/4"
			    -- ui_selector_text = "3/16"
			    -- ui_selector_text = "1/8T"
			    -- ui_selector_text = "1/8"
			    -- ui_selector_text = "1/16T"
			    -- ui_selector_text = "1/16"
			    -- ui_selector_text = "1/32T"
			    -- ui_selector_text = "1/32"
			    -- ui_selector_text = "1/64"
			    -- ui_selector_text = "1/128"
                -- default = 12
			    "/custom_properties/op4_lfo_sync",
			    -- ui_name = "Op 4 LFO Sync"
			    -- short_ui_name = "4 L Sync"
			    -- shortest_ui_name = "4LSY"
                -- ui_selector_text = "Free"
			    -- ui_selector_text = "Key Reset"
			    -- ui_selector_text = "16/4"
			    -- ui_selector_text = "12/4"
			    -- ui_selector_text = "8/4"
			    -- ui_selector_text = "7/4"
			    -- ui_selector_text = "3/2"
			    -- ui_selector_text = "5/4"
			    -- ui_selector_text = "4/4"
			    -- ui_selector_text = "3/4"
			    -- ui_selector_text = "1/2"
			    -- ui_selector_text = "3/8"
			    -- ui_selector_text = "1/4"
			    -- ui_selector_text = "3/16"
			    -- ui_selector_text = "1/8T"
			    -- ui_selector_text = "1/8"
			    -- ui_selector_text = "1/16T"
			    -- ui_selector_text = "1/16"
			    -- ui_selector_text = "1/32T"
			    -- ui_selector_text = "1/32"
			    -- ui_selector_text = "1/64"
			    -- ui_selector_text = "1/128"
                -- default = 12
                "/custom_properties/op5_lfo_sync",
			    -- ui_name = "Op 5 LFO Sync"
			    -- short_ui_name = "5 L Sync"
			    -- shortest_ui_name = "5LSY"
                -- ui_selector_text = "Free"
			    -- ui_selector_text = "Key Reset"
			    -- ui_selector_text = "16/4"
			    -- ui_selector_text = "12/4"
			    -- ui_selector_text = "8/4"
			    -- ui_selector_text = "7/4"
			    -- ui_selector_text = "3/2"
			    -- ui_selector_text = "5/4"
			    -- ui_selector_text = "4/4"
			    -- ui_selector_text = "3/4"
			    -- ui_selector_text = "1/2"
			    -- ui_selector_text = "3/8"
			    -- ui_selector_text = "1/4"
			    -- ui_selector_text = "3/16"
			    -- ui_selector_text = "1/8T"
			    -- ui_selector_text = "1/8"
			    -- ui_selector_text = "1/16T"
			    -- ui_selector_text = "1/16"
			    -- ui_selector_text = "1/32T"
			    -- ui_selector_text = "1/32"
			    -- ui_selector_text = "1/64"
			    -- ui_selector_text = "1/128"
                -- default = 12
                "/custom_properties/op6_lfo_sync",
			    -- ui_name = "Op 6 LFO Sync"
			    -- short_ui_name = "6 L Sync"
			    -- shortest_ui_name = "6LSY"
                -- ui_selector_text = "Free"
			    -- ui_selector_text = "Key Reset"
			    -- ui_selector_text = "16/4"
			    -- ui_selector_text = "12/4"
			    -- ui_selector_text = "8/4"
			    -- ui_selector_text = "7/4"
			    -- ui_selector_text = "3/2"
			    -- ui_selector_text = "5/4"
			    -- ui_selector_text = "4/4"
			    -- ui_selector_text = "3/4"
			    -- ui_selector_text = "1/2"
			    -- ui_selector_text = "3/8"
			    -- ui_selector_text = "1/4"
			    -- ui_selector_text = "3/16"
			    -- ui_selector_text = "1/8T"
			    -- ui_selector_text = "1/8"
			    -- ui_selector_text = "1/16T"
			    -- ui_selector_text = "1/16"
			    -- ui_selector_text = "1/32T"
			    -- ui_selector_text = "1/32"
			    -- ui_selector_text = "1/64"
			    -- ui_selector_text = "1/128"
                -- default = 12
            },
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Op_LFO/Knob_Rate",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values={
				"/custom_properties/op1_lfo_rate",
				-- ui_name = "Op 1 LFO Rate"
				-- short_ui_name = "1 L Rate"
				-- shortest_ui_name = "1LRT"
				-- default = 0.25
				-- data_to_gui = 0.1*math.pow(10, 3*data_value)
				-- gui_to_data = (1/3)*math.log10(gui_value/0.1)
				-- units = "Hz"
				-- iir = 0.012
				-- decimals = 2
				"/custom_properties/op2_lfo_rate",
				-- ui_name = "Op 2 LFO Rate"
				-- short_ui_name = "2 L Rate"
				-- shortest_ui_name = "2LRT"
				-- default = 0.25
				-- data_to_gui = 0.1*math.pow(10, 3*data_value)
				-- gui_to_data = (1/3)*math.log10(gui_value/0.1)
				-- units = "Hz"
				-- iir = 0.012
				-- decimals = 2
				"/custom_properties/op3_lfo_rate",
				-- ui_name = "Op 3 LFO Rate"
				-- short_ui_name = "3 L Rate"
				-- shortest_ui_name = "3LRT"
				-- default = 0.25
				-- data_to_gui = 0.1*math.pow(10, 3*data_value)
				-- gui_to_data = (1/3)*math.log10(gui_value/0.1)
				-- units = "Hz"
				-- iir = 0.012
				-- decimals = 2
				"/custom_properties/op4_lfo_rate",
				-- ui_name = "Op 4 LFO Rate"
				-- short_ui_name = "4 L Rate"
				-- shortest_ui_name = "4LRT"
				-- default = 0.25
				-- data_to_gui = 0.1*math.pow(10, 3*data_value)
				-- gui_to_data = (1/3)*math.log10(gui_value/0.1)
				-- units = "Hz"
				-- iir = 0.012
				-- decimals = 2
                "/custom_properties/op5_lfo_rate",
				-- ui_name = "Op 5 LFO Rate"
				-- short_ui_name = "5 L Rate"
				-- shortest_ui_name = "5LRT"
				-- default = 0.25
				-- data_to_gui = 0.1*math.pow(10, 3*data_value)
				-- gui_to_data = (1/3)*math.log10(gui_value/0.1)
				-- units = "Hz"
				-- iir = 0.012
				-- decimals = 2
                "/custom_properties/op6_lfo_rate",
				-- ui_name = "Op 6 LFO Rate"
				-- short_ui_name = "6 L Rate"
				-- shortest_ui_name = "6LRT"
				-- default = 0.25
				-- data_to_gui = 0.1*math.pow(10, 3*data_value)
				-- gui_to_data = (1/3)*math.log10(gui_value/0.1)
				-- units = "Hz"
				-- iir = 0.012
				-- decimals = 2
			},
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Op_LFO/Knob_Wave",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_lfo_waveshape",
			    -- ui_name = "Op 1 LFO Wave"
			    -- short_ui_name = "1 L Wave"
			    -- shortest_ui_name = "1LWV"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_lfo_waveshape",
			    -- ui_name = "Op 2 LFO Wave"
			    -- short_ui_name = "2 L Wave"
			    -- shortest_ui_name = "2LWV"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_lfo_waveshape",
			    -- ui_name = "Op 3 LFO Wave"
			    -- short_ui_name = "3 L Wave"
			    -- shortest_ui_name = "3LWV"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_lfo_waveshape",
			    -- ui_name = "Op 4 LFO Wave"
			    -- short_ui_name = "4 L Wave"
			    -- shortest_ui_name = "4LWV"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_lfo_waveshape",
			    -- ui_name = "Op 5 LFO Wave"
			    -- short_ui_name = "5 L Wave"
			    -- shortest_ui_name = "5LWV"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_lfo_waveshape",
			    -- ui_name = "Op 6 LFO Wave"
			    -- short_ui_name = "6 L Wave"
			    -- shortest_ui_name = "6LWV"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
        -- ui_group = "Operator LFO Amount"
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Op_LFO/Knob_Pan",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_lfo_pan_amount",
			    -- ui_name = "Op 1 LFO Pan Amount"
			    -- short_ui_name = "1 L Pan"
			    -- shortest_ui_name = "1LPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_lfo_pan_amount",
			    -- ui_name = "Op 2 LFO Pan Amount"
			    -- short_ui_name = "2 L Pan"
			    -- shortest_ui_name = "2LPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_lfo_pan_amount",
			    -- ui_name = "Op 3 LFO Pan Amount"
			    -- short_ui_name = "3 L Pan"
			    -- shortest_ui_name = "3LPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_lfo_pan_amount",
			    -- ui_name = "Op 4 LFO Pan Amount"
			    -- short_ui_name = "4 L Pan"
			    -- shortest_ui_name = "4LPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_lfo_pan_amount",
			    -- ui_name = "Op 5 LFO Pan Amount"
			    -- short_ui_name = "5 L Pan"
			    -- shortest_ui_name = "5LPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_lfo_pan_amount",
			    -- ui_name = "Op 6 LFO Pan Amount"
			    -- short_ui_name = "6 L Pan"
			    -- shortest_ui_name = "6LPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Op_LFO/Knob_Vol",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_lfo_vol_amount",
			    -- ui_name = "Op 1 LFO Volume Amount"
			    -- short_ui_name = "1 L Vol"
			    -- shortest_ui_name = "1LVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_lfo_vol_amount",
			    -- ui_name = "Op 2 LFO Volume Amount"
			    -- short_ui_name = "2 L Vol"
			    -- shortest_ui_name = "2LVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_lfo_vol_amount",
			    -- ui_name = "Op 3 LFO Volume Amount"
			    -- short_ui_name = "3 L Vol"
			    -- shortest_ui_name = "3LVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_lfo_vol_amount",
			    -- ui_name = "Op 4 LFO Volume Amount"
			    -- short_ui_name = "4 L Vol"
			    -- shortest_ui_name = "4LVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_lfo_vol_amount",
			    -- ui_name = "Op 5 LFO Volume Amount"
			    -- short_ui_name = "5 L Vol"
			    -- shortest_ui_name = "5LVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_lfo_vol_amount",
			    -- ui_name = "Op 6 LFO Volume Amount"
			    -- short_ui_name = "6 L Vol"
			    -- shortest_ui_name = "6LVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Op_LFO/Knob_Mod",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_lfo_mod_amount",
			    -- ui_name = "Op 1 LFO Modulation Amount"
			    -- short_ui_name = "1 L Mod"
			    -- shortest_ui_name = "1LMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_lfo_mod_amount",
			    -- ui_name = "Op 2 LFO Modulation Amount"
			    -- short_ui_name = "2 L Mod"
			    -- shortest_ui_name = "2LMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_lfo_mod_amount",
			    -- ui_name = "Op 3 LFO Modulation Amount"
			    -- short_ui_name = "3 L Mod"
			    -- shortest_ui_name = "3LMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_lfo_mod_amount",
			    -- ui_name = "Op 4 LFO Modulation Amount"
			    -- short_ui_name = "4 L Mod"
			    -- shortest_ui_name = "4LMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_lfo_mod_amount",
			    -- ui_name = "Op 5 LFO Modulation Amount"
			    -- short_ui_name = "5 L Mod"
			    -- shortest_ui_name = "5LMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_lfo_mod_amount",
			    -- ui_name = "Op 6 LFO Modulation Amount"
			    -- short_ui_name = "6 L Mod"
			    -- shortest_ui_name = "6LMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Op_LFO/Knob_Pitch",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_lfo_pitch_amount",
			    -- ui_name = "Op 1 LFO Pitch Amount"
			    -- short_ui_name = "1 LPitch"
			    -- shortest_ui_name = "1LPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_lfo_pitch_amount",
			    -- ui_name = "Op 2 LFO Pitch Amount"
			    -- short_ui_name = "2 LPitch"
			    -- shortest_ui_name = "2LPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_lfo_pitch_amount",
			    -- ui_name = "Op 3 LFO Pitch Amount"
			    -- short_ui_name = "3 LPitch"
			    -- shortest_ui_name = "3LPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_lfo_pitch_amount",
			    -- ui_name = "Op 4 LFO Pitch Amount"
			    -- short_ui_name = "4 LPitch"
			    -- shortest_ui_name = "4LPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_lfo_pitch_amount",
			    -- ui_name = "Op 5 LFO Pitch Amount"
			    -- short_ui_name = "5 LPitch"
			    -- shortest_ui_name = "5LPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_lfo_pitch_amount",
			    -- ui_name = "Op 6 LFO Pitch Amount"
			    -- short_ui_name = "6 LPitch"
			    -- shortest_ui_name = "6LPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Op_LFO/Knob_Phase",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_lfo_phase_amount",
			    -- ui_name = "Op 1 LFO Phase Amount"
			    -- short_ui_name = "1 LPhase"
			    -- shortest_ui_name = "1LPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_lfo_phase_amount",
			    -- ui_name = "Op 2 LFO Phase Amount"
			    -- short_ui_name = "2 LPhase"
			    -- shortest_ui_name = "2LPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_lfo_phase_amount",
			    -- ui_name = "Op 3 LFO Phase Amount"
			    -- short_ui_name = "3 LPhase"
			    -- shortest_ui_name = "3LPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_lfo_phase_amount",
			    -- ui_name = "Op 4 LFO Phase Amount"
			    -- short_ui_name = "4 LPhase"
			    -- shortest_ui_name = "4LPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_lfo_phase_amount",
			    -- ui_name = "Op 5 LFO Phase Amount"
			    -- short_ui_name = "5 LPhase"
			    -- shortest_ui_name = "5LPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_lfo_phase_amount",
			    -- ui_name = "Op 6 LFO Phase Amount"
			    -- short_ui_name = "6 LPhase"
			    -- shortest_ui_name = "6LPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		-- Operator LFO Display
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Op_LFO/Display/Display/Display/Display/Pixels",
			},
			display_width_pixels = 46,
			display_height_pixels = 28,
			draw_function="display_op_lfo_waveform",
			gesture_function="recognize_gesture_op_lfo_waveform",
			values={
                "/custom_properties/operator_select",
				"/custom_properties/op1_lfo_waveshape",
                "/custom_properties/op2_lfo_waveshape",
                "/custom_properties/op3_lfo_waveshape",
                "/custom_properties/op4_lfo_waveshape",
                "/custom_properties/op5_lfo_waveshape",
                "/custom_properties/op6_lfo_waveshape",
			},
        },
        -- Global LFO
        -- ui_group = "Global LFO"
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Global_LFO/Button_1",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/lfo_select",
			index = 0,
			-- min = 0
			-- max = 1
			-- ui_name = "Global LFO Selection"
            -- short_ui_name = "LFO Sel"
            -- shortest_ui_name = "LSel"
            -- midi_cc = remote_only
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Global_LFO/Button_2",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/lfo_select",
			index = 1,
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Global_LFO/Knob_Sync",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/lfo_select",
			values = {
			    "/custom_properties/lfo_1_sync",
			    -- ui_name = "LFO 1 Sync"
			    -- short_ui_name = "L1 Sync"
			    -- shortest_ui_name = "L1SY"
                -- ui_selector_text = "Free"
			    -- ui_selector_text = "Key Reset"
			    -- ui_selector_text = "16/4"
			    -- ui_selector_text = "12/4"
			    -- ui_selector_text = "8/4"
			    -- ui_selector_text = "7/4"
			    -- ui_selector_text = "3/2"
			    -- ui_selector_text = "5/4"
			    -- ui_selector_text = "4/4"
			    -- ui_selector_text = "3/4"
			    -- ui_selector_text = "1/2"
			    -- ui_selector_text = "3/8"
			    -- ui_selector_text = "1/4"
			    -- ui_selector_text = "3/16"
			    -- ui_selector_text = "1/8T"
			    -- ui_selector_text = "1/8"
			    -- ui_selector_text = "1/16T"
			    -- ui_selector_text = "1/16"
			    -- ui_selector_text = "1/32T"
			    -- ui_selector_text = "1/32"
			    -- ui_selector_text = "1/64"
			    -- ui_selector_text = "1/128"
                -- default = 12
			    "/custom_properties/lfo_2_sync",
			    -- ui_name = "LFO 2 Sync"
			    -- short_ui_name = "L2 Sync"
			    -- shortest_ui_name = "L2SY"
                -- ui_selector_text = "Free"
			    -- ui_selector_text = "Key Reset"
			    -- ui_selector_text = "16/4"
			    -- ui_selector_text = "12/4"
			    -- ui_selector_text = "8/4"
			    -- ui_selector_text = "7/4"
			    -- ui_selector_text = "3/2"
			    -- ui_selector_text = "5/4"
			    -- ui_selector_text = "4/4"
			    -- ui_selector_text = "3/4"
			    -- ui_selector_text = "1/2"
			    -- ui_selector_text = "3/8"
			    -- ui_selector_text = "1/4"
			    -- ui_selector_text = "3/16"
			    -- ui_selector_text = "1/8T"
			    -- ui_selector_text = "1/8"
			    -- ui_selector_text = "1/16T"
			    -- ui_selector_text = "1/16"
			    -- ui_selector_text = "1/32T"
			    -- ui_selector_text = "1/32"
			    -- ui_selector_text = "1/64"
			    -- ui_selector_text = "1/128"
                -- default = 12
            },
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Global_LFO/Knob_Rate",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/lfo_select",
			values={
				"/custom_properties/lfo_1_rate",
				-- ui_name = "LFO 1 Rate"
				-- short_ui_name = "L1 Rate"
				-- shortest_ui_name = "L1RT"
				-- default = 0.25
				-- data_to_gui = 0.1*math.pow(10, 3*data_value)
				-- gui_to_data = (1/3)*math.log10(gui_value/0.1)
				-- units = "Hz"
				-- iir = 0.012
				-- decimals = 2
				"/custom_properties/lfo_2_rate",
				-- ui_name = "LFO 2 Rate"
				-- short_ui_name = "L2 Rate"
				-- shortest_ui_name = "L2RT"
				-- default = 0.25
				-- data_to_gui = 0.1*math.pow(10, 3*data_value)
				-- gui_to_data = (1/3)*math.log10(gui_value/0.1)
				-- units = "Hz"
				-- iir = 0.012
				-- decimals = 2
			},
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Global_LFO/Knob_Wave",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/lfo_select",
			values = {
			    "/custom_properties/lfo_1_waveshape",
			    -- ui_name = "LFO 1 Wave"
			    -- short_ui_name = "L1 Wave"
			    -- shortest_ui_name = "L1WV"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/lfo_2_waveshape",
			    -- ui_name = "LFO 2 Wave"
			    -- short_ui_name = "L2 Wave"
			    -- shortest_ui_name = "L2WV"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		-- Global LFO Display
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Global_LFO/Display/Display/Display/Display/Pixels",
			},
			display_width_pixels = 46,
			display_height_pixels = 29,
			draw_function="display_global_lfo_waveform",
			gesture_function="recognize_gesture_global_lfo_waveform",
			values={
                "/custom_properties/lfo_select",
				"/custom_properties/lfo_1_waveshape",
                "/custom_properties/lfo_2_waveshape",
			},
        },
		-- Frequency
        -- ui_group = "Operator Frequency"
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Frequency/Knob_Coarse",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_coarse_semitones",
			    -- ui_name = "Op 1 Coarse Semitones"
			    -- short_ui_name = "1 Coarse"
			    -- shortest_ui_name = "1 C"
			    -- min = -36
			    -- max = 36
			    -- default = 0
			    -- stepped = true
                -- midi_cc = remote_only
			    "/custom_properties/op2_coarse_semitones",
			    -- ui_name = "Op 2 Coarse Semitones"
			    -- short_ui_name = "2 Coarse"
			    -- shortest_ui_name = "2 C"
			    -- min = -36
			    -- max = 36
			    -- default = 0
			    -- stepped = true
                -- midi_cc = remote_only
			    "/custom_properties/op3_coarse_semitones",
			    -- ui_name = "Op 3 Coarse Semitones"
			    -- short_ui_name = "3 Coarse"
			    -- shortest_ui_name = "3 C"
			    -- min = -36
			    -- max = 36
			    -- default = 0
			    -- stepped = true
                -- midi_cc = remote_only
			    "/custom_properties/op4_coarse_semitones",
			    -- ui_name = "Op 4 Coarse Semitones"
			    -- short_ui_name = "4 Coarse"
			    -- shortest_ui_name = "4 C"
			    -- min = -36
			    -- max = 36
			    -- default = 0
			    -- stepped = true
                -- midi_cc = remote_only
                "/custom_properties/op5_coarse_semitones",
			    -- ui_name = "Op 5 Coarse Semitones"
			    -- short_ui_name = "5 Coarse"
			    -- shortest_ui_name = "5 C"
			    -- min = -36
			    -- max = 36
			    -- default = 0
			    -- stepped = true
                -- midi_cc = remote_only
                "/custom_properties/op6_coarse_semitones",
			    -- ui_name = "Op 6 Coarse Semitones"
			    -- short_ui_name = "6 Coarse"
			    -- shortest_ui_name = "6 C"
			    -- min = -36
			    -- max = 36
			    -- default = 0
			    -- stepped = true
                -- midi_cc = remote_only
			},
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Frequency/Knob_Fine",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_freq_fine",
			    -- ui_name = "Op 1 Fine Semitones"
			    -- short_ui_name = "1 Fine"
			    -- shortest_ui_name = "1 F"
			    -- min = -0.5
			    -- max = 0.5
			    -- decimals = 3
			    -- default = 0.0
			    -- iir = 0.012
			    "/custom_properties/op2_freq_fine",
			    -- ui_name = "Op 2 Fine Semitones"
			    -- short_ui_name = "2 Fine"
			    -- shortest_ui_name = "2 F"
			    -- min = -0.5
			    -- max = 0.5
			    -- decimals = 3
			    -- default = 0.0
			    -- iir = 0.012
			    "/custom_properties/op3_freq_fine",
			    -- ui_name = "Op 3 Fine Semitones"
			    -- short_ui_name = "3 Fine"
			    -- shortest_ui_name = "3 F"
			    -- min = -0.5
			    -- max = 0.5
			    -- decimals = 3
			    -- default = 0.0
			    -- iir = 0.012
			    "/custom_properties/op4_freq_fine",
			    -- ui_name = "Op 4 Fine Semitones"
			    -- short_ui_name = "4 Fine"
			    -- shortest_ui_name = "4 F"
			    -- min = -0.5
			    -- max = 0.5
			    -- decimals = 3
			    -- default = 0.0
			    -- iir = 0.012
                "/custom_properties/op5_freq_fine",
			    -- ui_name = "Op 5 Fine Semitones"
			    -- short_ui_name = "5 Fine"
			    -- shortest_ui_name = "5 F"
			    -- min = -0.5
			    -- max = 0.5
			    -- decimals = 3
			    -- default = 0.0
			    -- iir = 0.012
                "/custom_properties/op6_freq_fine",
			    -- ui_name = "Op 6 Fine Semitones"
			    -- short_ui_name = "6 Fine"
			    -- shortest_ui_name = "6 F"
			    -- min = -0.5
			    -- max = 0.5
			    -- decimals = 3
			    -- default = 0.0
			    -- iir = 0.012
			},
		},
        -- Mix
        -- ui_group = "Operator Mix"
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Mix/Knob_Noise",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_noise_mix",
			    -- ui_name = "Op 1 Noise Mix"
			    -- short_ui_name = "1 Noise"
			    -- shortest_ui_name = "1 N"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 0.0
			    -- iir = 0.012
                -- midi_cc = remote_only
			    "/custom_properties/op2_noise_mix",
			    -- ui_name = "Op 2 Noise Mix"
			    -- short_ui_name = "2 Noise"
			    -- shortest_ui_name = "2 N"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 0.0
			    -- iir = 0.012
                -- midi_cc = remote_only
			    "/custom_properties/op3_noise_mix",
			    -- ui_name = "Op 3 Noise Mix"
			    -- short_ui_name = "3 Noise"
			    -- shortest_ui_name = "3 N"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 0.0
			    -- iir = 0.012
                -- midi_cc = remote_only
			    "/custom_properties/op4_noise_mix",
			    -- ui_name = "Op 4 Noise Mix"
			    -- short_ui_name = "4 Noise"
			    -- shortest_ui_name = "4 N"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 0.0
			    -- iir = 0.012
                -- midi_cc = remote_only
                "/custom_properties/op5_noise_mix",
			    -- ui_name = "Op 5 Noise Mix"
			    -- short_ui_name = "5 Noise"
			    -- shortest_ui_name = "5 N"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 0.0
			    -- iir = 0.012
                -- midi_cc = remote_only
                "/custom_properties/op6_noise_mix",
			    -- ui_name = "Op 6 Noise Mix"
			    -- short_ui_name = "6 Noise"
			    -- shortest_ui_name = "6 N"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 0.0
			    -- iir = 0.012
                -- midi_cc = remote_only
            },
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Mix/Knob_Vol",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_volume",
			    -- ui_name = "Op 1 Volume"
			    -- short_ui_name = "1 Vol"
			    -- shortest_ui_name = "1 V"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 10.0
			    -- iir = 0.012
			    "/custom_properties/op2_volume",
			    -- ui_name = "Op 2 Volume"
			    -- short_ui_name = "2 Vol"
			    -- shortest_ui_name = "2 V"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 10.0
			    -- iir = 0.012
			    "/custom_properties/op3_volume",
			    -- ui_name = "Op 3 Volume"
			    -- short_ui_name = "3 Vol"
			    -- shortest_ui_name = "3 V"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 10.0
			    -- iir = 0.012
			    "/custom_properties/op4_volume",
			    -- ui_name = "Op 4 Volume"
			    -- short_ui_name = "4 Vol"
			    -- shortest_ui_name = "4 V"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 10.0
			    -- iir = 0.012
			    "/custom_properties/op5_volume",
			    -- ui_name = "Op 5 Volume"
			    -- short_ui_name = "5 Vol"
			    -- shortest_ui_name = "5 V"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 10.0
			    -- iir = 0.012
			    "/custom_properties/op6_volume",
			    -- ui_name = "Op 6 Volume"
			    -- short_ui_name = "6 Vol"
			    -- shortest_ui_name = "6 V"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
			    -- default = 10.0
			    -- iir = 0.012
            },
		},
        -- ui_group = "none"
        --jbox.native_object{
			-- value="/custom_properties/op1_wavetable",
            -- callback = op1_wavetable_change
		--},
        --jbox.native_object{
			-- value="/custom_properties/op2_wavetable",
            -- callback = op2_wavetable_change
		--},
        --jbox.native_object{
			-- value="/custom_properties/op3_wavetable",
            -- callback = op3_wavetable_change
		--},
        --jbox.native_object{
			-- value="/custom_properties/op4_wavetable",
            -- callback = op4_wavetable_change
		--},
        --jbox.native_object{
			-- value="/custom_properties/op5_wavetable",
            -- callback = op5_wavetable_change
		--},
        --jbox.native_object{
			-- value="/custom_properties/op6_wavetable",
            -- callback = op6_wavetable_change
		--},
		-- Shape
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Shape/Knob_Wave",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
				"/custom_properties/op1_waveshape",
			    -- ui_name = "Op 1 Wave"
			    -- short_ui_name = "1 Wave"
			    -- shortest_ui_name = "1 W"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 0.0
                -- midi_cc = remote_only
				"/custom_properties/op2_waveshape",
			    -- ui_name = "Op 2 Wave"
			    -- short_ui_name = "2 Wave"
			    -- shortest_ui_name = "2 W"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 0.0
                -- midi_cc = remote_only
				"/custom_properties/op3_waveshape",
			    -- ui_name = "Op 3 Wave"
			    -- short_ui_name = "3 Wave"
			    -- shortest_ui_name = "3 W"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 0.0
                -- midi_cc = remote_only
				"/custom_properties/op4_waveshape",
			    -- ui_name = "Op 4 Wave"
			    -- short_ui_name = "4 Wave"
			    -- shortest_ui_name = "4 W"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 0.0
                -- midi_cc = remote_only
                "/custom_properties/op5_waveshape",
			    -- ui_name = "Op 5 Wave"
			    -- short_ui_name = "5 Wave"
			    -- shortest_ui_name = "5 W"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 0.0
                -- midi_cc = remote_only
                "/custom_properties/op6_waveshape",
			    -- ui_name = "Op 6 Wave"
			    -- short_ui_name = "6 Wave"
			    -- shortest_ui_name = "6 W"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 0.0
                -- midi_cc = remote_only
			},
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Shape/Knob_Cutoff",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
				"/custom_properties/op1_num_harmonics",
			    -- ui_name = "Op 1 Number of Harmonics"
			    -- short_ui_name = "1 Num H"
			    -- shortest_ui_name = "1 NH"
			    -- ui_selector_text = "1"
			    -- ui_selector_text = "2"
			    -- ui_selector_text = "3"
                -- ui_selector_text = "4"
                -- ui_selector_text = "5"
                -- ui_selector_text = "6"
                -- ui_selector_text = "7"
                -- ui_selector_text = "8"
                -- ui_selector_text = "9"
                -- ui_selector_text = "10"
                -- ui_selector_text = "11"
                -- ui_selector_text = "12"
                -- ui_selector_text = "13"
                -- ui_selector_text = "14"
                -- ui_selector_text = "15"
                -- ui_selector_text = "16"
                -- ui_selector_text = "17"
                -- ui_selector_text = "18"
                -- ui_selector_text = "19"
                -- ui_selector_text = "20"
                -- ui_selector_text = "21"
                -- ui_selector_text = "22"
                -- ui_selector_text = "23"
                -- ui_selector_text = "24"
                -- ui_selector_text = "25"
                -- ui_selector_text = "26"
                -- ui_selector_text = "27"
                -- ui_selector_text = "28"
                -- ui_selector_text = "29"
                -- ui_selector_text = "30"
                -- ui_selector_text = "31"
                -- ui_selector_text = "32"
                -- ui_selector_text = "33"
                -- ui_selector_text = "34"
                -- ui_selector_text = "35"
                -- ui_selector_text = "36"
                -- ui_selector_text = "37"
                -- ui_selector_text = "38"
                -- ui_selector_text = "39"
                -- ui_selector_text = "40"
                -- ui_selector_text = "41"
                -- ui_selector_text = "42"
                -- ui_selector_text = "43"
                -- ui_selector_text = "44"
                -- ui_selector_text = "45"
                -- ui_selector_text = "46"
                -- ui_selector_text = "47"
                -- ui_selector_text = "48"
                -- ui_selector_text = "49"
                -- ui_selector_text = "50"
                -- ui_selector_text = "51"
                -- ui_selector_text = "52"
                -- ui_selector_text = "53"
                -- ui_selector_text = "54"
                -- ui_selector_text = "55"
                -- ui_selector_text = "56"
                -- ui_selector_text = "57"
                -- ui_selector_text = "58"
                -- ui_selector_text = "59"
                -- ui_selector_text = "60"
                -- ui_selector_text = "61"
                -- ui_selector_text = "62"
                -- ui_selector_text = "63"
                -- ui_selector_text = "64"
                -- ui_selector_text = "65"
                -- ui_selector_text = "66"
                -- ui_selector_text = "67"
                -- ui_selector_text = "68"
                -- ui_selector_text = "69"
                -- ui_selector_text = "70"
                -- ui_selector_text = "71"
                -- ui_selector_text = "72"
                -- ui_selector_text = "73"
                -- ui_selector_text = "74"
                -- ui_selector_text = "75"
                -- ui_selector_text = "76"
                -- ui_selector_text = "77"
                -- ui_selector_text = "78"
                -- ui_selector_text = "79"
                -- ui_selector_text = "80"
                -- ui_selector_text = "81"
                -- ui_selector_text = "82"
                -- ui_selector_text = "83"
                -- ui_selector_text = "84"
                -- ui_selector_text = "85"
                -- ui_selector_text = "86"
                -- ui_selector_text = "87"
                -- ui_selector_text = "88"
                -- ui_selector_text = "89"
                -- ui_selector_text = "90"
                -- ui_selector_text = "91"
                -- ui_selector_text = "92"
                -- ui_selector_text = "93"
                -- ui_selector_text = "94"
                -- ui_selector_text = "95"
                -- ui_selector_text = "96"
                -- ui_selector_text = "97"
                -- ui_selector_text = "98"
                -- ui_selector_text = "99"
                -- ui_selector_text = "100"
                -- ui_selector_text = "All"
                -- default = 100
                -- midi_cc = remote_only
				"/custom_properties/op2_num_harmonics",
			    -- ui_name = "Op 2 Number of Harmonics"
			    -- short_ui_name = "2 Num H"
			    -- shortest_ui_name = "2 NH"
			    -- ui_selector_text = "1"
			    -- ui_selector_text = "2"
			    -- ui_selector_text = "3"
                -- ui_selector_text = "4"
                -- ui_selector_text = "5"
                -- ui_selector_text = "6"
                -- ui_selector_text = "7"
                -- ui_selector_text = "8"
                -- ui_selector_text = "9"
                -- ui_selector_text = "10"
                -- ui_selector_text = "11"
                -- ui_selector_text = "12"
                -- ui_selector_text = "13"
                -- ui_selector_text = "14"
                -- ui_selector_text = "15"
                -- ui_selector_text = "16"
                -- ui_selector_text = "17"
                -- ui_selector_text = "18"
                -- ui_selector_text = "19"
                -- ui_selector_text = "20"
                -- ui_selector_text = "21"
                -- ui_selector_text = "22"
                -- ui_selector_text = "23"
                -- ui_selector_text = "24"
                -- ui_selector_text = "25"
                -- ui_selector_text = "26"
                -- ui_selector_text = "27"
                -- ui_selector_text = "28"
                -- ui_selector_text = "29"
                -- ui_selector_text = "30"
                -- ui_selector_text = "31"
                -- ui_selector_text = "32"
                -- ui_selector_text = "33"
                -- ui_selector_text = "34"
                -- ui_selector_text = "35"
                -- ui_selector_text = "36"
                -- ui_selector_text = "37"
                -- ui_selector_text = "38"
                -- ui_selector_text = "39"
                -- ui_selector_text = "40"
                -- ui_selector_text = "41"
                -- ui_selector_text = "42"
                -- ui_selector_text = "43"
                -- ui_selector_text = "44"
                -- ui_selector_text = "45"
                -- ui_selector_text = "46"
                -- ui_selector_text = "47"
                -- ui_selector_text = "48"
                -- ui_selector_text = "49"
                -- ui_selector_text = "50"
                -- ui_selector_text = "51"
                -- ui_selector_text = "52"
                -- ui_selector_text = "53"
                -- ui_selector_text = "54"
                -- ui_selector_text = "55"
                -- ui_selector_text = "56"
                -- ui_selector_text = "57"
                -- ui_selector_text = "58"
                -- ui_selector_text = "59"
                -- ui_selector_text = "60"
                -- ui_selector_text = "61"
                -- ui_selector_text = "62"
                -- ui_selector_text = "63"
                -- ui_selector_text = "64"
                -- ui_selector_text = "65"
                -- ui_selector_text = "66"
                -- ui_selector_text = "67"
                -- ui_selector_text = "68"
                -- ui_selector_text = "69"
                -- ui_selector_text = "70"
                -- ui_selector_text = "71"
                -- ui_selector_text = "72"
                -- ui_selector_text = "73"
                -- ui_selector_text = "74"
                -- ui_selector_text = "75"
                -- ui_selector_text = "76"
                -- ui_selector_text = "77"
                -- ui_selector_text = "78"
                -- ui_selector_text = "79"
                -- ui_selector_text = "80"
                -- ui_selector_text = "81"
                -- ui_selector_text = "82"
                -- ui_selector_text = "83"
                -- ui_selector_text = "84"
                -- ui_selector_text = "85"
                -- ui_selector_text = "86"
                -- ui_selector_text = "87"
                -- ui_selector_text = "88"
                -- ui_selector_text = "89"
                -- ui_selector_text = "90"
                -- ui_selector_text = "91"
                -- ui_selector_text = "92"
                -- ui_selector_text = "93"
                -- ui_selector_text = "94"
                -- ui_selector_text = "95"
                -- ui_selector_text = "96"
                -- ui_selector_text = "97"
                -- ui_selector_text = "98"
                -- ui_selector_text = "99"
                -- ui_selector_text = "100"
                -- ui_selector_text = "All"
                -- default = 100
                -- midi_cc = remote_only
				"/custom_properties/op3_num_harmonics",
			    -- ui_name = "Op 3 Number of Harmonics"
			    -- short_ui_name = "3 Num H"
			    -- shortest_ui_name = "3 NH"
			    -- ui_selector_text = "1"
			    -- ui_selector_text = "2"
			    -- ui_selector_text = "3"
                -- ui_selector_text = "4"
                -- ui_selector_text = "5"
                -- ui_selector_text = "6"
                -- ui_selector_text = "7"
                -- ui_selector_text = "8"
                -- ui_selector_text = "9"
                -- ui_selector_text = "10"
                -- ui_selector_text = "11"
                -- ui_selector_text = "12"
                -- ui_selector_text = "13"
                -- ui_selector_text = "14"
                -- ui_selector_text = "15"
                -- ui_selector_text = "16"
                -- ui_selector_text = "17"
                -- ui_selector_text = "18"
                -- ui_selector_text = "19"
                -- ui_selector_text = "20"
                -- ui_selector_text = "21"
                -- ui_selector_text = "22"
                -- ui_selector_text = "23"
                -- ui_selector_text = "24"
                -- ui_selector_text = "25"
                -- ui_selector_text = "26"
                -- ui_selector_text = "27"
                -- ui_selector_text = "28"
                -- ui_selector_text = "29"
                -- ui_selector_text = "30"
                -- ui_selector_text = "31"
                -- ui_selector_text = "32"
                -- ui_selector_text = "33"
                -- ui_selector_text = "34"
                -- ui_selector_text = "35"
                -- ui_selector_text = "36"
                -- ui_selector_text = "37"
                -- ui_selector_text = "38"
                -- ui_selector_text = "39"
                -- ui_selector_text = "40"
                -- ui_selector_text = "41"
                -- ui_selector_text = "42"
                -- ui_selector_text = "43"
                -- ui_selector_text = "44"
                -- ui_selector_text = "45"
                -- ui_selector_text = "46"
                -- ui_selector_text = "47"
                -- ui_selector_text = "48"
                -- ui_selector_text = "49"
                -- ui_selector_text = "50"
                -- ui_selector_text = "51"
                -- ui_selector_text = "52"
                -- ui_selector_text = "53"
                -- ui_selector_text = "54"
                -- ui_selector_text = "55"
                -- ui_selector_text = "56"
                -- ui_selector_text = "57"
                -- ui_selector_text = "58"
                -- ui_selector_text = "59"
                -- ui_selector_text = "60"
                -- ui_selector_text = "61"
                -- ui_selector_text = "62"
                -- ui_selector_text = "63"
                -- ui_selector_text = "64"
                -- ui_selector_text = "65"
                -- ui_selector_text = "66"
                -- ui_selector_text = "67"
                -- ui_selector_text = "68"
                -- ui_selector_text = "69"
                -- ui_selector_text = "70"
                -- ui_selector_text = "71"
                -- ui_selector_text = "72"
                -- ui_selector_text = "73"
                -- ui_selector_text = "74"
                -- ui_selector_text = "75"
                -- ui_selector_text = "76"
                -- ui_selector_text = "77"
                -- ui_selector_text = "78"
                -- ui_selector_text = "79"
                -- ui_selector_text = "80"
                -- ui_selector_text = "81"
                -- ui_selector_text = "82"
                -- ui_selector_text = "83"
                -- ui_selector_text = "84"
                -- ui_selector_text = "85"
                -- ui_selector_text = "86"
                -- ui_selector_text = "87"
                -- ui_selector_text = "88"
                -- ui_selector_text = "89"
                -- ui_selector_text = "90"
                -- ui_selector_text = "91"
                -- ui_selector_text = "92"
                -- ui_selector_text = "93"
                -- ui_selector_text = "94"
                -- ui_selector_text = "95"
                -- ui_selector_text = "96"
                -- ui_selector_text = "97"
                -- ui_selector_text = "98"
                -- ui_selector_text = "99"
                -- ui_selector_text = "100"
                -- ui_selector_text = "All"
                -- default = 100
                -- midi_cc = remote_only
				"/custom_properties/op4_num_harmonics",
			    -- ui_name = "Op 4 Number of Harmonics"
			    -- short_ui_name = "4 Num H"
			    -- shortest_ui_name = "4 NH"
			    -- ui_selector_text = "1"
			    -- ui_selector_text = "2"
			    -- ui_selector_text = "3"
                -- ui_selector_text = "4"
                -- ui_selector_text = "5"
                -- ui_selector_text = "6"
                -- ui_selector_text = "7"
                -- ui_selector_text = "8"
                -- ui_selector_text = "9"
                -- ui_selector_text = "10"
                -- ui_selector_text = "11"
                -- ui_selector_text = "12"
                -- ui_selector_text = "13"
                -- ui_selector_text = "14"
                -- ui_selector_text = "15"
                -- ui_selector_text = "16"
                -- ui_selector_text = "17"
                -- ui_selector_text = "18"
                -- ui_selector_text = "19"
                -- ui_selector_text = "20"
                -- ui_selector_text = "21"
                -- ui_selector_text = "22"
                -- ui_selector_text = "23"
                -- ui_selector_text = "24"
                -- ui_selector_text = "25"
                -- ui_selector_text = "26"
                -- ui_selector_text = "27"
                -- ui_selector_text = "28"
                -- ui_selector_text = "29"
                -- ui_selector_text = "30"
                -- ui_selector_text = "31"
                -- ui_selector_text = "32"
                -- ui_selector_text = "33"
                -- ui_selector_text = "34"
                -- ui_selector_text = "35"
                -- ui_selector_text = "36"
                -- ui_selector_text = "37"
                -- ui_selector_text = "38"
                -- ui_selector_text = "39"
                -- ui_selector_text = "40"
                -- ui_selector_text = "41"
                -- ui_selector_text = "42"
                -- ui_selector_text = "43"
                -- ui_selector_text = "44"
                -- ui_selector_text = "45"
                -- ui_selector_text = "46"
                -- ui_selector_text = "47"
                -- ui_selector_text = "48"
                -- ui_selector_text = "49"
                -- ui_selector_text = "50"
                -- ui_selector_text = "51"
                -- ui_selector_text = "52"
                -- ui_selector_text = "53"
                -- ui_selector_text = "54"
                -- ui_selector_text = "55"
                -- ui_selector_text = "56"
                -- ui_selector_text = "57"
                -- ui_selector_text = "58"
                -- ui_selector_text = "59"
                -- ui_selector_text = "60"
                -- ui_selector_text = "61"
                -- ui_selector_text = "62"
                -- ui_selector_text = "63"
                -- ui_selector_text = "64"
                -- ui_selector_text = "65"
                -- ui_selector_text = "66"
                -- ui_selector_text = "67"
                -- ui_selector_text = "68"
                -- ui_selector_text = "69"
                -- ui_selector_text = "70"
                -- ui_selector_text = "71"
                -- ui_selector_text = "72"
                -- ui_selector_text = "73"
                -- ui_selector_text = "74"
                -- ui_selector_text = "75"
                -- ui_selector_text = "76"
                -- ui_selector_text = "77"
                -- ui_selector_text = "78"
                -- ui_selector_text = "79"
                -- ui_selector_text = "80"
                -- ui_selector_text = "81"
                -- ui_selector_text = "82"
                -- ui_selector_text = "83"
                -- ui_selector_text = "84"
                -- ui_selector_text = "85"
                -- ui_selector_text = "86"
                -- ui_selector_text = "87"
                -- ui_selector_text = "88"
                -- ui_selector_text = "89"
                -- ui_selector_text = "90"
                -- ui_selector_text = "91"
                -- ui_selector_text = "92"
                -- ui_selector_text = "93"
                -- ui_selector_text = "94"
                -- ui_selector_text = "95"
                -- ui_selector_text = "96"
                -- ui_selector_text = "97"
                -- ui_selector_text = "98"
                -- ui_selector_text = "99"
                -- ui_selector_text = "100"
                -- ui_selector_text = "All"
                -- default = 100
                -- midi_cc = remote_only
				"/custom_properties/op5_num_harmonics",
			    -- ui_name = "Op 5 Number of Harmonics"
			    -- short_ui_name = "5 Num H"
			    -- shortest_ui_name = "5 NH"
			    -- ui_selector_text = "1"
			    -- ui_selector_text = "2"
			    -- ui_selector_text = "3"
                -- ui_selector_text = "4"
                -- ui_selector_text = "5"
                -- ui_selector_text = "6"
                -- ui_selector_text = "7"
                -- ui_selector_text = "8"
                -- ui_selector_text = "9"
                -- ui_selector_text = "10"
                -- ui_selector_text = "11"
                -- ui_selector_text = "12"
                -- ui_selector_text = "13"
                -- ui_selector_text = "14"
                -- ui_selector_text = "15"
                -- ui_selector_text = "16"
                -- ui_selector_text = "17"
                -- ui_selector_text = "18"
                -- ui_selector_text = "19"
                -- ui_selector_text = "20"
                -- ui_selector_text = "21"
                -- ui_selector_text = "22"
                -- ui_selector_text = "23"
                -- ui_selector_text = "24"
                -- ui_selector_text = "25"
                -- ui_selector_text = "26"
                -- ui_selector_text = "27"
                -- ui_selector_text = "28"
                -- ui_selector_text = "29"
                -- ui_selector_text = "30"
                -- ui_selector_text = "31"
                -- ui_selector_text = "32"
                -- ui_selector_text = "33"
                -- ui_selector_text = "34"
                -- ui_selector_text = "35"
                -- ui_selector_text = "36"
                -- ui_selector_text = "37"
                -- ui_selector_text = "38"
                -- ui_selector_text = "39"
                -- ui_selector_text = "40"
                -- ui_selector_text = "41"
                -- ui_selector_text = "42"
                -- ui_selector_text = "43"
                -- ui_selector_text = "44"
                -- ui_selector_text = "45"
                -- ui_selector_text = "46"
                -- ui_selector_text = "47"
                -- ui_selector_text = "48"
                -- ui_selector_text = "49"
                -- ui_selector_text = "50"
                -- ui_selector_text = "51"
                -- ui_selector_text = "52"
                -- ui_selector_text = "53"
                -- ui_selector_text = "54"
                -- ui_selector_text = "55"
                -- ui_selector_text = "56"
                -- ui_selector_text = "57"
                -- ui_selector_text = "58"
                -- ui_selector_text = "59"
                -- ui_selector_text = "60"
                -- ui_selector_text = "61"
                -- ui_selector_text = "62"
                -- ui_selector_text = "63"
                -- ui_selector_text = "64"
                -- ui_selector_text = "65"
                -- ui_selector_text = "66"
                -- ui_selector_text = "67"
                -- ui_selector_text = "68"
                -- ui_selector_text = "69"
                -- ui_selector_text = "70"
                -- ui_selector_text = "71"
                -- ui_selector_text = "72"
                -- ui_selector_text = "73"
                -- ui_selector_text = "74"
                -- ui_selector_text = "75"
                -- ui_selector_text = "76"
                -- ui_selector_text = "77"
                -- ui_selector_text = "78"
                -- ui_selector_text = "79"
                -- ui_selector_text = "80"
                -- ui_selector_text = "81"
                -- ui_selector_text = "82"
                -- ui_selector_text = "83"
                -- ui_selector_text = "84"
                -- ui_selector_text = "85"
                -- ui_selector_text = "86"
                -- ui_selector_text = "87"
                -- ui_selector_text = "88"
                -- ui_selector_text = "89"
                -- ui_selector_text = "90"
                -- ui_selector_text = "91"
                -- ui_selector_text = "92"
                -- ui_selector_text = "93"
                -- ui_selector_text = "94"
                -- ui_selector_text = "95"
                -- ui_selector_text = "96"
                -- ui_selector_text = "97"
                -- ui_selector_text = "98"
                -- ui_selector_text = "99"
                -- ui_selector_text = "100"
                -- ui_selector_text = "All"
                -- default = 100
                -- midi_cc = remote_only
				"/custom_properties/op6_num_harmonics",
			    -- ui_name = "Op 6 Number of Harmonics"
			    -- short_ui_name = "6 Num H"
			    -- shortest_ui_name = "6 NH"
			    -- ui_selector_text = "1"
			    -- ui_selector_text = "2"
			    -- ui_selector_text = "3"
                -- ui_selector_text = "4"
                -- ui_selector_text = "5"
                -- ui_selector_text = "6"
                -- ui_selector_text = "7"
                -- ui_selector_text = "8"
                -- ui_selector_text = "9"
                -- ui_selector_text = "10"
                -- ui_selector_text = "11"
                -- ui_selector_text = "12"
                -- ui_selector_text = "13"
                -- ui_selector_text = "14"
                -- ui_selector_text = "15"
                -- ui_selector_text = "16"
                -- ui_selector_text = "17"
                -- ui_selector_text = "18"
                -- ui_selector_text = "19"
                -- ui_selector_text = "20"
                -- ui_selector_text = "21"
                -- ui_selector_text = "22"
                -- ui_selector_text = "23"
                -- ui_selector_text = "24"
                -- ui_selector_text = "25"
                -- ui_selector_text = "26"
                -- ui_selector_text = "27"
                -- ui_selector_text = "28"
                -- ui_selector_text = "29"
                -- ui_selector_text = "30"
                -- ui_selector_text = "31"
                -- ui_selector_text = "32"
                -- ui_selector_text = "33"
                -- ui_selector_text = "34"
                -- ui_selector_text = "35"
                -- ui_selector_text = "36"
                -- ui_selector_text = "37"
                -- ui_selector_text = "38"
                -- ui_selector_text = "39"
                -- ui_selector_text = "40"
                -- ui_selector_text = "41"
                -- ui_selector_text = "42"
                -- ui_selector_text = "43"
                -- ui_selector_text = "44"
                -- ui_selector_text = "45"
                -- ui_selector_text = "46"
                -- ui_selector_text = "47"
                -- ui_selector_text = "48"
                -- ui_selector_text = "49"
                -- ui_selector_text = "50"
                -- ui_selector_text = "51"
                -- ui_selector_text = "52"
                -- ui_selector_text = "53"
                -- ui_selector_text = "54"
                -- ui_selector_text = "55"
                -- ui_selector_text = "56"
                -- ui_selector_text = "57"
                -- ui_selector_text = "58"
                -- ui_selector_text = "59"
                -- ui_selector_text = "60"
                -- ui_selector_text = "61"
                -- ui_selector_text = "62"
                -- ui_selector_text = "63"
                -- ui_selector_text = "64"
                -- ui_selector_text = "65"
                -- ui_selector_text = "66"
                -- ui_selector_text = "67"
                -- ui_selector_text = "68"
                -- ui_selector_text = "69"
                -- ui_selector_text = "70"
                -- ui_selector_text = "71"
                -- ui_selector_text = "72"
                -- ui_selector_text = "73"
                -- ui_selector_text = "74"
                -- ui_selector_text = "75"
                -- ui_selector_text = "76"
                -- ui_selector_text = "77"
                -- ui_selector_text = "78"
                -- ui_selector_text = "79"
                -- ui_selector_text = "80"
                -- ui_selector_text = "81"
                -- ui_selector_text = "82"
                -- ui_selector_text = "83"
                -- ui_selector_text = "84"
                -- ui_selector_text = "85"
                -- ui_selector_text = "86"
                -- ui_selector_text = "87"
                -- ui_selector_text = "88"
                -- ui_selector_text = "89"
                -- ui_selector_text = "90"
                -- ui_selector_text = "91"
                -- ui_selector_text = "92"
                -- ui_selector_text = "93"
                -- ui_selector_text = "94"
                -- ui_selector_text = "95"
                -- ui_selector_text = "96"
                -- ui_selector_text = "97"
                -- ui_selector_text = "98"
                -- ui_selector_text = "99"
                -- ui_selector_text = "100"
                -- ui_selector_text = "All"
                -- default = 100
                -- midi_cc = remote_only
			},
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Shape/Knob_Harm",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
            value_switch = "/custom_properties/operator_select",
			values = {
				"/custom_properties/op1_ratio",
			    -- ui_name = "Op 1 Ratio"
                -- short_ui_name = "1 Ratio"
                -- shortest_ui_name = "1 R"
			    -- min = 1
                -- max = 6
                -- stepped = true
                -- midi_cc = remote_only
				"/custom_properties/op2_ratio",
			    -- ui_name = "Op 2 Ratio"
                -- short_ui_name = "2 Ratio"
                -- shortest_ui_name = "2 R"
			    -- min = 1
                -- max = 6
                -- stepped = true
                -- midi_cc = remote_only
				"/custom_properties/op3_ratio",
			    -- ui_name = "Op 3 Ratio"
                -- short_ui_name = "3 Ratio"
                -- shortest_ui_name = "3 R"
			    -- min = 1
                -- max = 6
                -- stepped = true
                -- midi_cc = remote_only
				"/custom_properties/op4_ratio",
			    -- ui_name = "Op 4 Ratio"
                -- short_ui_name = "4 Ratio"
                -- shortest_ui_name = "4 R"
			    -- min = 1
                -- max = 6
                -- stepped = true
                -- midi_cc = remote_only
                "/custom_properties/op5_ratio",
			    -- ui_name = "Op 5 Ratio"
                -- short_ui_name = "5 Ratio"
                -- shortest_ui_name = "5 R"
			    -- min = 1
                -- max = 6
                -- stepped = true
                -- midi_cc = remote_only
                "/custom_properties/op6_ratio",
			    -- ui_name = "Op 6 Ratio"
                -- short_ui_name = "6 Ratio"
                -- shortest_ui_name = "6 R"
			    -- min = 1
                -- max = 6
                -- stepped = true
                -- midi_cc = remote_only
            },
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Shape/Knob_Phase",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
            value_switch = "/custom_properties/operator_select",
			values = {
				"/custom_properties/op1_phase_coherence",
			    -- ui_name = "Op 1 Phase Coherence"
                -- short_ui_name = "1 Coher"
                -- shortest_ui_name = "1 C"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 10
                -- midi_cc = remote_only
				"/custom_properties/op2_phase_coherence",
			    -- ui_name = "Op 2 Phase Coherence"
                -- short_ui_name = "2 Coher"
                -- shortest_ui_name = "2 C"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 10
                -- midi_cc = remote_only
				"/custom_properties/op3_phase_coherence",
			    -- ui_name = "Op 3 Phase Coherence"
                -- short_ui_name = "3 Coher"
                -- shortest_ui_name = "3 C"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 10
                -- midi_cc = remote_only
				"/custom_properties/op4_phase_coherence",
			    -- ui_name = "Op 4 Phase Coherence"
                -- short_ui_name = "4 Coher"
                -- shortest_ui_name = "4 C"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 10
                -- midi_cc = remote_only
                "/custom_properties/op5_phase_coherence",
			    -- ui_name = "Op 5 Phase Coherence"
                -- short_ui_name = "5 Coher"
                -- shortest_ui_name = "5 C"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 10
                -- midi_cc = remote_only
                "/custom_properties/op6_phase_coherence",
			    -- ui_name = "Op 6 Phase Coherence"
                -- short_ui_name = "6 Coher"
                -- shortest_ui_name = "6 C"
			    -- min = 0
			    -- max = 10
			    -- decimals = 2
                -- default = 10
                -- midi_cc = remote_only
            },
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Shape/Knob_Sync",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
            value_switch = "/custom_properties/operator_select",
			values = {
				"/custom_properties/op1_reset",
			    -- ui_name = "Op 1 Key Reset"
                -- short_ui_name = "1 Reset"
                -- shortest_ui_name = "1 R"
			    -- min = 0
			    -- max = 360
			    -- decimals = 2
                -- default = 0
                -- units = "degrees"
                -- max_text = "Off"
                -- midi_cc = remote_only
				"/custom_properties/op2_reset",
			    -- ui_name = "Op 2 Key Reset"
                -- short_ui_name = "2 Reset"
                -- shortest_ui_name = "2 R"
			    -- min = 0
			    -- max = 360
			    -- decimals = 2
                -- default = 0
                -- units = "degrees"
                -- max_text = "Off"
                -- midi_cc = remote_only
				"/custom_properties/op3_reset",
			    -- ui_name = "Op 3 Key Reset"
                -- short_ui_name = "3 Reset"
                -- shortest_ui_name = "3 R"
			    -- min = 0
			    -- max = 360
			    -- decimals = 2
                -- default = 0
                -- units = "degrees"
                -- max_text = "Off"
                -- midi_cc = remote_only
    			"/custom_properties/op4_reset",
			    -- ui_name = "Op 4 Key Reset"
                -- short_ui_name = "4 Reset"
                -- shortest_ui_name = "4 R"
			    -- min = 0
			    -- max = 360
			    -- decimals = 2
                -- default = 0
                -- units = "degrees"
                -- max_text = "Off"
                -- midi_cc = remote_only
    			"/custom_properties/op5_reset",
			    -- ui_name = "Op 5 Key Reset"
                -- short_ui_name = "5 Reset"
                -- shortest_ui_name = "5 R"
			    -- min = 0
			    -- max = 360
			    -- decimals = 2
                -- default = 0
                -- units = "degrees"
                -- max_text = "Off"
                -- midi_cc = remote_only
    			"/custom_properties/op6_reset",
			    -- ui_name = "Op 6 Key Reset"
                -- short_ui_name = "6 Reset"
                -- shortest_ui_name = "6 R"
			    -- min = 0
			    -- max = 360
			    -- decimals = 2
                -- default = 0
                -- units = "degrees"
                -- max_text = "Off"
                -- midi_cc = remote_only
            },
		},
        -- Unison
        -- ui_group = "Unison"
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Unison/Voices",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value="/custom_properties/unison_voices",
			-- ui_name = "Number of Voices"
			-- short_ui_name = "Voices"
			-- shortest_ui_name = "N V"
			-- min = 1
            -- max = 4
            -- stepped = true
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Unison/Detune",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value="/custom_properties/unison_detune",
			-- ui_name = "Detuning"
			-- short_ui_name = "Detuning"
			-- shortest_ui_name = "DTun"
			-- min = 0
			-- max = 10
			-- decimals = 2
			-- default = 0.0
			-- iir = 0.012
		},
        -- Modifier
        -- ui_group = "Modifier"
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Modifier/X",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value="/custom_properties/modifier_x",
			-- ui_name = "Modifier X"
			-- short_ui_name = "Mod X"
			-- shortest_ui_name = "ModX"
			-- min = -5
			-- max = 5
			-- decimals = 2
			-- default = 0.0
			-- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Modifier/Y",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value="/custom_properties/modifier_y",
			-- ui_name = "Modifier Y"
			-- short_ui_name = "Mod Y"
			-- shortest_ui_name = "ModY"
			-- min = -5
			-- max = 5
			-- decimals = 2
			-- default = 0.0
			-- iir = 0.012
		},
		-- Operator
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Operator/Button_1",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/operator_select",
			index = 0,
			-- min = 0
			-- max = 5
			-- ui_name = "Operator Selection"
			-- short_ui_name = "Op Sel"
			-- shortest_ui_name = "OSel"
            -- callback = operator_select_change
            -- midi_cc = remote_only
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Operator/Button_2",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/operator_select",
			index = 1,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Operator/Button_3",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/operator_select",
			index = 2,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Operator/Button_4",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/operator_select",
			index = 3,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Operator/Button_5",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/operator_select",
			index = 4,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Operator/Button_6",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/operator_select",
			index = 5,
		},
		-- Envelopes
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Envelopes/Button_Pan",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 0,
			-- min = 0
			-- max = 11
            -- default = 5
			-- ui_name = "Envelope/Harmonics Selection"
            -- short_ui_name = "E/H Sel"
            -- shortest_ui_name = "HSel"
            -- midi_cc = remote_only
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Envelopes/Button_Vol",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 1,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Envelopes/Button_Mod",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 2,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Envelopes/Button_Pitch",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 3,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Envelopes/Button_Phase",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 4,
		},
		-- Harmonics
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Harmonics/Button_1_42",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 5,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Harmonics/Button_43_84",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 6,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Harmonics/Button_85_126",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 7,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Harmonics/Button_All",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 8,
		},
        -- Global Envelopes
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Display_Mode/Button_Filt1",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 9,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Display_Mode/Button_Filt2",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 10,
		},
		jbox.radio_button{
			graphics={
				main_node="/root/gui/Display_Mode/Button_Amp",
				boundaries={left=-5, right=5, bottom=-5, top=5}
			},
			value = "/custom_properties/env_harm_select",
			index = 11,
		},
        -- Matrix
        -- ui_group = "Matrix"
	    jbox.radio_button{
			graphics={
				main_node="/root/gui/Matrix/Button_FM",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/fm_rm_select",
            index = 0,
			-- min = 0
			-- max = 1
            -- default = 0
			-- ui_name = "FM/RM Selection"
			-- short_ui_name = "FM/RM"
			-- shortest_ui_name = "FMRM"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
            -- midi_cc = remote_only
		},
	    jbox.radio_button{
			graphics={
				main_node="/root/gui/Matrix/Button_RM",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/fm_rm_select",
            index = 1,
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Matrix/Button_1_Solo",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/op1_solo",
			-- ui_name = "Op 1 Solo"
			-- short_ui_name = "1 Solo"
			-- shortest_ui_name = "1 S"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "Enabled"
            -- midi_cc = remote_only
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Matrix/Button_2_Solo",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/op2_solo",
			-- ui_name = "Op 2 Solo"
			-- short_ui_name = "2 Solo"
			-- shortest_ui_name = "2 S"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "Enabled"
            -- midi_cc = remote_only
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Matrix/Button_3_Solo",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/op3_solo",
			-- ui_name = "Op 3 Solo"
			-- short_ui_name = "3 Solo"
			-- shortest_ui_name = "3 S"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "Enabled"
            -- midi_cc = remote_only
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Matrix/Button_4_Solo",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/op4_solo",
			-- ui_name = "Op 4 Solo"
			-- short_ui_name = "4 Solo"
			-- shortest_ui_name = "4 S"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "Enabled"
            -- midi_cc = remote_only
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Matrix/Button_5_Solo",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/op5_solo",
			-- ui_name = "Op 5 Solo"
			-- short_ui_name = "5 Solo"
			-- shortest_ui_name = "5 S"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "Enabled"
            -- midi_cc = remote_only
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Matrix/Button_6_Solo",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/op6_solo",
			-- ui_name = "Op 6 Solo"
			-- short_ui_name = "6 Solo"
			-- shortest_ui_name = "6 S"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "Enabled"
            -- midi_cc = remote_only
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Matrix/Button_F1_Solo",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/f1_solo",
			-- ui_name = "Filter 1 Solo"
			-- short_ui_name = "F1 Solo"
			-- shortest_ui_name = "F1 S"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "Enabled"
            -- midi_cc = remote_only
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Matrix/Button_F2_Solo",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/f2_solo",
			-- ui_name = "Filter 2 Solo"
			-- short_ui_name = "F2 Solo"
			-- shortest_ui_name = "F2 S"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "Enabled"
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_1_1",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_1_1_fm",
			    -- ui_name = "Op 1 to Op 1 FM"
			    -- short_ui_name = "1-1 FM"
			    -- shortest_ui_name = "1-1F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_1_1_rm",
			    -- ui_name = "Op 1 to Op 1 RM"
			    -- short_ui_name = "1-1 RM"
			    -- shortest_ui_name = "1-1R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_1_2",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_2_1_fm",
			    -- ui_name = "Op 2 to Op 1 FM"
			    -- short_ui_name = "2-1 FM"
			    -- shortest_ui_name = "2-1F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_2_1_rm",
			    -- ui_name = "Op 2 to Op 1 RM"
			    -- short_ui_name = "2-1 RM"
			    -- shortest_ui_name = "2-1R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_1_3",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_3_1_fm",
			    -- ui_name = "Op 3 to Op 1 FM"
			    -- short_ui_name = "3-1 FM"
			    -- shortest_ui_name = "3-1F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_3_1_rm",
			    -- ui_name = "Op 3 to Op 1 RM"
			    -- short_ui_name = "3-1 RM"
			    -- shortest_ui_name = "3-1R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_1_4",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_4_1_fm",
			    -- ui_name = "Op 4 to Op 1 FM"
			    -- short_ui_name = "4-1 FM"
			    -- shortest_ui_name = "4-1F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_4_1_rm",
			    -- ui_name = "Op 4 to Op 1 RM"
			    -- short_ui_name = "4-1 RM"
			    -- shortest_ui_name = "4-1R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_1_5",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_5_1_fm",
			    -- ui_name = "Op 5 to Op 1 FM"
			    -- short_ui_name = "5-1 FM"
			    -- shortest_ui_name = "5-1F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_5_1_rm",
			    -- ui_name = "Op 5 to Op 1 RM"
			    -- short_ui_name = "5-1 RM"
			    -- shortest_ui_name = "5-1R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_1_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_6_1_fm",
			    -- ui_name = "Op 6 to Op 1 FM"
			    -- short_ui_name = "6-1 FM"
			    -- shortest_ui_name = "6-1F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_6_1_rm",
			    -- ui_name = "Op 6 to Op 1 RM"
			    -- short_ui_name = "6-1 RM"
			    -- shortest_ui_name = "6-1R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_2_1",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_1_2_fm",
			    -- ui_name = "Op 1 to Op 2 FM"
			    -- short_ui_name = "1-2 FM"
			    -- shortest_ui_name = "1-2F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_1_2_rm",
			    -- ui_name = "Op 1 to Op 2 RM"
			    -- short_ui_name = "1-2 RM"
			    -- shortest_ui_name = "1-2R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_2_2",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_2_2_fm",
			    -- ui_name = "Op 2 to Op 2 FM"
			    -- short_ui_name = "2-2 FM"
			    -- shortest_ui_name = "2-2F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_2_2_rm",
			    -- ui_name = "Op 2 to Op 2 RM"
			    -- short_ui_name = "2-2 RM"
			    -- shortest_ui_name = "2-2R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_2_3",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_3_2_fm",
			    -- ui_name = "Op 3 to Op 2 FM"
			    -- short_ui_name = "3-2 FM"
			    -- shortest_ui_name = "3-2F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_3_2_rm",
			    -- ui_name = "Op 3 to Op 2 RM"
			    -- short_ui_name = "3-2 RM"
			    -- shortest_ui_name = "3-2R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_2_4",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_4_2_fm",
			    -- ui_name = "Op 4 to Op 2 FM"
			    -- short_ui_name = "4-2 FM"
			    -- shortest_ui_name = "4-2F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_4_2_rm",
			    -- ui_name = "Op 4 to Op 2 RM"
			    -- short_ui_name = "4-2 RM"
			    -- shortest_ui_name = "4-2R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_2_5",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_5_2_fm",
			    -- ui_name = "Op 5 to Op 2 FM"
			    -- short_ui_name = "5-2 FM"
			    -- shortest_ui_name = "5-2F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_5_2_rm",
			    -- ui_name = "Op 5 to Op 2 RM"
			    -- short_ui_name = "5-2 RM"
			    -- shortest_ui_name = "5-2R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_2_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_6_2_fm",
			    -- ui_name = "Op 6 to Op 2 FM"
			    -- short_ui_name = "6-2 FM"
			    -- shortest_ui_name = "6-2F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_6_2_rm",
			    -- ui_name = "Op 6 to Op 2 RM"
			    -- short_ui_name = "6-2 RM"
			    -- shortest_ui_name = "6-2R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_3_1",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_1_3_fm",
			    -- ui_name = "Op 1 to Op 3 FM"
			    -- short_ui_name = "1-3 FM"
			    -- shortest_ui_name = "1-3F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_1_3_rm",
			    -- ui_name = "Op 1 to Op 3 RM"
			    -- short_ui_name = "1-3 RM"
			    -- shortest_ui_name = "1-3R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_3_2",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_2_3_fm",
			    -- ui_name = "Op 2 to Op 3 FM"
			    -- short_ui_name = "2-3 FM"
			    -- shortest_ui_name = "2-3F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_2_3_rm",
			    -- ui_name = "Op 2 to Op 3 RM"
			    -- short_ui_name = "2-3 RM"
			    -- shortest_ui_name = "2-3R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_3_3",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_3_3_fm",
			    -- ui_name = "Op 3 to Op 3 FM"
			    -- short_ui_name = "3-3 FM"
			    -- shortest_ui_name = "3-3F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_3_3_rm",
			    -- ui_name = "Op 3 to Op 3 RM"
			    -- short_ui_name = "3-3 RM"
			    -- shortest_ui_name = "3-3R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_3_4",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_4_3_fm",
			    -- ui_name = "Op 4 to Op 3 FM"
			    -- short_ui_name = "4-3 FM"
			    -- shortest_ui_name = "4-3F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_4_3_rm",
			    -- ui_name = "Op 4 to Op 3 RM"
			    -- short_ui_name = "4-3 RM"
			    -- shortest_ui_name = "4-3R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_3_5",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_5_3_fm",
			    -- ui_name = "Op 5 to Op 3 FM"
			    -- short_ui_name = "5-3 FM"
			    -- shortest_ui_name = "5-3F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_5_3_rm",
			    -- ui_name = "Op 5 to Op 3 RM"
			    -- short_ui_name = "5-3 RM"
			    -- shortest_ui_name = "5-3R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_3_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_6_3_fm",
			    -- ui_name = "Op 6 to Op 3 FM"
			    -- short_ui_name = "6-3 FM"
			    -- shortest_ui_name = "6-3F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_6_3_rm",
			    -- ui_name = "Op 6 to Op 3 RM"
			    -- short_ui_name = "6-3 RM"
			    -- shortest_ui_name = "6-3R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_4_1",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_1_4_fm",
			    -- ui_name = "Op 1 to Op 4 FM"
			    -- short_ui_name = "1-4 FM"
			    -- shortest_ui_name = "1-4F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_1_4_rm",
			    -- ui_name = "Op 1 to Op 4 RM"
			    -- short_ui_name = "1-4 RM"
			    -- shortest_ui_name = "1-4R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_4_2",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_2_4_fm",
			    -- ui_name = "Op 2 to Op 4 FM"
			    -- short_ui_name = "2-4 FM"
			    -- shortest_ui_name = "2-4F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_2_4_rm",
			    -- ui_name = "Op 2 to Op 4 RM"
			    -- short_ui_name = "2-4 RM"
			    -- shortest_ui_name = "2-4R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_4_3",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_3_4_fm",
			    -- ui_name = "Op 3 to Op 4 FM"
			    -- short_ui_name = "3-4 FM"
			    -- shortest_ui_name = "3-4F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_3_4_rm",
			    -- ui_name = "Op 3 to Op 4 RM"
			    -- short_ui_name = "3-4 RM"
			    -- shortest_ui_name = "3-4R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_4_4",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_4_4_fm",
			    -- ui_name = "Op 4 to Op 4 FM"
			    -- short_ui_name = "4-4 FM"
			    -- shortest_ui_name = "4-4F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_4_4_rm",
			    -- ui_name = "Op 4 to Op 4 RM"
			    -- short_ui_name = "4-4 RM"
			    -- shortest_ui_name = "4-4R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_4_5",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_5_4_fm",
			    -- ui_name = "Op 5 to Op 4 FM"
			    -- short_ui_name = "5-4 FM"
			    -- shortest_ui_name = "5-4F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_5_4_rm",
			    -- ui_name = "Op 5 to Op 4 RM"
			    -- short_ui_name = "5-4 RM"
			    -- shortest_ui_name = "5-4R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_4_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_6_4_fm",
			    -- ui_name = "Op 6 to Op 4 FM"
			    -- short_ui_name = "6-4 FM"
			    -- shortest_ui_name = "6-4F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_6_4_rm",
			    -- ui_name = "Op 6 to Op 4 RM"
			    -- short_ui_name = "6-4 RM"
			    -- shortest_ui_name = "6-4R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_5_1",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_1_5_fm",
			    -- ui_name = "Op 1 to Op 5 FM"
			    -- short_ui_name = "1-5 FM"
			    -- shortest_ui_name = "1-5F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_1_5_rm",
			    -- ui_name = "Op 1 to Op 5 RM"
			    -- short_ui_name = "1-5 RM"
			    -- shortest_ui_name = "1-5R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_5_2",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_2_5_fm",
			    -- ui_name = "Op 2 to Op 5 FM"
			    -- short_ui_name = "2-5 FM"
			    -- shortest_ui_name = "2-5F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_2_5_rm",
			    -- ui_name = "Op 2 to Op 5 RM"
			    -- short_ui_name = "2-5 RM"
			    -- shortest_ui_name = "2-5R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_5_3",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_3_5_fm",
			    -- ui_name = "Op 3 to Op 5 FM"
			    -- short_ui_name = "3-5 FM"
			    -- shortest_ui_name = "3-5F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_3_5_rm",
			    -- ui_name = "Op 3 to Op 5 RM"
			    -- short_ui_name = "3-5 RM"
			    -- shortest_ui_name = "3-5R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_5_4",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_4_5_fm",
			    -- ui_name = "Op 4 to Op 5 FM"
			    -- short_ui_name = "4-5 FM"
			    -- shortest_ui_name = "4-5F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_4_5_rm",
			    -- ui_name = "Op 4 to Op 5 RM"
			    -- short_ui_name = "4-5 RM"
			    -- shortest_ui_name = "4-5R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_5_5",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_5_5_fm",
			    -- ui_name = "Op 5 to Op 5 FM"
			    -- short_ui_name = "5-5 FM"
			    -- shortest_ui_name = "5-5F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_5_5_rm",
			    -- ui_name = "Op 5 to Op 5 RM"
			    -- short_ui_name = "5-5 RM"
			    -- shortest_ui_name = "5-5R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_5_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_6_5_fm",
			    -- ui_name = "Op 6 to Op 5 FM"
			    -- short_ui_name = "6-5 FM"
			    -- shortest_ui_name = "6-5F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_6_5_rm",
			    -- ui_name = "Op 6 to Op 5 RM"
			    -- short_ui_name = "6-5 RM"
			    -- shortest_ui_name = "6-5R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_6_1",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_1_6_fm",
			    -- ui_name = "Op 1 to Op 6 FM"
			    -- short_ui_name = "1-6 FM"
			    -- shortest_ui_name = "1-6F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_1_6_rm",
			    -- ui_name = "Op 1 to Op 6 RM"
			    -- short_ui_name = "1-6 RM"
			    -- shortest_ui_name = "1-6R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_6_2",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_2_6_fm",
			    -- ui_name = "Op 2 to Op 6 FM"
			    -- short_ui_name = "2-6 FM"
			    -- shortest_ui_name = "2-6F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_2_6_rm",
			    -- ui_name = "Op 2 to Op 6 RM"
			    -- short_ui_name = "2-6 RM"
			    -- shortest_ui_name = "2-6R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_6_3",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_3_6_fm",
			    -- ui_name = "Op 3 to Op 6 FM"
			    -- short_ui_name = "3-6 FM"
			    -- shortest_ui_name = "3-6F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_3_6_rm",
			    -- ui_name = "Op 3 to Op 6 RM"
			    -- short_ui_name = "3-6 RM"
			    -- shortest_ui_name = "3-6R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_6_4",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_4_6_fm",
			    -- ui_name = "Op 4 to Op 6 FM"
			    -- short_ui_name = "4-6 FM"
			    -- shortest_ui_name = "4-6F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_4_6_rm",
			    -- ui_name = "Op 4 to Op 6 RM"
			    -- short_ui_name = "4-6 RM"
			    -- shortest_ui_name = "4-6R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_6_5",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_5_6_fm",
			    -- ui_name = "Op 5 to Op 6 FM"
			    -- short_ui_name = "5-6 FM"
			    -- shortest_ui_name = "5-6F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_5_6_rm",
			    -- ui_name = "Op 5 to Op 6 RM"
			    -- short_ui_name = "5-6 RM"
			    -- shortest_ui_name = "5-6R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_6_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value_switch = "/custom_properties/fm_rm_select",
			values = {
			    "/custom_properties/matrix_6_6_fm",
			    -- ui_name = "Op 6 to Op 6 FM"
			    -- short_ui_name = "6-6 FM"
			    -- shortest_ui_name = "6-6F"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/matrix_6_6_rm",
			    -- ui_name = "Op 6 to Op 6 RM"
			    -- short_ui_name = "6-6 RM"
			    -- shortest_ui_name = "6-6R"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F1_1",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_1_f1",
			-- ui_name = "Op 1 to Filter 1"
			-- short_ui_name = "Op 1 F1"
			-- shortest_ui_name = "1 F1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F1_2",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_2_f1",
			-- ui_name = "Op 2 to Filter 1"
			-- short_ui_name = "Op 2 F1"
			-- shortest_ui_name = "2 F1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F1_3",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_3_f1",
			-- ui_name = "Op 3 to Filter 1"
			-- short_ui_name = "Op 3 F1"
			-- shortest_ui_name = "3 F1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F1_4",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_4_f1",
			-- ui_name = "Op 4 to Filter 1"
			-- short_ui_name = "Op 4 F1"
			-- shortest_ui_name = "4 F1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F1_5",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_5_f1",
			-- ui_name = "Op 5 to Filter 1"
			-- short_ui_name = "Op 5 F1"
			-- shortest_ui_name = "5 F1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F1_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_6_f1",
			-- ui_name = "Op 6 to Filter 1"
			-- short_ui_name = "Op 6 F1"
			-- shortest_ui_name = "6 F1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F2_1",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_1_f2",
			-- ui_name = "Op 1 to Filter 2"
			-- short_ui_name = "Op 1 F2"
			-- shortest_ui_name = "1 F2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F2_2",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_2_f2",
			-- ui_name = "Op 2 to Filter 2"
			-- short_ui_name = "Op 2 F2"
			-- shortest_ui_name = "2 F2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F2_3",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_3_f2",
			-- ui_name = "Op 3 to Filter 2"
			-- short_ui_name = "Op 3 F2"
			-- shortest_ui_name = "3 F2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F2_4",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_4_f2",
			-- ui_name = "Op 4 to Filter 2"
			-- short_ui_name = "Op 4 F2"
			-- shortest_ui_name = "4 F2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F2_5",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_5_f2",
			-- ui_name = "Op 5 to Filter 2"
			-- short_ui_name = "Op 5 F2"
			-- shortest_ui_name = "5 F2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F2_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_6_f2",
			-- ui_name = "Op 6 to Filter 2"
			-- short_ui_name = "Op 6 F2"
			-- shortest_ui_name = "6 F2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_1_P",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_1_Pan",
			-- ui_name = "Op 1 Pan"
			-- short_ui_name = "Op 1 Pan"
			-- shortest_ui_name = "1 P"
			-- min = -5
			-- max = 5
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_2_P",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_2_Pan",
			-- ui_name = "Op 2 Pan"
			-- short_ui_name = "Op 2 Pan"
			-- shortest_ui_name = "2 P"
			-- min = -5
			-- max = 5
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_3_P",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_3_Pan",
			-- ui_name = "Op 3 Pan"
			-- short_ui_name = "Op 3 Pan"
			-- shortest_ui_name = "3 P"
			-- min = -5
			-- max = 5
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_4_P",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_4_Pan",
			-- ui_name = "Op 4 Pan"
			-- short_ui_name = "Op 4 Pan"
			-- shortest_ui_name = "4 P"
			-- min = -5
			-- max = 5
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_5_P",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_5_Pan",
			-- ui_name = "Op 5 Pan"
			-- short_ui_name = "Op 5 Pan"
			-- shortest_ui_name = "5 P"
			-- min = -5
			-- max = 5
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_6_P",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_6_Pan",
			-- ui_name = "Op 6 Pan"
			-- short_ui_name = "Op 6 Pan"
			-- shortest_ui_name = "6 P"
			-- min = -5
			-- max = 5
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F1_P",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_f1_Pan",
			-- ui_name = "Filter 1 Pan"
			-- short_ui_name = "F1 Pan"
			-- shortest_ui_name = "F1 P"
			-- min = -5
			-- max = 5
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F2_P",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_f2_Pan",
			-- ui_name = "Filter 2 Pan"
			-- short_ui_name = "F2 Pan"
			-- shortest_ui_name = "F2 P"
			-- min = -5
			-- max = 5
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_1_O",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_1_Out",
			-- ui_name = "Op 1 Output"
			-- short_ui_name = "Op 1 Out"
			-- shortest_ui_name = "1 O"
			-- min = 0
			-- max = 10
			-- decimals = 2
            -- value_gen = none
            -- default = 10
            -- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_2_O",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_2_Out",
			-- ui_name = "Op 2 Output"
			-- short_ui_name = "Op 2 Out"
			-- shortest_ui_name = "2 O"
			-- min = 0
			-- max = 10
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_3_O",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_3_Out",
			-- ui_name = "Op 3 Output"
			-- short_ui_name = "Op 3 Out"
			-- shortest_ui_name = "3 O"
			-- min = 0
			-- max = 10
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_4_O",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_4_Out",
			-- ui_name = "Op 4 Output"
			-- short_ui_name = "Op 4 Out"
			-- shortest_ui_name = "4 O"
			-- min = 0
			-- max = 10
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_5_O",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_5_Out",
			-- ui_name = "Op 5 Output"
			-- short_ui_name = "Op 5 Out"
			-- shortest_ui_name = "5 O"
			-- min = 0
			-- max = 10
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_6_O",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_6_Out",
			-- ui_name = "Op 6 Output"
			-- short_ui_name = "Op 6 Out"
			-- shortest_ui_name = "6 O"
			-- min = 0
			-- max = 10
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F1_O",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_f1_Out",
			-- ui_name = "Filter 1 Output"
			-- short_ui_name = "F1 Out"
			-- shortest_ui_name = "F1 O"
			-- min = 0
			-- max = 10
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Matrix/Knob_F2_O",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/matrix_f2_Out",
			-- ui_name = "Filter 2 Output"
			-- short_ui_name = "F2 Out"
			-- shortest_ui_name = "F2 O"
			-- min = 0
			-- max = 10
			-- decimals = 2
            -- value_gen = none
            -- default = 0
            -- iir = 0.012
		},
        -- ui_group = "none"
		-- Magnitude Display
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Waveform_Display/Waveform_Display/Display/Display/Pixels",
			},
			display_width_pixels = 168,
			display_height_pixels = 51,
			draw_function="display_waveform",
			gesture_function="recognize_gesture_waveform",
			values={
				"/custom_properties/waveform_1",
				"/custom_properties/waveform_2", -- no_gen
				"/custom_properties/waveform_3",
				"/custom_properties/waveform_4",
				"/custom_properties/waveform_5",
				"/custom_properties/waveform_6",
				"/custom_properties/waveform_7",
				"/custom_properties/waveform_8",
				"/custom_properties/waveform_9",
				"/custom_properties/waveform_10",
				"/custom_properties/waveform_11",
				"/custom_properties/waveform_12",
				"/custom_properties/waveform_13",
				"/custom_properties/waveform_14",
				"/custom_properties/waveform_15",
				"/custom_properties/waveform_16",
				"/custom_properties/waveform_17",
				"/custom_properties/waveform_18",
				"/custom_properties/waveform_19",
				"/custom_properties/waveform_20",
				"/custom_properties/waveform_21",
				"/custom_properties/waveform_22",
				"/custom_properties/waveform_23",
				"/custom_properties/waveform_24",
				"/custom_properties/waveform_25",
				"/custom_properties/waveform_26",
				"/custom_properties/waveform_27",
				"/custom_properties/waveform_28",
				"/custom_properties/waveform_29",
				"/custom_properties/waveform_30",
				"/custom_properties/waveform_31",
				"/custom_properties/waveform_32",
				"/custom_properties/waveform_33",
				"/custom_properties/waveform_34",
				"/custom_properties/waveform_35",
				"/custom_properties/waveform_36",
				"/custom_properties/waveform_37",
				"/custom_properties/waveform_38",
				"/custom_properties/waveform_39",
				"/custom_properties/waveform_40",
				"/custom_properties/waveform_41",
				"/custom_properties/waveform_42",
				"/custom_properties/waveform_43",
				"/custom_properties/waveform_44",
				"/custom_properties/waveform_45",
				"/custom_properties/waveform_46",
				"/custom_properties/waveform_47",
				"/custom_properties/waveform_48",
				"/custom_properties/waveform_49",
				"/custom_properties/waveform_50",
				"/custom_properties/waveform_51",
				"/custom_properties/waveform_52",
				"/custom_properties/waveform_53",
				"/custom_properties/waveform_54",
				"/custom_properties/waveform_55",
				"/custom_properties/waveform_56",
				"/custom_properties/waveform_57",
				"/custom_properties/waveform_58",
				"/custom_properties/waveform_59",
				"/custom_properties/waveform_60",
				"/custom_properties/waveform_61",
				"/custom_properties/waveform_62",
				"/custom_properties/waveform_63",
				"/custom_properties/waveform_64",
				"/custom_properties/waveform_65",
				"/custom_properties/waveform_66",
				"/custom_properties/waveform_67",
				"/custom_properties/waveform_68",
				"/custom_properties/waveform_69",
				"/custom_properties/waveform_70",
				"/custom_properties/waveform_71",
				"/custom_properties/waveform_72",
				"/custom_properties/waveform_73",
				"/custom_properties/waveform_74",
				"/custom_properties/waveform_75",
				"/custom_properties/waveform_76",
				"/custom_properties/waveform_77",
				"/custom_properties/waveform_78",
				"/custom_properties/waveform_79",
				"/custom_properties/waveform_80",
				"/custom_properties/waveform_81",
				"/custom_properties/waveform_82",
				"/custom_properties/waveform_83",
				"/custom_properties/waveform_84",
				-- operator copy
				"/custom_properties/operator_select",-- yes_gen
				"/custom_properties/op_copy_buffer",
				-- settings
				"/custom_properties/op1_lfo_sync",-- yes_gen
				"/custom_properties/op2_lfo_sync",-- no_gen
				"/custom_properties/op3_lfo_sync",
				"/custom_properties/op4_lfo_sync",
				"/custom_properties/op5_lfo_sync",
				"/custom_properties/op6_lfo_sync",
				
				"/custom_properties/op1_lfo_rate",-- yes_gen
				"/custom_properties/op2_lfo_rate",-- no_gen
				"/custom_properties/op3_lfo_rate",
				"/custom_properties/op4_lfo_rate",
				"/custom_properties/op5_lfo_rate",
				"/custom_properties/op6_lfo_rate",
				
				"/custom_properties/op1_lfo_waveshape",-- yes_gen
				"/custom_properties/op2_lfo_waveshape",-- no_gen
				"/custom_properties/op3_lfo_waveshape",
				"/custom_properties/op4_lfo_waveshape",
				"/custom_properties/op5_lfo_waveshape",
				"/custom_properties/op6_lfo_waveshape",
				
				"/custom_properties/op1_lfo_pan_amount",-- yes_gen
				"/custom_properties/op2_lfo_pan_amount",-- no_gen
				"/custom_properties/op3_lfo_pan_amount",
				"/custom_properties/op4_lfo_pan_amount",
				"/custom_properties/op5_lfo_pan_amount",
				"/custom_properties/op6_lfo_pan_amount",
				
				"/custom_properties/op1_lfo_vol_amount",-- yes_gen
				"/custom_properties/op2_lfo_vol_amount",-- no_gen
				"/custom_properties/op3_lfo_vol_amount",
				"/custom_properties/op4_lfo_vol_amount",
				"/custom_properties/op5_lfo_vol_amount",
				"/custom_properties/op6_lfo_vol_amount",
				
				"/custom_properties/op1_lfo_mod_amount",-- yes_gen
				"/custom_properties/op2_lfo_mod_amount",-- no_gen
				"/custom_properties/op3_lfo_mod_amount",
				"/custom_properties/op4_lfo_mod_amount",
				"/custom_properties/op5_lfo_mod_amount",
				"/custom_properties/op6_lfo_mod_amount",
				
				"/custom_properties/op1_lfo_pitch_amount",-- yes_gen
				"/custom_properties/op2_lfo_pitch_amount",-- no_gen
				"/custom_properties/op3_lfo_pitch_amount",
				"/custom_properties/op4_lfo_pitch_amount",
				"/custom_properties/op5_lfo_pitch_amount",
				"/custom_properties/op6_lfo_pitch_amount",
				
				"/custom_properties/op1_lfo_phase_amount",-- yes_gen
				"/custom_properties/op2_lfo_phase_amount",-- no_gen
				"/custom_properties/op3_lfo_phase_amount",
				"/custom_properties/op4_lfo_phase_amount",
				"/custom_properties/op5_lfo_phase_amount",
				"/custom_properties/op6_lfo_phase_amount",
				
				"/custom_properties/op1_env_pan_amount",-- yes_gen
				"/custom_properties/op2_env_pan_amount",-- no_gen
				"/custom_properties/op3_env_pan_amount",
				"/custom_properties/op4_env_pan_amount",
				"/custom_properties/op5_env_pan_amount",
				"/custom_properties/op6_env_pan_amount",
				
				"/custom_properties/op1_env_vol_amount",-- yes_gen
				"/custom_properties/op2_env_vol_amount",-- no_gen
				"/custom_properties/op3_env_vol_amount",
				"/custom_properties/op4_env_vol_amount",
				"/custom_properties/op5_env_vol_amount",
				"/custom_properties/op6_env_vol_amount",
				
				"/custom_properties/op1_env_mod_amount",-- yes_gen
				"/custom_properties/op2_env_mod_amount",-- no_gen
				"/custom_properties/op3_env_mod_amount",
				"/custom_properties/op4_env_mod_amount",
				"/custom_properties/op5_env_mod_amount",
				"/custom_properties/op6_env_mod_amount",
				
				"/custom_properties/op1_env_pitch_amount",-- yes_gen
				"/custom_properties/op2_env_pitch_amount",-- no_gen
				"/custom_properties/op3_env_pitch_amount",
				"/custom_properties/op4_env_pitch_amount",
				"/custom_properties/op5_env_pitch_amount",
				"/custom_properties/op6_env_pitch_amount",
				
				"/custom_properties/op1_env_phase_amount",-- yes_gen
				"/custom_properties/op2_env_phase_amount",-- no_gen
				"/custom_properties/op3_env_phase_amount",
				"/custom_properties/op4_env_phase_amount",
				"/custom_properties/op5_env_phase_amount",
				"/custom_properties/op6_env_phase_amount",
				
				"/custom_properties/op1_coarse_semitones",-- yes_gen
				"/custom_properties/op2_coarse_semitones",-- no_gen
				"/custom_properties/op3_coarse_semitones",
				"/custom_properties/op4_coarse_semitones",
				"/custom_properties/op5_coarse_semitones",
				"/custom_properties/op6_coarse_semitones",
				
				"/custom_properties/op1_freq_fine",-- yes_gen
				"/custom_properties/op2_freq_fine",-- no_gen
				"/custom_properties/op3_freq_fine",
				"/custom_properties/op4_freq_fine",
				"/custom_properties/op5_freq_fine",
				"/custom_properties/op6_freq_fine",
				
				"/custom_properties/op1_noise_mix",-- yes_gen
				"/custom_properties/op2_noise_mix",-- no_gen
				"/custom_properties/op3_noise_mix",
				"/custom_properties/op4_noise_mix",
				"/custom_properties/op5_noise_mix",
				"/custom_properties/op6_noise_mix",
				
				"/custom_properties/op1_volume",-- yes_gen
				"/custom_properties/op2_volume",-- no_gen
				"/custom_properties/op3_volume",
				"/custom_properties/op4_volume",
				"/custom_properties/op5_volume",
				"/custom_properties/op6_volume",
				
				"/custom_properties/op1_waveshape",-- yes_gen
				"/custom_properties/op2_waveshape",-- no_gen
				"/custom_properties/op3_waveshape",
				"/custom_properties/op4_waveshape",
				"/custom_properties/op5_waveshape",
				"/custom_properties/op6_waveshape",
				
				"/custom_properties/op1_num_harmonics",-- yes_gen
				"/custom_properties/op2_num_harmonics",-- no_gen
				"/custom_properties/op3_num_harmonics",
				"/custom_properties/op4_num_harmonics",
				"/custom_properties/op5_num_harmonics",
				"/custom_properties/op6_num_harmonics",
				
				"/custom_properties/op1_ratio",-- yes_gen
				"/custom_properties/op2_ratio",-- no_gen
				"/custom_properties/op3_ratio",
				"/custom_properties/op4_ratio",
				"/custom_properties/op5_ratio",
				"/custom_properties/op6_ratio",
				
				"/custom_properties/op1_phase_coherence",-- yes_gen
				"/custom_properties/op2_phase_coherence",-- no_gen
				"/custom_properties/op3_phase_coherence",
				"/custom_properties/op4_phase_coherence",
				"/custom_properties/op5_phase_coherence",
				"/custom_properties/op6_phase_coherence",
				
				"/custom_properties/op1_reset",-- yes_gen
				"/custom_properties/op2_reset",-- no_gen
				"/custom_properties/op3_reset",
				"/custom_properties/op4_reset",
				"/custom_properties/op5_reset",
				"/custom_properties/op6_reset",
                -- harmonics
                "/custom_properties/op1_magnitudes",-- yes_gen
                "/custom_properties/op1_phases",
                "/custom_properties/op2_magnitudes",
                "/custom_properties/op2_phases",
                "/custom_properties/op3_magnitudes",
                "/custom_properties/op3_phases",
                "/custom_properties/op4_magnitudes",
                "/custom_properties/op4_phases",
                "/custom_properties/op5_magnitudes",
                "/custom_properties/op5_phases",
                "/custom_properties/op6_magnitudes",
                "/custom_properties/op6_phases",
				"/custom_properties/harmonics_normalization",
                -- pan envelopes
                "/custom_properties/op1_env_pan_level_0",
				"/custom_properties/op1_env_pan_level_1", 
				"/custom_properties/op1_env_pan_level_2",-- no_gen
				"/custom_properties/op1_env_pan_level_3",
				"/custom_properties/op1_env_pan_level_4",
				"/custom_properties/op1_env_pan_level_5",
				"/custom_properties/op1_env_pan_level_6",
				"/custom_properties/op1_env_pan_time_1",  -- yes_gen
				"/custom_properties/op1_env_pan_time_2", -- no_gen
				"/custom_properties/op1_env_pan_time_3",
				"/custom_properties/op1_env_pan_time_4",
				"/custom_properties/op1_env_pan_time_5",
				"/custom_properties/op1_env_pan_time_6",
                "/custom_properties/op1_env_pan_times_synced", -- yes_gen
                "/custom_properties/op1_env_pan_curves",
                "/custom_properties/op1_env_pan_settings",
                "/custom_properties/op1_env_pan_loop_mode",
                "/custom_properties/op2_env_pan_level_0", -- no_gen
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
                "/custom_properties/op2_env_pan_times_synced",
                "/custom_properties/op2_env_pan_curves",
                "/custom_properties/op2_env_pan_settings",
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
                "/custom_properties/op3_env_pan_times_synced",
                "/custom_properties/op3_env_pan_curves",
                "/custom_properties/op3_env_pan_settings",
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
                "/custom_properties/op4_env_pan_times_synced",
                "/custom_properties/op4_env_pan_curves",
                "/custom_properties/op4_env_pan_settings",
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
                "/custom_properties/op5_env_pan_times_synced",
                "/custom_properties/op5_env_pan_curves",
                "/custom_properties/op5_env_pan_settings",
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
                "/custom_properties/op6_env_pan_times_synced",
                "/custom_properties/op6_env_pan_curves",
                "/custom_properties/op6_env_pan_settings",
                "/custom_properties/op6_env_pan_loop_mode",
                -- volume envelopes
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
                "/custom_properties/op1_env_vol_times_synced",
                "/custom_properties/op1_env_vol_curves",
                "/custom_properties/op1_env_vol_settings",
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
                "/custom_properties/op2_env_vol_times_synced",
                "/custom_properties/op2_env_vol_curves",
                "/custom_properties/op2_env_vol_settings",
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
                "/custom_properties/op3_env_vol_times_synced",
                "/custom_properties/op3_env_vol_curves",
                "/custom_properties/op3_env_vol_settings",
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
                "/custom_properties/op4_env_vol_times_synced",
                "/custom_properties/op4_env_vol_curves",
                "/custom_properties/op4_env_vol_settings",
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
                "/custom_properties/op5_env_vol_times_synced",
                "/custom_properties/op5_env_vol_curves",
                "/custom_properties/op5_env_vol_settings",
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
                "/custom_properties/op6_env_vol_times_synced",
                "/custom_properties/op6_env_vol_curves",
                "/custom_properties/op6_env_vol_settings",
                "/custom_properties/op6_env_vol_loop_mode",
                -- mod envelopes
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
                "/custom_properties/op1_env_mod_times_synced",
                "/custom_properties/op1_env_mod_curves",
                "/custom_properties/op1_env_mod_settings",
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
                "/custom_properties/op2_env_mod_times_synced",
                "/custom_properties/op2_env_mod_curves",
                "/custom_properties/op2_env_mod_settings",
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
                "/custom_properties/op3_env_mod_times_synced",
                "/custom_properties/op3_env_mod_curves",
                "/custom_properties/op3_env_mod_settings",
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
                "/custom_properties/op4_env_mod_times_synced",
                "/custom_properties/op4_env_mod_curves",
                "/custom_properties/op4_env_mod_settings",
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
                "/custom_properties/op5_env_mod_times_synced",
                "/custom_properties/op5_env_mod_curves",
                "/custom_properties/op5_env_mod_settings",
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
                "/custom_properties/op6_env_mod_times_synced",
                "/custom_properties/op6_env_mod_curves",
                "/custom_properties/op6_env_mod_settings",
                "/custom_properties/op6_env_mod_loop_mode",
                -- pitch envelopes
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
                "/custom_properties/op1_env_pitch_times_synced",
                "/custom_properties/op1_env_pitch_curves",
                "/custom_properties/op1_env_pitch_settings",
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
                "/custom_properties/op2_env_pitch_times_synced",
                "/custom_properties/op2_env_pitch_curves",
                "/custom_properties/op2_env_pitch_settings",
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
                "/custom_properties/op3_env_pitch_times_synced",
                "/custom_properties/op3_env_pitch_curves",
                "/custom_properties/op3_env_pitch_settings",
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
                "/custom_properties/op4_env_pitch_times_synced",
                "/custom_properties/op4_env_pitch_curves",
                "/custom_properties/op4_env_pitch_settings",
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
                "/custom_properties/op5_env_pitch_times_synced",
                "/custom_properties/op5_env_pitch_curves",
                "/custom_properties/op5_env_pitch_settings",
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
                "/custom_properties/op6_env_pitch_times_synced",
                "/custom_properties/op6_env_pitch_curves",
                "/custom_properties/op6_env_pitch_settings",
                "/custom_properties/op6_env_pitch_loop_mode",
                -- phase envelopes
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
                "/custom_properties/op1_env_phase_times_synced",
                "/custom_properties/op1_env_phase_curves",
                "/custom_properties/op1_env_phase_settings",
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
                "/custom_properties/op2_env_phase_times_synced",
                "/custom_properties/op2_env_phase_curves",
                "/custom_properties/op2_env_phase_settings",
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
                "/custom_properties/op3_env_phase_times_synced",
                "/custom_properties/op3_env_phase_curves",
                "/custom_properties/op3_env_phase_settings",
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
                "/custom_properties/op4_env_phase_times_synced",
                "/custom_properties/op4_env_phase_curves",
                "/custom_properties/op4_env_phase_settings",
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
                "/custom_properties/op5_env_phase_times_synced",
                "/custom_properties/op5_env_phase_curves",
                "/custom_properties/op5_env_phase_settings",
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
                "/custom_properties/op6_env_phase_times_synced",
                "/custom_properties/op6_env_phase_curves",
                "/custom_properties/op6_env_phase_settings",
                "/custom_properties/op6_env_phase_loop_mode",
			},
			-- ui_text = "Copy Operator"
			-- ui_text = "Paste Operator"
			-- ui_text = "Reset Operator"
			-- ui_text = "Change Op 1 Wave"
			-- ui_text = "Change Op 2 Wave"
			-- ui_text = "Change Op 3 Wave"
			-- ui_text = "Change Op 4 Wave"
			-- ui_text = "Change Op 5 Wave"
			-- ui_text = "Change Op 6 Wave"
			-- ui_text = "DX11/TX81Z Snapshot"
			-- ui_text = "VS Waves Snapshot"
        },
		--jbox.number{
			-- value="/custom_properties/waveform_1",
			-- ui_name = "Waveform 1"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_2",
			-- ui_name = "Waveform 2"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_3",
			-- ui_name = "Waveform 3"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_4",
			-- ui_name = "Waveform 4"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_5",
			-- ui_name = "Waveform 5"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_6",
			-- ui_name = "Waveform 6"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_7",
			-- ui_name = "Waveform 7"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_8",
			-- ui_name = "Waveform 8"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_9",
			-- ui_name = "Waveform 9"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_10",
			-- ui_name = "Waveform 10"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_11",
			-- ui_name = "Waveform 11"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_12",
			-- ui_name = "Waveform 12"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_13",
			-- ui_name = "Waveform 13"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_14",
			-- ui_name = "Waveform 14"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_15",
			-- ui_name = "Waveform 15"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_16",
			-- ui_name = "Waveform 16"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_17",
			-- ui_name = "Waveform 17"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_18",
			-- ui_name = "Waveform 18"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_19",
			-- ui_name = "Waveform 19"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_20",
			-- ui_name = "Waveform 20"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_21",
			-- ui_name = "Waveform 21"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_22",
			-- ui_name = "Waveform 22"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_23",
			-- ui_name = "Waveform 23"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_24",
			-- ui_name = "Waveform 24"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_25",
			-- ui_name = "Waveform 25"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_26",
			-- ui_name = "Waveform 26"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_27",
			-- ui_name = "Waveform 27"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_28",
			-- ui_name = "Waveform 28"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_29",
			-- ui_name = "Waveform 29"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_30",
			-- ui_name = "Waveform 30"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_31",
			-- ui_name = "Waveform 31"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_32",
			-- ui_name = "Waveform 32"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_33",
			-- ui_name = "Waveform 33"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_34",
			-- ui_name = "Waveform 34"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_35",
			-- ui_name = "Waveform 35"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_36",
			-- ui_name = "Waveform 36"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_37",
			-- ui_name = "Waveform 37"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_38",
			-- ui_name = "Waveform 38"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_39",
			-- ui_name = "Waveform 39"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_40",
			-- ui_name = "Waveform 40"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_41",
			-- ui_name = "Waveform 41"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_42",
			-- ui_name = "Waveform 42"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_43",
			-- ui_name = "Waveform 43"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_44",
			-- ui_name = "Waveform 44"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_45",
			-- ui_name = "Waveform 45"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_46",
			-- ui_name = "Waveform 46"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_47",
			-- ui_name = "Waveform 47"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_48",
			-- ui_name = "Waveform 48"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_49",
			-- ui_name = "Waveform 49"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_50",
			-- ui_name = "Waveform 50"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_51",
			-- ui_name = "Waveform 51"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_52",
			-- ui_name = "Waveform 52"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_53",
			-- ui_name = "Waveform 53"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_54",
			-- ui_name = "Waveform 54"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_55",
			-- ui_name = "Waveform 55"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_56",
			-- ui_name = "Waveform 56"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_57",
			-- ui_name = "Waveform 57"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_58",
			-- ui_name = "Waveform 58"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_59",
			-- ui_name = "Waveform 59"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_60",
			-- ui_name = "Waveform 60"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_61",
			-- ui_name = "Waveform 61"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_62",
			-- ui_name = "Waveform 62"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_63",
			-- ui_name = "Waveform 63"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_64",
			-- ui_name = "Waveform 64"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_65",
			-- ui_name = "Waveform 65"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_66",
			-- ui_name = "Waveform 66"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_67",
			-- ui_name = "Waveform 67"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_68",
			-- ui_name = "Waveform 68"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_69",
			-- ui_name = "Waveform 69"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_70",
			-- ui_name = "Waveform 70"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_71",
			-- ui_name = "Waveform 71"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_72",
			-- ui_name = "Waveform 72"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_73",
			-- ui_name = "Waveform 73"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_74",
			-- ui_name = "Waveform 74"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_75",
			-- ui_name = "Waveform 75"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_76",
			-- ui_name = "Waveform 76"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_77",
			-- ui_name = "Waveform 77"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_78",
			-- ui_name = "Waveform 78"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_79",
			-- ui_name = "Waveform 79"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_80",
			-- ui_name = "Waveform 80"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_81",
			-- ui_name = "Waveform 81"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_82",
			-- ui_name = "Waveform 82"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_83",
			-- ui_name = "Waveform 83"
			-- rt_owner = true
		--},
		--jbox.number{
			-- value="/custom_properties/waveform_84",
			-- ui_name = "Waveform 84"
			-- rt_owner = true
		--},
        -- Envelope amounts
        -- ui_group = "Operator Envelope Amount"
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Envelopes/Knob_Pan",
				boundaries={left=-6, right=6, bottom=-8, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_env_pan_amount",
			    -- ui_name = "Op 1 Pan Envelope Amount"
			    -- short_ui_name = "1 E Pan"
			    -- shortest_ui_name = "1EPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_env_pan_amount",
			    -- ui_name = "Op 2 Pan Envelope Amount"
			    -- short_ui_name = "2 E Pan"
			    -- shortest_ui_name = "2EPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_env_pan_amount",
			    -- ui_name = "Op 3 Pan Envelope Amount"
			    -- short_ui_name = "3 E Pan"
			    -- shortest_ui_name = "3EPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_env_pan_amount",
			    -- ui_name = "Op 4 Pan Envelope Amount"
			    -- short_ui_name = "4 E Pan"
			    -- shortest_ui_name = "4EPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_env_pan_amount",
			    -- ui_name = "Op 5 Pan Envelope Amount"
			    -- short_ui_name = "5 E Pan"
			    -- shortest_ui_name = "5EPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_env_pan_amount",
			    -- ui_name = "Op 6 Pan Envelope Amount"
			    -- short_ui_name = "6 E Pan"
			    -- shortest_ui_name = "6EPN"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Envelopes/Knob_Vol",
				boundaries={left=-6, right=6, bottom=-8, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_env_vol_amount",
			    -- ui_name = "Op 1 Volume Envelope Amount"
			    -- short_ui_name = "1 E Vol"
			    -- shortest_ui_name = "1EVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_env_vol_amount",
			    -- ui_name = "Op 2 Volume Envelope Amount"
			    -- short_ui_name = "2 E Vol"
			    -- shortest_ui_name = "2EVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_env_vol_amount",
			    -- ui_name = "Op 3 Volume Envelope Amount"
			    -- short_ui_name = "3 E Vol"
			    -- shortest_ui_name = "3EVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_env_vol_amount",
			    -- ui_name = "Op 4 Volume Envelope Amount"
			    -- short_ui_name = "4 E Vol"
			    -- shortest_ui_name = "4EVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_env_vol_amount",
			    -- ui_name = "Op 5 Volume Envelope Amount"
			    -- short_ui_name = "5 E Vol"
			    -- shortest_ui_name = "5EVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_env_vol_amount",
			    -- ui_name = "Op 6 Volume Envelope Amount"
			    -- short_ui_name = "6 E Vol"
			    -- shortest_ui_name = "6EVL"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Envelopes/Knob_Mod",
				boundaries={left=-6, right=6, bottom=-8, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_env_mod_amount",
			    -- ui_name = "Op 1 Modulation Envelope Amount"
			    -- short_ui_name = "1 E Mod"
			    -- shortest_ui_name = "1EMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_env_mod_amount",
			    -- ui_name = "Op 2 Modulation Envelope Amount"
			    -- short_ui_name = "2 E Mod"
			    -- shortest_ui_name = "2EMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_env_mod_amount",
			    -- ui_name = "Op 3 Modulation Envelope Amount"
			    -- short_ui_name = "3 E Mod"
			    -- shortest_ui_name = "3EMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_env_mod_amount",
			    -- ui_name = "Op 4 Modulation Envelope Amount"
			    -- short_ui_name = "4 E Mod"
			    -- shortest_ui_name = "4EMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_env_mod_amount",
			    -- ui_name = "Op 5 Modulation Envelope Amount"
			    -- short_ui_name = "5 E Mod"
			    -- shortest_ui_name = "5EMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_env_mod_amount",
			    -- ui_name = "Op 6 Modulation Envelope Amount"
			    -- short_ui_name = "6 E Mod"
			    -- shortest_ui_name = "6EMD"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Envelopes/Knob_Pitch",
				boundaries={left=-6, right=6, bottom=-8, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_env_pitch_amount",
			    -- ui_name = "Op 1 Pitch Envelope Amount"
			    -- short_ui_name = "1 EPitch"
			    -- shortest_ui_name = "1EPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_env_pitch_amount",
			    -- ui_name = "Op 2 Pitch Envelope Amount"
			    -- short_ui_name = "2 EPitch"
			    -- shortest_ui_name = "2EPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_env_pitch_amount",
			    -- ui_name = "Op 3 Pitch Envelope Amount"
			    -- short_ui_name = "3 EPitch"
			    -- shortest_ui_name = "3EPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_env_pitch_amount",
			    -- ui_name = "Op 4 Pitch Envelope Amount"
			    -- short_ui_name = "4 EPitch"
			    -- shortest_ui_name = "4EPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_env_pitch_amount",
			    -- ui_name = "Op 5 Pitch Envelope Amount"
			    -- short_ui_name = "5 EPitch"
			    -- shortest_ui_name = "5EPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_env_pitch_amount",
			    -- ui_name = "Op 6 Pitch Envelope Amount"
			    -- short_ui_name = "6 EPitch"
			    -- shortest_ui_name = "6EPI"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Envelopes/Knob_Phase",
				boundaries={left=-6, right=6, bottom=-8, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value_switch = "/custom_properties/operator_select",
			values = {
			    "/custom_properties/op1_env_phase_amount",
			    -- ui_name = "Op 1 Phase Envelope Amount"
			    -- short_ui_name = "1 EPhase"
			    -- shortest_ui_name = "1EPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op2_env_phase_amount",
			    -- ui_name = "Op 2 Phase Envelope Amount"
			    -- short_ui_name = "2 EPhase"
			    -- shortest_ui_name = "2EPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op3_env_phase_amount",
			    -- ui_name = "Op 3 Phase Envelope Amount"
			    -- short_ui_name = "3 EPhase"
			    -- shortest_ui_name = "3EPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
			    "/custom_properties/op4_env_phase_amount",
			    -- ui_name = "Op 4 Phase Envelope Amount"
			    -- short_ui_name = "4 EPhase"
			    -- shortest_ui_name = "4EPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op5_env_phase_amount",
			    -- ui_name = "Op 5 Phase Envelope Amount"
			    -- short_ui_name = "5 EPhase"
			    -- shortest_ui_name = "5EPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
                "/custom_properties/op6_env_phase_amount",
			    -- ui_name = "Op 6 Phase Envelope Amount"
			    -- short_ui_name = "6 EPhase"
			    -- shortest_ui_name = "6EPH"
			    -- min = -5
			    -- max = 5
                -- default = 0
			    -- decimals = 2
			    -- iir = 0.012
            },
		},
		--jbox.string{
			-- value="/custom_properties/harmonics_normalization",
			-- ui_name = "Harmonics Normalization"
			-- default = "000000000000"
			-- midi_cc = remote_only
		--},
		--jbox.string{
			-- value="/custom_properties/harmonics_settings",
			-- ui_name = "Harmonics Settings"
			-- default = "0000"
			-- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Harmonics_Display/Harmonics_Display/Display/Display/Pixels",
			},
			display_width_pixels = 288,
			display_height_pixels = 116,
			draw_function="display_env_harm",
			gesture_function="recognize_gesture_env_harm",
			values={
                "/custom_properties/operator_select",
                "/custom_properties/env_harm_select",
				"/custom_properties/op1_waveshape",
				"/custom_properties/op2_waveshape",-- no_gen
				"/custom_properties/op3_waveshape",
				"/custom_properties/op4_waveshape",
				"/custom_properties/op5_waveshape",
				"/custom_properties/op6_waveshape",
                -- harmonics
                "/custom_properties/op1_magnitudes",-- yes_gen
                "/custom_properties/op2_magnitudes",
                "/custom_properties/op3_magnitudes",
                "/custom_properties/op4_magnitudes",
                "/custom_properties/op5_magnitudes",
                "/custom_properties/op6_magnitudes",
                "/custom_properties/op1_phases",
                "/custom_properties/op2_phases",
                "/custom_properties/op3_phases",
                "/custom_properties/op4_phases",
                "/custom_properties/op5_phases",
                "/custom_properties/op6_phases",
                "/custom_properties/op1_sine_magnitudes",-- yes_gen
                "/custom_properties/op2_sine_magnitudes",-- no_gen
                "/custom_properties/op3_sine_magnitudes",
                "/custom_properties/op4_sine_magnitudes",
                "/custom_properties/op5_sine_magnitudes",
                "/custom_properties/op6_sine_magnitudes",
                "/custom_properties/op1_sine_phases",-- yes_gen
                "/custom_properties/op2_sine_phases",-- no_gen
                "/custom_properties/op3_sine_phases",
                "/custom_properties/op4_sine_phases",
                "/custom_properties/op5_sine_phases",
                "/custom_properties/op6_sine_phases",
				"/custom_properties/harmonics_normalization",-- yes_gen
				"/custom_properties/harmonics_settings",
                -- pan envelopes
                "/custom_properties/op1_env_pan_level_0",
				"/custom_properties/op1_env_pan_level_1", 
				"/custom_properties/op1_env_pan_level_2",-- no_gen
				"/custom_properties/op1_env_pan_level_3",
				"/custom_properties/op1_env_pan_level_4",
				"/custom_properties/op1_env_pan_level_5",
				"/custom_properties/op1_env_pan_level_6",
				"/custom_properties/op1_env_pan_time_1",  -- yes_gen
				"/custom_properties/op1_env_pan_time_2", -- no_gen
				"/custom_properties/op1_env_pan_time_3",
				"/custom_properties/op1_env_pan_time_4",
				"/custom_properties/op1_env_pan_time_5",
				"/custom_properties/op1_env_pan_time_6",
                "/custom_properties/op1_env_pan_times_synced", -- yes_gen
                "/custom_properties/op1_env_pan_curves",
                "/custom_properties/op1_env_pan_settings",
                "/custom_properties/op1_env_pan_loop_mode",
                "/custom_properties/op2_env_pan_level_0", -- no_gen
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
                "/custom_properties/op2_env_pan_times_synced",
                "/custom_properties/op2_env_pan_curves",
                "/custom_properties/op2_env_pan_settings",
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
                "/custom_properties/op3_env_pan_times_synced",
                "/custom_properties/op3_env_pan_curves",
                "/custom_properties/op3_env_pan_settings",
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
                "/custom_properties/op4_env_pan_times_synced",
                "/custom_properties/op4_env_pan_curves",
                "/custom_properties/op4_env_pan_settings",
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
                "/custom_properties/op5_env_pan_times_synced",
                "/custom_properties/op5_env_pan_curves",
                "/custom_properties/op5_env_pan_settings",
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
                "/custom_properties/op6_env_pan_times_synced",
                "/custom_properties/op6_env_pan_curves",
                "/custom_properties/op6_env_pan_settings",
                "/custom_properties/op6_env_pan_loop_mode",
                -- volume envelopes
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
                "/custom_properties/op1_env_vol_times_synced",
                "/custom_properties/op1_env_vol_curves",
                "/custom_properties/op1_env_vol_settings",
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
                "/custom_properties/op2_env_vol_times_synced",
                "/custom_properties/op2_env_vol_curves",
                "/custom_properties/op2_env_vol_settings",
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
                "/custom_properties/op3_env_vol_times_synced",
                "/custom_properties/op3_env_vol_curves",
                "/custom_properties/op3_env_vol_settings",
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
                "/custom_properties/op4_env_vol_times_synced",
                "/custom_properties/op4_env_vol_curves",
                "/custom_properties/op4_env_vol_settings",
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
                "/custom_properties/op5_env_vol_times_synced",
                "/custom_properties/op5_env_vol_curves",
                "/custom_properties/op5_env_vol_settings",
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
                "/custom_properties/op6_env_vol_times_synced",
                "/custom_properties/op6_env_vol_curves",
                "/custom_properties/op6_env_vol_settings",
                "/custom_properties/op6_env_vol_loop_mode",
                -- mod envelopes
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
                "/custom_properties/op1_env_mod_times_synced",
                "/custom_properties/op1_env_mod_curves",
                "/custom_properties/op1_env_mod_settings",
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
                "/custom_properties/op2_env_mod_times_synced",
                "/custom_properties/op2_env_mod_curves",
                "/custom_properties/op2_env_mod_settings",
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
                "/custom_properties/op3_env_mod_times_synced",
                "/custom_properties/op3_env_mod_curves",
                "/custom_properties/op3_env_mod_settings",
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
                "/custom_properties/op4_env_mod_times_synced",
                "/custom_properties/op4_env_mod_curves",
                "/custom_properties/op4_env_mod_settings",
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
                "/custom_properties/op5_env_mod_times_synced",
                "/custom_properties/op5_env_mod_curves",
                "/custom_properties/op5_env_mod_settings",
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
                "/custom_properties/op6_env_mod_times_synced",
                "/custom_properties/op6_env_mod_curves",
                "/custom_properties/op6_env_mod_settings",
                "/custom_properties/op6_env_mod_loop_mode",
                -- pitch envelopes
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
                "/custom_properties/op1_env_pitch_times_synced",
                "/custom_properties/op1_env_pitch_curves",
                "/custom_properties/op1_env_pitch_settings",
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
                "/custom_properties/op2_env_pitch_times_synced",
                "/custom_properties/op2_env_pitch_curves",
                "/custom_properties/op2_env_pitch_settings",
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
                "/custom_properties/op3_env_pitch_times_synced",
                "/custom_properties/op3_env_pitch_curves",
                "/custom_properties/op3_env_pitch_settings",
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
                "/custom_properties/op4_env_pitch_times_synced",
                "/custom_properties/op4_env_pitch_curves",
                "/custom_properties/op4_env_pitch_settings",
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
                "/custom_properties/op5_env_pitch_times_synced",
                "/custom_properties/op5_env_pitch_curves",
                "/custom_properties/op5_env_pitch_settings",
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
                "/custom_properties/op6_env_pitch_times_synced",
                "/custom_properties/op6_env_pitch_curves",
                "/custom_properties/op6_env_pitch_settings",
                "/custom_properties/op6_env_pitch_loop_mode",
                -- phase envelopes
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
                "/custom_properties/op1_env_phase_times_synced",
                "/custom_properties/op1_env_phase_curves",
                "/custom_properties/op1_env_phase_settings",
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
                "/custom_properties/op2_env_phase_times_synced",
                "/custom_properties/op2_env_phase_curves",
                "/custom_properties/op2_env_phase_settings",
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
                "/custom_properties/op3_env_phase_times_synced",
                "/custom_properties/op3_env_phase_curves",
                "/custom_properties/op3_env_phase_settings",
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
                "/custom_properties/op4_env_phase_times_synced",
                "/custom_properties/op4_env_phase_curves",
                "/custom_properties/op4_env_phase_settings",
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
                "/custom_properties/op5_env_phase_times_synced",
                "/custom_properties/op5_env_phase_curves",
                "/custom_properties/op5_env_phase_settings",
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
                "/custom_properties/op6_env_phase_times_synced",
                "/custom_properties/op6_env_phase_curves",
                "/custom_properties/op6_env_phase_settings",
                "/custom_properties/op6_env_phase_loop_mode",
               -- filter 1 envelope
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
                "/custom_properties/filter1_env_times_synced",
                "/custom_properties/filter1_env_curves",
                "/custom_properties/filter1_env_settings",
                "/custom_properties/filter1_env_loop_mode",
                -- filter 2 envelope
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
                "/custom_properties/filter2_env_times_synced",
                "/custom_properties/filter2_env_curves",
                "/custom_properties/filter2_env_settings",
                "/custom_properties/filter2_env_loop_mode",
                -- amp envelope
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
                "/custom_properties/amp_env_times_synced",
                "/custom_properties/amp_env_curves",
                "/custom_properties/amp_env_settings",
                "/custom_properties/amp_env_loop_mode",
                -- updating string
                "/custom_properties/updating_string", -- yes_gen
			},
        	-- ui_text = "Fill Magnitudes Above"
			-- ui_text = "Fill Magnitudes Below"
			-- ui_text = "Fill All Magnitudes"
        	-- ui_text = "Clear Magnitudes Above"
			-- ui_text = "Clear Magnitudes Below"
			-- ui_text = "Clear All Magnitudes"
        	-- ui_text = "Randomize Magnitudes Above"
			-- ui_text = "Randomize Magnitudes Below"
			-- ui_text = "Randomize All Magnitudes"
			-- ui_text = "Fade Down Magnitudes Above"
			-- ui_text = "Fade Up Magnitudes Below"
			-- ui_text = "Smooth Magnitudes"
        	-- ui_text = "Clear Phases Above"
			-- ui_text = "Clear Phases Below"
			-- ui_text = "Clear All Phases"
        	-- ui_text = "Randomize Phases Above"
			-- ui_text = "Randomize Phases Below"
			-- ui_text = "Randomize All Phases"
			-- ui_text = "Convert to Sine Harmonics"
			-- ui_text = "Lock No Harmonics"
			-- ui_text = "Lock Odd Harmonics"
			-- ui_text = "Lock Even Harmonics"
    		-- ui_text = "Remove Odd Harmonics"
			-- ui_text = "Remove Even Harmonics"
			-- ui_text = "Shift Up"
			-- ui_text = "Shift Down"
			-- ui_text = "Shift Octave Up"
			-- ui_text = "Shift Octave Down"
			-- ui_text = "Normalize"
			-- ui_text = "dB Scale"
			-- ui_text = "Change Op 1 Magnitudes"
            -- ui_text = "Change Op 2 Magnitudes"
            -- ui_text = "Change Op 3 Magnitudes"
            -- ui_text = "Change Op 4 Magnitudes"
            -- ui_text = "Change Op 5 Magnitudes"
            -- ui_text = "Change Op 6 Magnitudes"
			-- ui_text = "Change Op 1 Phases"
            -- ui_text = "Change Op 2 Phases"
            -- ui_text = "Change Op 3 Phases"
            -- ui_text = "Change Op 4 Phases"
            -- ui_text = "Change Op 5 Phases"
            -- ui_text = "Change Op 6 Phases"
			-- ui_text = "Change Stage 1 Time"
			-- ui_text = "Change Stage 2 Time"
			-- ui_text = "Change Stage 3 Time"
			-- ui_text = "Change Stage 4 Time"
			-- ui_text = "Change Stage 5 Time"
			-- ui_text = "Change Stage 6 Time"
			-- ui_text = "Change Stage 1 Properties"
			-- ui_text = "Change Stage 2 Properties"
			-- ui_text = "Change Stage 3 Properties"
			-- ui_text = "Change Stage 4 Properties"
			-- ui_text = "Change Stage 5 Properties"
			-- ui_text = "Change Stage 6 Properties"
			-- ui_text = "Change Stage 1 Curve"
			-- ui_text = "Change Stage 2 Curve"
			-- ui_text = "Change Stage 3 Curve"
			-- ui_text = "Change Stage 4 Curve"
			-- ui_text = "Change Stage 5 Curve"
			-- ui_text = "Change Stage 6 Curve"
            -- ui_text = "Change Stage 0 Level"
			-- ui_text = "Change Stage 1 Level"
			-- ui_text = "Change Stage 2 Level"
			-- ui_text = "Change Stage 3 Level"
			-- ui_text = "Change Stage 4 Level"
			-- ui_text = "Change Stage 5 Level"
			-- ui_text = "Change Stage 6 Level"
            -- ui_text = "Change Time Mode"
            -- ui_text = "Change Sustain Stage"
            -- ui_text = "Change End Stage"
            -- ui_text = "Change Loop Mode"
            -- ui_text = "Change Loop Sync"
        },
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Corner_Display/Corner_Display/Display/Display/Pixels",
			},
			display_width_pixels = 128,
			display_height_pixels = 28,
			draw_function="display_corner",
			gesture_function="recognize_gesture_corner",
			values={
                "/custom_properties/operator_select",
                "/custom_properties/env_harm_select",
				"/custom_properties/env_copy_buffer",
				"/custom_properties/harm_copy_buffer",
                -- harmonics
                "/custom_properties/op1_magnitudes",
                "/custom_properties/op1_phases",
                "/custom_properties/op2_magnitudes",
                "/custom_properties/op2_phases",
                "/custom_properties/op3_magnitudes",
                "/custom_properties/op3_phases",
                "/custom_properties/op4_magnitudes",
                "/custom_properties/op4_phases",
                "/custom_properties/op5_magnitudes",
                "/custom_properties/op5_phases",
                "/custom_properties/op6_magnitudes",
                "/custom_properties/op6_phases",
				"/custom_properties/harmonics_normalization",
                -- pan envelopes
                "/custom_properties/op1_env_pan_level_0",
				"/custom_properties/op1_env_pan_level_1", 
				"/custom_properties/op1_env_pan_level_2", -- no_gen
				"/custom_properties/op1_env_pan_level_3",
				"/custom_properties/op1_env_pan_level_4",
				"/custom_properties/op1_env_pan_level_5",
				"/custom_properties/op1_env_pan_level_6",
				"/custom_properties/op1_env_pan_time_1", -- yes_gen
				"/custom_properties/op1_env_pan_time_2", -- no_gen
				"/custom_properties/op1_env_pan_time_3",
				"/custom_properties/op1_env_pan_time_4",
				"/custom_properties/op1_env_pan_time_5",
				"/custom_properties/op1_env_pan_time_6",
                "/custom_properties/op1_env_pan_times_synced", -- yes_gen
                "/custom_properties/op1_env_pan_curves",
                "/custom_properties/op1_env_pan_settings",
                "/custom_properties/op1_env_pan_loop_mode",
                "/custom_properties/op2_env_pan_level_0", -- no_gen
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
                "/custom_properties/op2_env_pan_times_synced",
                "/custom_properties/op2_env_pan_curves",
                "/custom_properties/op2_env_pan_settings",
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
                "/custom_properties/op3_env_pan_times_synced",
                "/custom_properties/op3_env_pan_curves",
                "/custom_properties/op3_env_pan_settings",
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
                "/custom_properties/op4_env_pan_times_synced",
                "/custom_properties/op4_env_pan_curves",
                "/custom_properties/op4_env_pan_settings",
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
                "/custom_properties/op5_env_pan_times_synced",
                "/custom_properties/op5_env_pan_curves",
                "/custom_properties/op5_env_pan_settings",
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
                "/custom_properties/op6_env_pan_times_synced",
                "/custom_properties/op6_env_pan_curves",
                "/custom_properties/op6_env_pan_settings",
                "/custom_properties/op6_env_pan_loop_mode",
                -- volume envelopes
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
                "/custom_properties/op1_env_vol_times_synced",
                "/custom_properties/op1_env_vol_curves",
                "/custom_properties/op1_env_vol_settings",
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
                "/custom_properties/op2_env_vol_times_synced",
                "/custom_properties/op2_env_vol_curves",
                "/custom_properties/op2_env_vol_settings",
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
                "/custom_properties/op3_env_vol_times_synced",
                "/custom_properties/op3_env_vol_curves",
                "/custom_properties/op3_env_vol_settings",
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
                "/custom_properties/op4_env_vol_times_synced",
                "/custom_properties/op4_env_vol_curves",
                "/custom_properties/op4_env_vol_settings",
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
                "/custom_properties/op5_env_vol_times_synced",
                "/custom_properties/op5_env_vol_curves",
                "/custom_properties/op5_env_vol_settings",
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
                "/custom_properties/op6_env_vol_times_synced",
                "/custom_properties/op6_env_vol_curves",
                "/custom_properties/op6_env_vol_settings",
                "/custom_properties/op6_env_vol_loop_mode",
                -- mod envelopes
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
                "/custom_properties/op1_env_mod_times_synced",
                "/custom_properties/op1_env_mod_curves",
                "/custom_properties/op1_env_mod_settings",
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
                "/custom_properties/op2_env_mod_times_synced",
                "/custom_properties/op2_env_mod_curves",
                "/custom_properties/op2_env_mod_settings",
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
                "/custom_properties/op3_env_mod_times_synced",
                "/custom_properties/op3_env_mod_curves",
                "/custom_properties/op3_env_mod_settings",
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
                "/custom_properties/op4_env_mod_times_synced",
                "/custom_properties/op4_env_mod_curves",
                "/custom_properties/op4_env_mod_settings",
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
                "/custom_properties/op5_env_mod_times_synced",
                "/custom_properties/op5_env_mod_curves",
                "/custom_properties/op5_env_mod_settings",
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
                "/custom_properties/op6_env_mod_times_synced",
                "/custom_properties/op6_env_mod_curves",
                "/custom_properties/op6_env_mod_settings",
                "/custom_properties/op6_env_mod_loop_mode",
                -- pitch envelopes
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
                "/custom_properties/op1_env_pitch_times_synced",
                "/custom_properties/op1_env_pitch_curves",
                "/custom_properties/op1_env_pitch_settings",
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
                "/custom_properties/op2_env_pitch_times_synced",
                "/custom_properties/op2_env_pitch_curves",
                "/custom_properties/op2_env_pitch_settings",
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
                "/custom_properties/op3_env_pitch_times_synced",
                "/custom_properties/op3_env_pitch_curves",
                "/custom_properties/op3_env_pitch_settings",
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
                "/custom_properties/op4_env_pitch_times_synced",
                "/custom_properties/op4_env_pitch_curves",
                "/custom_properties/op4_env_pitch_settings",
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
                "/custom_properties/op5_env_pitch_times_synced",
                "/custom_properties/op5_env_pitch_curves",
                "/custom_properties/op5_env_pitch_settings",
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
                "/custom_properties/op6_env_pitch_times_synced",
                "/custom_properties/op6_env_pitch_curves",
                "/custom_properties/op6_env_pitch_settings",
                "/custom_properties/op6_env_pitch_loop_mode",
                -- phase envelopes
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
                "/custom_properties/op1_env_phase_times_synced",
                "/custom_properties/op1_env_phase_curves",
                "/custom_properties/op1_env_phase_settings",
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
                "/custom_properties/op2_env_phase_times_synced",
                "/custom_properties/op2_env_phase_curves",
                "/custom_properties/op2_env_phase_settings",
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
                "/custom_properties/op3_env_phase_times_synced",
                "/custom_properties/op3_env_phase_curves",
                "/custom_properties/op3_env_phase_settings",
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
                "/custom_properties/op4_env_phase_times_synced",
                "/custom_properties/op4_env_phase_curves",
                "/custom_properties/op4_env_phase_settings",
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
                "/custom_properties/op5_env_phase_times_synced",
                "/custom_properties/op5_env_phase_curves",
                "/custom_properties/op5_env_phase_settings",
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
                "/custom_properties/op6_env_phase_times_synced",
                "/custom_properties/op6_env_phase_curves",
                "/custom_properties/op6_env_phase_settings",
                "/custom_properties/op6_env_phase_loop_mode",
               -- filter 1 envelope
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
                "/custom_properties/filter1_env_times_synced",
                "/custom_properties/filter1_env_curves",
                "/custom_properties/filter1_env_settings",
                "/custom_properties/filter1_env_loop_mode",
                -- filter 2 envelope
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
                "/custom_properties/filter2_env_times_synced",
                "/custom_properties/filter2_env_curves",
                "/custom_properties/filter2_env_settings",
                "/custom_properties/filter2_env_loop_mode",
                -- amp envelope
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
                "/custom_properties/amp_env_times_synced",
                "/custom_properties/amp_env_curves",
                "/custom_properties/amp_env_settings",
                "/custom_properties/amp_env_loop_mode",
            },
			-- ui_text = "Copy Envelope"
			-- ui_text = "Copy Harmonics"
			-- ui_text = "Paste Envelope"
			-- ui_text = "Paste Harmonics"
			-- ui_text = "Reset Envelope"
			-- ui_text = "Reset Harmonics"
        },
        --jbox.string{
            -- value = "/custom_properties/env_copy_buffer",
            -- ui_name = "Envelope Copy Buffer",
            -- default = "",
			-- persistence = "none"
        --},
        --jbox.string{
            -- value = "/custom_properties/harm_copy_buffer",
            -- ui_name = "Harmonics Copy Buffer",
            -- default = "",
			-- persistence = "none"
        --},
        --jbox.string{
            -- value = "/custom_properties/op_copy_buffer",
            -- ui_name = "Operator Copy Buffer",
            -- default = "",
			-- persistence = "none"
        --},
        -- ui_group = "Envelope"
        -- pan
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_level_0",
			-- ui_name = "Op 1 Pan Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_level_1",
			-- ui_name = "Op 1 Pan Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_level_2",
			-- ui_name = "Op 1 Pan Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_level_3",
			-- ui_name = "Op 1 Pan Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_level_4",
			-- ui_name = "Op 1 Pan Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_level_5",
			-- ui_name = "Op 1 Pan Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_level_6",
			-- ui_name = "Op 1 Pan Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_time_1",
			-- ui_name = "Op 1 Pan Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_time_2",
			-- ui_name = "Op 1 Pan Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_time_3",
			-- ui_name = "Op 1 Pan Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_time_4",
			-- ui_name = "Op 1 Pan Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_time_5",
			-- ui_name = "Op 1 Pan Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pan_time_6",
			-- ui_name = "Op 1 Pan Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op1_env_pan_times_synced",
            -- ui_name = "Op 1 Pan Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_pan_curves",
            -- ui_name = "Op 1 Pan Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_pan_settings",
            -- ui_name = "Op 1 Pan Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op1_env_pan_loop_mode"
			-- ui_name = "Op 1 Pan Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_level_0",
			-- ui_name = "Op 2 Pan Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_level_1",
			-- ui_name = "Op 2 Pan Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_level_2",
			-- ui_name = "Op 2 Pan Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_level_3",
			-- ui_name = "Op 2 Pan Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_level_4",
			-- ui_name = "Op 2 Pan Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_level_5",
			-- ui_name = "Op 2 Pan Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_level_6",
			-- ui_name = "Op 2 Pan Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_time_1",
			-- ui_name = "Op 2 Pan Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_time_2",
			-- ui_name = "Op 2 Pan Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_time_3",
			-- ui_name = "Op 2 Pan Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_time_4",
			-- ui_name = "Op 2 Pan Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_time_5",
			-- ui_name = "Op 2 Pan Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pan_time_6",
			-- ui_name = "Op 2 Pan Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op2_env_pan_times_synced",
            -- ui_name = "Op 2 Pan Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_pan_curves",
            -- ui_name = "Op 2 Pan Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_pan_settings",
            -- ui_name = "Op 2 Pan Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op2_env_pan_loop_mode"
			-- ui_name = "Op 2 Pan Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_level_0",
			-- ui_name = "Op 3 Pan Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_level_1",
			-- ui_name = "Op 3 Pan Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_level_2",
			-- ui_name = "Op 3 Pan Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_level_3",
			-- ui_name = "Op 3 Pan Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_level_4",
			-- ui_name = "Op 3 Pan Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_level_5",
			-- ui_name = "Op 3 Pan Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_level_6",
			-- ui_name = "Op 3 Pan Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_time_1",
			-- ui_name = "Op 3 Pan Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_time_2",
			-- ui_name = "Op 3 Pan Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_time_3",
			-- ui_name = "Op 3 Pan Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_time_4",
			-- ui_name = "Op 3 Pan Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_time_5",
			-- ui_name = "Op 3 Pan Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pan_time_6",
			-- ui_name = "Op 3 Pan Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op3_env_pan_times_synced",
            -- ui_name = "Op 3 Pan Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_pan_curves",
            -- ui_name = "Op 3 Pan Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_pan_settings",
            -- ui_name = "Op 3 Pan Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op3_env_pan_loop_mode"
			-- ui_name = "Op 3 Pan Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_level_0",
			-- ui_name = "Op 4 Pan Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_level_1",
			-- ui_name = "Op 4 Pan Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_level_2",
			-- ui_name = "Op 4 Pan Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_level_3",
			-- ui_name = "Op 4 Pan Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_level_4",
			-- ui_name = "Op 4 Pan Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_level_5",
			-- ui_name = "Op 4 Pan Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_level_6",
			-- ui_name = "Op 4 Pan Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_time_1",
			-- ui_name = "Op 4 Pan Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_time_2",
			-- ui_name = "Op 4 Pan Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_time_3",
			-- ui_name = "Op 4 Pan Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_time_4",
			-- ui_name = "Op 4 Pan Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_time_5",
			-- ui_name = "Op 4 Pan Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pan_time_6",
			-- ui_name = "Op 4 Pan Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op4_env_pan_times_synced",
            -- ui_name = "Op 4 Pan Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_pan_curves",
            -- ui_name = "Op 4 Pan Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_pan_settings",
            -- ui_name = "Op 4 Pan Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op4_env_pan_loop_mode"
			-- ui_name = "Op 4 Pan Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_level_0",
			-- ui_name = "Op 5 Pan Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_level_1",
			-- ui_name = "Op 5 Pan Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_level_2",
			-- ui_name = "Op 5 Pan Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_level_3",
			-- ui_name = "Op 5 Pan Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_level_4",
			-- ui_name = "Op 5 Pan Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_level_5",
			-- ui_name = "Op 5 Pan Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_level_6",
			-- ui_name = "Op 5 Pan Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_time_1",
			-- ui_name = "Op 5 Pan Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_time_2",
			-- ui_name = "Op 5 Pan Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_time_3",
			-- ui_name = "Op 5 Pan Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_time_4",
			-- ui_name = "Op 5 Pan Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_time_5",
			-- ui_name = "Op 5 Pan Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pan_time_6",
			-- ui_name = "Op 5 Pan Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op5_env_pan_times_synced",
            -- ui_name = "Op 5 Pan Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_pan_curves",
            -- ui_name = "Op 5 Pan Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_pan_settings",
            -- ui_name = "Op 5 Pan Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op5_env_pan_loop_mode"
			-- ui_name = "Op 5 Pan Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_level_0",
			-- ui_name = "Op 6 Pan Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_level_1",
			-- ui_name = "Op 6 Pan Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_level_2",
			-- ui_name = "Op 6 Pan Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_level_3",
			-- ui_name = "Op 6 Pan Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_level_4",
			-- ui_name = "Op 6 Pan Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_level_5",
			-- ui_name = "Op 6 Pan Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_level_6",
			-- ui_name = "Op 6 Pan Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_time_1",
			-- ui_name = "Op 6 Pan Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_time_2",
			-- ui_name = "Op 6 Pan Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_time_3",
			-- ui_name = "Op 6 Pan Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_time_4",
			-- ui_name = "Op 6 Pan Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_time_5",
			-- ui_name = "Op 6 Pan Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pan_time_6",
			-- ui_name = "Op 6 Pan Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op6_env_pan_times_synced",
            -- ui_name = "Op 6 Pan Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_pan_curves",
            -- ui_name = "Op 6 Pan Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_pan_settings",
            -- ui_name = "Op 6 Pan Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op6_env_pan_loop_mode"
			-- ui_name = "Op 6 Pan Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},

        -- volume
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_level_0",
			-- ui_name = "Op 1 Volume Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_level_1",
			-- ui_name = "Op 1 Volume Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_level_2",
			-- ui_name = "Op 1 Volume Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_level_3",
			-- ui_name = "Op 1 Volume Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_level_4",
			-- ui_name = "Op 1 Volume Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_level_5",
			-- ui_name = "Op 1 Volume Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_level_6",
			-- ui_name = "Op 1 Volume Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_time_1",
			-- ui_name = "Op 1 Volume Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_time_2",
			-- ui_name = "Op 1 Volume Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_time_3",
			-- ui_name = "Op 1 Volume Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_time_4",
			-- ui_name = "Op 1 Volume Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_time_5",
			-- ui_name = "Op 1 Volume Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_vol_time_6",
			-- ui_name = "Op 1 Volume Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op1_env_vol_times_synced",
            -- ui_name = "Op 1 Volume Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_vol_curves",
            -- ui_name = "Op 1 Volume Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_vol_settings",
            -- ui_name = "Op 1 Volume Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op1_env_vol_loop_mode"
			-- ui_name = "Op 1 Volume Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_level_0",
			-- ui_name = "Op 2 Volume Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_level_1",
			-- ui_name = "Op 2 Volume Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_level_2",
			-- ui_name = "Op 2 Volume Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_level_3",
			-- ui_name = "Op 2 Volume Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_level_4",
			-- ui_name = "Op 2 Volume Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_level_5",
			-- ui_name = "Op 2 Volume Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_level_6",
			-- ui_name = "Op 2 Volume Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_time_1",
			-- ui_name = "Op 2 Volume Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_time_2",
			-- ui_name = "Op 2 Volume Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_time_3",
			-- ui_name = "Op 2 Volume Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_time_4",
			-- ui_name = "Op 2 Volume Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_time_5",
			-- ui_name = "Op 2 Volume Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_vol_time_6",
			-- ui_name = "Op 2 Volume Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op2_env_vol_times_synced",
            -- ui_name = "Op 2 Volume Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_vol_curves",
            -- ui_name = "Op 2 Volume Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_vol_settings",
            -- ui_name = "Op 2 Volume Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op2_env_vol_loop_mode"
			-- ui_name = "Op 2 Volume Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_level_0",
			-- ui_name = "Op 3 Volume Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_level_1",
			-- ui_name = "Op 3 Volume Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_level_2",
			-- ui_name = "Op 3 Volume Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_level_3",
			-- ui_name = "Op 3 Volume Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_level_4",
			-- ui_name = "Op 3 Volume Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_level_5",
			-- ui_name = "Op 3 Volume Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_level_6",
			-- ui_name = "Op 3 Volume Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_time_1",
			-- ui_name = "Op 3 Volume Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_time_2",
			-- ui_name = "Op 3 Volume Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_time_3",
			-- ui_name = "Op 3 Volume Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_time_4",
			-- ui_name = "Op 3 Volume Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_time_5",
			-- ui_name = "Op 3 Volume Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_vol_time_6",
			-- ui_name = "Op 3 Volume Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op3_env_vol_times_synced",
            -- ui_name = "Op 3 Volume Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_vol_curves",
            -- ui_name = "Op 3 Volume Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_vol_settings",
            -- ui_name = "Op 3 Volume Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op3_env_vol_loop_mode"
			-- ui_name = "Op 3 Volume Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_level_0",
			-- ui_name = "Op 4 Volume Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_level_1",
			-- ui_name = "Op 4 Volume Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_level_2",
			-- ui_name = "Op 4 Volume Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_level_3",
			-- ui_name = "Op 4 Volume Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_level_4",
			-- ui_name = "Op 4 Volume Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_level_5",
			-- ui_name = "Op 4 Volume Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_level_6",
			-- ui_name = "Op 4 Volume Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_time_1",
			-- ui_name = "Op 4 Volume Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_time_2",
			-- ui_name = "Op 4 Volume Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_time_3",
			-- ui_name = "Op 4 Volume Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_time_4",
			-- ui_name = "Op 4 Volume Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_time_5",
			-- ui_name = "Op 4 Volume Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_vol_time_6",
			-- ui_name = "Op 4 Volume Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op4_env_vol_times_synced",
            -- ui_name = "Op 4 Volume Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_vol_curves",
            -- ui_name = "Op 4 Volume Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_vol_settings",
            -- ui_name = "Op 4 Volume Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op4_env_vol_loop_mode"
			-- ui_name = "Op 4 Volume Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_level_0",
			-- ui_name = "Op 5 Volume Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_level_1",
			-- ui_name = "Op 5 Volume Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_level_2",
			-- ui_name = "Op 5 Volume Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_level_3",
			-- ui_name = "Op 5 Volume Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_level_4",
			-- ui_name = "Op 5 Volume Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_level_5",
			-- ui_name = "Op 5 Volume Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_level_6",
			-- ui_name = "Op 5 Volume Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_time_1",
			-- ui_name = "Op 5 Volume Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_time_2",
			-- ui_name = "Op 5 Volume Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_time_3",
			-- ui_name = "Op 5 Volume Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_time_4",
			-- ui_name = "Op 5 Volume Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_time_5",
			-- ui_name = "Op 5 Volume Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_vol_time_6",
			-- ui_name = "Op 5 Volume Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op5_env_vol_times_synced",
            -- ui_name = "Op 5 Volume Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_vol_curves",
            -- ui_name = "Op 5 Volume Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_vol_settings",
            -- ui_name = "Op 5 Volume Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op5_env_vol_loop_mode"
			-- ui_name = "Op 5 Volume Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_level_0",
			-- ui_name = "Op 6 Volume Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_level_1",
			-- ui_name = "Op 6 Volume Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_level_2",
			-- ui_name = "Op 6 Volume Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_level_3",
			-- ui_name = "Op 6 Volume Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_level_4",
			-- ui_name = "Op 6 Volume Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_level_5",
			-- ui_name = "Op 6 Volume Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_level_6",
			-- ui_name = "Op 6 Volume Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_time_1",
			-- ui_name = "Op 6 Volume Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_time_2",
			-- ui_name = "Op 6 Volume Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_time_3",
			-- ui_name = "Op 6 Volume Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_time_4",
			-- ui_name = "Op 6 Volume Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_time_5",
			-- ui_name = "Op 6 Volume Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_vol_time_6",
			-- ui_name = "Op 6 Volume Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op6_env_vol_times_synced",
            -- ui_name = "Op 6 Volume Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_vol_curves",
            -- ui_name = "Op 6 Volume Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_vol_settings",
            -- ui_name = "Op 6 Volume Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op6_env_vol_loop_mode"
			-- ui_name = "Op 6 Volume Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},


        -- modulation
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_level_0",
			-- ui_name = "Op 1 Modulation Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_level_1",
			-- ui_name = "Op 1 Modulation Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_level_2",
			-- ui_name = "Op 1 Modulation Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_level_3",
			-- ui_name = "Op 1 Modulation Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_level_4",
			-- ui_name = "Op 1 Modulation Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_level_5",
			-- ui_name = "Op 1 Modulation Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_level_6",
			-- ui_name = "Op 1 Modulation Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_time_1",
			-- ui_name = "Op 1 Modulation Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_time_2",
			-- ui_name = "Op 1 Modulation Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_time_3",
			-- ui_name = "Op 1 Modulation Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_time_4",
			-- ui_name = "Op 1 Modulation Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_time_5",
			-- ui_name = "Op 1 Modulation Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_mod_time_6",
			-- ui_name = "Op 1 Modulation Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op1_env_mod_times_synced",
            -- ui_name = "Op 1 Modulation Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_mod_curves",
            -- ui_name = "Op 1 Modulation Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_mod_settings",
            -- ui_name = "Op 1 Modulation Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op1_env_mod_loop_mode"
			-- ui_name = "Op 1 Modulation Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_level_0",
			-- ui_name = "Op 2 Modulation Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_level_1",
			-- ui_name = "Op 2 Modulation Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_level_2",
			-- ui_name = "Op 2 Modulation Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_level_3",
			-- ui_name = "Op 2 Modulation Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_level_4",
			-- ui_name = "Op 2 Modulation Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_level_5",
			-- ui_name = "Op 2 Modulation Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_level_6",
			-- ui_name = "Op 2 Modulation Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_time_1",
			-- ui_name = "Op 2 Modulation Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_time_2",
			-- ui_name = "Op 2 Modulation Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_time_3",
			-- ui_name = "Op 2 Modulation Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_time_4",
			-- ui_name = "Op 2 Modulation Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_time_5",
			-- ui_name = "Op 2 Modulation Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_mod_time_6",
			-- ui_name = "Op 2 Modulation Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op2_env_mod_times_synced",
            -- ui_name = "Op 2 Modulation Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_mod_curves",
            -- ui_name = "Op 2 Modulation Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_mod_settings",
            -- ui_name = "Op 2 Modulation Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op2_env_mod_loop_mode"
			-- ui_name = "Op 2 Modulation Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_level_0",
			-- ui_name = "Op 3 Modulation Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_level_1",
			-- ui_name = "Op 3 Modulation Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_level_2",
			-- ui_name = "Op 3 Modulation Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_level_3",
			-- ui_name = "Op 3 Modulation Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_level_4",
			-- ui_name = "Op 3 Modulation Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_level_5",
			-- ui_name = "Op 3 Modulation Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_level_6",
			-- ui_name = "Op 3 Modulation Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_time_1",
			-- ui_name = "Op 3 Modulation Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_time_2",
			-- ui_name = "Op 3 Modulation Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_time_3",
			-- ui_name = "Op 3 Modulation Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_time_4",
			-- ui_name = "Op 3 Modulation Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_time_5",
			-- ui_name = "Op 3 Modulation Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_mod_time_6",
			-- ui_name = "Op 3 Modulation Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op3_env_mod_times_synced",
            -- ui_name = "Op 3 Modulation Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_mod_curves",
            -- ui_name = "Op 3 Modulation Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_mod_settings",
            -- ui_name = "Op 3 Modulation Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op3_env_mod_loop_mode"
			-- ui_name = "Op 3 Modulation Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_level_0",
			-- ui_name = "Op 4 Modulation Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_level_1",
			-- ui_name = "Op 4 Modulation Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_level_2",
			-- ui_name = "Op 4 Modulation Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_level_3",
			-- ui_name = "Op 4 Modulation Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_level_4",
			-- ui_name = "Op 4 Modulation Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_level_5",
			-- ui_name = "Op 4 Modulation Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_level_6",
			-- ui_name = "Op 4 Modulation Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_time_1",
			-- ui_name = "Op 4 Modulation Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_time_2",
			-- ui_name = "Op 4 Modulation Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_time_3",
			-- ui_name = "Op 4 Modulation Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_time_4",
			-- ui_name = "Op 4 Modulation Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_time_5",
			-- ui_name = "Op 4 Modulation Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_mod_time_6",
			-- ui_name = "Op 4 Modulation Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op4_env_mod_times_synced",
            -- ui_name = "Op 4 Modulation Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_mod_curves",
            -- ui_name = "Op 4 Modulation Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_mod_settings",
            -- ui_name = "Op 4 Modulation Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op4_env_mod_loop_mode"
			-- ui_name = "Op 4 Modulation Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_level_0",
			-- ui_name = "Op 5 Modulation Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_level_1",
			-- ui_name = "Op 5 Modulation Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_level_2",
			-- ui_name = "Op 5 Modulation Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_level_3",
			-- ui_name = "Op 5 Modulation Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_level_4",
			-- ui_name = "Op 5 Modulation Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_level_5",
			-- ui_name = "Op 5 Modulation Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_level_6",
			-- ui_name = "Op 5 Modulation Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_time_1",
			-- ui_name = "Op 5 Modulation Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_time_2",
			-- ui_name = "Op 5 Modulation Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_time_3",
			-- ui_name = "Op 5 Modulation Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_time_4",
			-- ui_name = "Op 5 Modulation Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_time_5",
			-- ui_name = "Op 5 Modulation Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_mod_time_6",
			-- ui_name = "Op 5 Modulation Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op5_env_mod_times_synced",
            -- ui_name = "Op 5 Modulation Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_mod_curves",
            -- ui_name = "Op 5 Modulation Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_mod_settings",
            -- ui_name = "Op 5 Modulation Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op5_env_mod_loop_mode"
			-- ui_name = "Op 5 Modulation Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_level_0",
			-- ui_name = "Op 6 Modulation Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_level_1",
			-- ui_name = "Op 6 Modulation Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_level_2",
			-- ui_name = "Op 6 Modulation Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_level_3",
			-- ui_name = "Op 6 Modulation Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_level_4",
			-- ui_name = "Op 6 Modulation Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_level_5",
			-- ui_name = "Op 6 Modulation Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_level_6",
			-- ui_name = "Op 6 Modulation Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_time_1",
			-- ui_name = "Op 6 Modulation Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_time_2",
			-- ui_name = "Op 6 Modulation Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_time_3",
			-- ui_name = "Op 6 Modulation Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_time_4",
			-- ui_name = "Op 6 Modulation Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_time_5",
			-- ui_name = "Op 6 Modulation Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_mod_time_6",
			-- ui_name = "Op 6 Modulation Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op6_env_mod_times_synced",
            -- ui_name = "Op 6 Modulation Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_mod_curves",
            -- ui_name = "Op 6 Modulation Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_mod_settings",
            -- ui_name = "Op 6 Modulation Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op6_env_mod_loop_mode"
			-- ui_name = "Op 6 Modulation Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},


        -- pitch
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_level_0",
			-- ui_name = "Op 1 Pitch Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_level_1",
			-- ui_name = "Op 1 Pitch Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_level_2",
			-- ui_name = "Op 1 Pitch Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_level_3",
			-- ui_name = "Op 1 Pitch Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_level_4",
			-- ui_name = "Op 1 Pitch Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_level_5",
			-- ui_name = "Op 1 Pitch Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_level_6",
			-- ui_name = "Op 1 Pitch Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_time_1",
			-- ui_name = "Op 1 Pitch Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_time_2",
			-- ui_name = "Op 1 Pitch Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_time_3",
			-- ui_name = "Op 1 Pitch Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_time_4",
			-- ui_name = "Op 1 Pitch Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_time_5",
			-- ui_name = "Op 1 Pitch Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_pitch_time_6",
			-- ui_name = "Op 1 Pitch Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op1_env_pitch_times_synced",
            -- ui_name = "Op 1 Pitch Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_pitch_curves",
            -- ui_name = "Op 1 Pitch Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_pitch_settings",
            -- ui_name = "Op 1 Pitch Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op1_env_pitch_loop_mode"
			-- ui_name = "Op 1 Pitch Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_level_0",
			-- ui_name = "Op 2 Pitch Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_level_1",
			-- ui_name = "Op 2 Pitch Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_level_2",
			-- ui_name = "Op 2 Pitch Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_level_3",
			-- ui_name = "Op 2 Pitch Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_level_4",
			-- ui_name = "Op 2 Pitch Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_level_5",
			-- ui_name = "Op 2 Pitch Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_level_6",
			-- ui_name = "Op 2 Pitch Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_time_1",
			-- ui_name = "Op 2 Pitch Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_time_2",
			-- ui_name = "Op 2 Pitch Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_time_3",
			-- ui_name = "Op 2 Pitch Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_time_4",
			-- ui_name = "Op 2 Pitch Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_time_5",
			-- ui_name = "Op 2 Pitch Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_pitch_time_6",
			-- ui_name = "Op 2 Pitch Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op2_env_pitch_times_synced",
            -- ui_name = "Op 2 Pitch Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_pitch_curves",
            -- ui_name = "Op 2 Pitch Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_pitch_settings",
            -- ui_name = "Op 2 Pitch Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op2_env_pitch_loop_mode"
			-- ui_name = "Op 2 Pitch Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_level_0",
			-- ui_name = "Op 3 Pitch Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_level_1",
			-- ui_name = "Op 3 Pitch Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_level_2",
			-- ui_name = "Op 3 Pitch Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_level_3",
			-- ui_name = "Op 3 Pitch Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_level_4",
			-- ui_name = "Op 3 Pitch Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_level_5",
			-- ui_name = "Op 3 Pitch Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_level_6",
			-- ui_name = "Op 3 Pitch Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_time_1",
			-- ui_name = "Op 3 Pitch Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_time_2",
			-- ui_name = "Op 3 Pitch Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_time_3",
			-- ui_name = "Op 3 Pitch Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_time_4",
			-- ui_name = "Op 3 Pitch Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_time_5",
			-- ui_name = "Op 3 Pitch Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_pitch_time_6",
			-- ui_name = "Op 3 Pitch Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op3_env_pitch_times_synced",
            -- ui_name = "Op 3 Pitch Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_pitch_curves",
            -- ui_name = "Op 3 Pitch Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_pitch_settings",
            -- ui_name = "Op 3 Pitch Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op3_env_pitch_loop_mode"
			-- ui_name = "Op 3 Pitch Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_level_0",
			-- ui_name = "Op 4 Pitch Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_level_1",
			-- ui_name = "Op 4 Pitch Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_level_2",
			-- ui_name = "Op 4 Pitch Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_level_3",
			-- ui_name = "Op 4 Pitch Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_level_4",
			-- ui_name = "Op 4 Pitch Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_level_5",
			-- ui_name = "Op 4 Pitch Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_level_6",
			-- ui_name = "Op 4 Pitch Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_time_1",
			-- ui_name = "Op 4 Pitch Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_time_2",
			-- ui_name = "Op 4 Pitch Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_time_3",
			-- ui_name = "Op 4 Pitch Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_time_4",
			-- ui_name = "Op 4 Pitch Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_time_5",
			-- ui_name = "Op 4 Pitch Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_pitch_time_6",
			-- ui_name = "Op 4 Pitch Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op4_env_pitch_times_synced",
            -- ui_name = "Op 4 Pitch Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_pitch_curves",
            -- ui_name = "Op 4 Pitch Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_pitch_settings",
            -- ui_name = "Op 4 Pitch Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op4_env_pitch_loop_mode"
			-- ui_name = "Op 4 Pitch Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_level_0",
			-- ui_name = "Op 5 Pitch Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_level_1",
			-- ui_name = "Op 5 Pitch Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_level_2",
			-- ui_name = "Op 5 Pitch Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_level_3",
			-- ui_name = "Op 5 Pitch Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_level_4",
			-- ui_name = "Op 5 Pitch Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_level_5",
			-- ui_name = "Op 5 Pitch Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_level_6",
			-- ui_name = "Op 5 Pitch Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_time_1",
			-- ui_name = "Op 5 Pitch Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_time_2",
			-- ui_name = "Op 5 Pitch Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_time_3",
			-- ui_name = "Op 5 Pitch Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_time_4",
			-- ui_name = "Op 5 Pitch Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_time_5",
			-- ui_name = "Op 5 Pitch Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_pitch_time_6",
			-- ui_name = "Op 5 Pitch Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op5_env_pitch_times_synced",
            -- ui_name = "Op 5 Pitch Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_pitch_curves",
            -- ui_name = "Op 5 Pitch Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_pitch_settings",
            -- ui_name = "Op 5 Pitch Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op5_env_pitch_loop_mode"
			-- ui_name = "Op 5 Pitch Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_level_0",
			-- ui_name = "Op 6 Pitch Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_level_1",
			-- ui_name = "Op 6 Pitch Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_level_2",
			-- ui_name = "Op 6 Pitch Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_level_3",
			-- ui_name = "Op 6 Pitch Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_level_4",
			-- ui_name = "Op 6 Pitch Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_level_5",
			-- ui_name = "Op 6 Pitch Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_level_6",
			-- ui_name = "Op 6 Pitch Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_time_1",
			-- ui_name = "Op 6 Pitch Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_time_2",
			-- ui_name = "Op 6 Pitch Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_time_3",
			-- ui_name = "Op 6 Pitch Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_time_4",
			-- ui_name = "Op 6 Pitch Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_time_5",
			-- ui_name = "Op 6 Pitch Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_pitch_time_6",
			-- ui_name = "Op 6 Pitch Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op6_env_pitch_times_synced",
            -- ui_name = "Op 6 Pitch Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_pitch_curves",
            -- ui_name = "Op 6 Pitch Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_pitch_settings",
            -- ui_name = "Op 6 Pitch Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op6_env_pitch_loop_mode"
			-- ui_name = "Op 6 Pitch Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},


        -- phase
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_level_0",
			-- ui_name = "Op 1 Phase Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_level_1",
			-- ui_name = "Op 1 Phase Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_level_2",
			-- ui_name = "Op 1 Phase Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_level_3",
			-- ui_name = "Op 1 Phase Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_level_4",
			-- ui_name = "Op 1 Phase Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_level_5",
			-- ui_name = "Op 1 Phase Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_level_6",
			-- ui_name = "Op 1 Phase Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_time_1",
			-- ui_name = "Op 1 Phase Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_time_2",
			-- ui_name = "Op 1 Phase Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_time_3",
			-- ui_name = "Op 1 Phase Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_time_4",
			-- ui_name = "Op 1 Phase Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_time_5",
			-- ui_name = "Op 1 Phase Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op1_env_phase_time_6",
			-- ui_name = "Op 1 Phase Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op1_env_phase_times_synced",
            -- ui_name = "Op 1 Phase Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_phase_curves",
            -- ui_name = "Op 1 Phase Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_env_phase_settings",
            -- ui_name = "Op 1 Phase Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op1_env_phase_loop_mode"
			-- ui_name = "Op 1 Phase Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_level_0",
			-- ui_name = "Op 2 Phase Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_level_1",
			-- ui_name = "Op 2 Phase Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_level_2",
			-- ui_name = "Op 2 Phase Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_level_3",
			-- ui_name = "Op 2 Phase Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_level_4",
			-- ui_name = "Op 2 Phase Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_level_5",
			-- ui_name = "Op 2 Phase Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_level_6",
			-- ui_name = "Op 2 Phase Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_time_1",
			-- ui_name = "Op 2 Phase Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_time_2",
			-- ui_name = "Op 2 Phase Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_time_3",
			-- ui_name = "Op 2 Phase Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_time_4",
			-- ui_name = "Op 2 Phase Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_time_5",
			-- ui_name = "Op 2 Phase Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op2_env_phase_time_6",
			-- ui_name = "Op 2 Phase Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op2_env_phase_times_synced",
            -- ui_name = "Op 2 Phase Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_phase_curves",
            -- ui_name = "Op 2 Phase Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_env_phase_settings",
            -- ui_name = "Op 2 Phase Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op2_env_phase_loop_mode"
			-- ui_name = "Op 2 Phase Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_level_0",
			-- ui_name = "Op 3 Phase Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_level_1",
			-- ui_name = "Op 3 Phase Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_level_2",
			-- ui_name = "Op 3 Phase Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_level_3",
			-- ui_name = "Op 3 Phase Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_level_4",
			-- ui_name = "Op 3 Phase Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_level_5",
			-- ui_name = "Op 3 Phase Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_level_6",
			-- ui_name = "Op 3 Phase Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_time_1",
			-- ui_name = "Op 3 Phase Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_time_2",
			-- ui_name = "Op 3 Phase Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_time_3",
			-- ui_name = "Op 3 Phase Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_time_4",
			-- ui_name = "Op 3 Phase Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_time_5",
			-- ui_name = "Op 3 Phase Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op3_env_phase_time_6",
			-- ui_name = "Op 3 Phase Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op3_env_phase_times_synced",
            -- ui_name = "Op 3 Phase Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_phase_curves",
            -- ui_name = "Op 3 Phase Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_env_phase_settings",
            -- ui_name = "Op 3 Phase Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op3_env_phase_loop_mode"
			-- ui_name = "Op 3 Phase Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_level_0",
			-- ui_name = "Op 4 Phase Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_level_1",
			-- ui_name = "Op 4 Phase Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_level_2",
			-- ui_name = "Op 4 Phase Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_level_3",
			-- ui_name = "Op 4 Phase Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_level_4",
			-- ui_name = "Op 4 Phase Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_level_5",
			-- ui_name = "Op 4 Phase Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_level_6",
			-- ui_name = "Op 4 Phase Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_time_1",
			-- ui_name = "Op 4 Phase Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_time_2",
			-- ui_name = "Op 4 Phase Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_time_3",
			-- ui_name = "Op 4 Phase Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_time_4",
			-- ui_name = "Op 4 Phase Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_time_5",
			-- ui_name = "Op 4 Phase Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op4_env_phase_time_6",
			-- ui_name = "Op 4 Phase Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op4_env_phase_times_synced",
            -- ui_name = "Op 4 Phase Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_phase_curves",
            -- ui_name = "Op 4 Phase Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_env_phase_settings",
            -- ui_name = "Op 4 Phase Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op4_env_phase_loop_mode"
			-- ui_name = "Op 4 Phase Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_level_0",
			-- ui_name = "Op 5 Phase Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_level_1",
			-- ui_name = "Op 5 Phase Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_level_2",
			-- ui_name = "Op 5 Phase Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_level_3",
			-- ui_name = "Op 5 Phase Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_level_4",
			-- ui_name = "Op 5 Phase Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_level_5",
			-- ui_name = "Op 5 Phase Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_level_6",
			-- ui_name = "Op 5 Phase Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_time_1",
			-- ui_name = "Op 5 Phase Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_time_2",
			-- ui_name = "Op 5 Phase Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_time_3",
			-- ui_name = "Op 5 Phase Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_time_4",
			-- ui_name = "Op 5 Phase Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_time_5",
			-- ui_name = "Op 5 Phase Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op5_env_phase_time_6",
			-- ui_name = "Op 5 Phase Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op5_env_phase_times_synced",
            -- ui_name = "Op 5 Phase Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_phase_curves",
            -- ui_name = "Op 5 Phase Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_env_phase_settings",
            -- ui_name = "Op 5 Phase Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op5_env_phase_loop_mode"
			-- ui_name = "Op 5 Phase Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_level_0",
			-- ui_name = "Op 6 Phase Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_level_1",
			-- ui_name = "Op 6 Phase Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_level_2",
			-- ui_name = "Op 6 Phase Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_level_3",
			-- ui_name = "Op 6 Phase Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_level_4",
			-- ui_name = "Op 6 Phase Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_level_5",
			-- ui_name = "Op 6 Phase Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_level_6",
			-- ui_name = "Op 6 Phase Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_time_1",
			-- ui_name = "Op 6 Phase Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_time_2",
			-- ui_name = "Op 6 Phase Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_time_3",
			-- ui_name = "Op 6 Phase Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_time_4",
			-- ui_name = "Op 6 Phase Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_time_5",
			-- ui_name = "Op 6 Phase Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/op6_env_phase_time_6",
			-- ui_name = "Op 6 Phase Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/op6_env_phase_times_synced",
            -- ui_name = "Op 6 Phase Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_phase_curves",
            -- ui_name = "Op 6 Phase Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_env_phase_settings",
            -- ui_name = "Op 6 Phase Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/op6_env_phase_loop_mode"
			-- ui_name = "Op 6 Phase Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},


        -- filter 1
		--jbox.number{
			-- value="/custom_properties/filter1_env_level_0",
			-- ui_name = "Filter 1 Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_level_1",
			-- ui_name = "Filter 1 Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 10.0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_level_2",
			-- ui_name = "Filter 1 Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 7.5
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_level_3",
			-- ui_name = "Filter 1 Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_level_4",
			-- ui_name = "Filter 1 Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_level_5",
			-- ui_name = "Filter 1 Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_level_6",
			-- ui_name = "Filter 1 Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_time_1",
			-- ui_name = "Filter 1 Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.5
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_time_2",
			-- ui_name = "Filter 1 Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.5
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_time_3",
			-- ui_name = "Filter 1 Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_time_4",
			-- ui_name = "Filter 1 Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_time_5",
			-- ui_name = "Filter 1 Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter1_env_time_6",
			-- ui_name = "Filter 1 Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/filter1_env_times_synced",
            -- ui_name = "Filter 1 Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/filter1_env_curves",
            -- ui_name = "Filter 1 Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/filter1_env_settings",
            -- ui_name = "Filter 1 Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/filter1_env_loop_mode"
			-- ui_name = "Filter 1 Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},


        -- filter 2
		--jbox.number{
			-- value="/custom_properties/filter2_env_level_0",
			-- ui_name = "Filter 2 Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_level_1",
			-- ui_name = "Filter 2 Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 10.0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_level_2",
			-- ui_name = "Filter 2 Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 7.5
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_level_3",
			-- ui_name = "Filter 2 Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_level_4",
			-- ui_name = "Filter 2 Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_level_5",
			-- ui_name = "Filter 2 Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_level_6",
			-- ui_name = "Filter 2 Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_time_1",
			-- ui_name = "Filter 2 Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.5
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_time_2",
			-- ui_name = "Filter 2 Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.5
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_time_3",
			-- ui_name = "Filter 2 Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_time_4",
			-- ui_name = "Filter 2 Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_time_5",
			-- ui_name = "Filter 2 Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/filter2_env_time_6",
			-- ui_name = "Filter 2 Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/filter2_env_times_synced",
            -- ui_name = "Filter 2 Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/filter2_env_curves",
            -- ui_name = "Filter 2 Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/filter2_env_settings",
            -- ui_name = "Filter 2 Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/filter2_env_loop_mode"
			-- ui_name = "Filter 2 Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},


        -- amp
		--jbox.number{
			-- value="/custom_properties/amp_env_level_0",
			-- ui_name = "Amp Envelope Stage 0 Level"
			-- short_ui_name = "Level 0"
			-- shortest_ui_name = "Lev0"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_level_1",
			-- ui_name = "Amp Envelope Stage 1 Level"
			-- short_ui_name = "Level 1"
			-- shortest_ui_name = "Lev1"
			-- min = 0
			-- max = 10
            -- default = 10.0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_level_2",
			-- ui_name = "Amp Envelope Stage 2 Level"
			-- short_ui_name = "Level 2"
			-- shortest_ui_name = "Lev2"
			-- min = 0
			-- max = 10
            -- default = 7.5
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_level_3",
			-- ui_name = "Amp Envelope Stage 3 Level"
			-- short_ui_name = "Level 3"
			-- shortest_ui_name = "Lev3"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_level_4",
			-- ui_name = "Amp Envelope Stage 4 Level"
			-- short_ui_name = "Level 4"
			-- shortest_ui_name = "Lev4"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_level_5",
			-- ui_name = "Amp Envelope Stage 5 Level"
			-- short_ui_name = "Level 5"
			-- shortest_ui_name = "Lev5"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_level_6",
			-- ui_name = "Amp Envelope Stage 6 Level"
			-- short_ui_name = "Level 6"
			-- shortest_ui_name = "Lev6"
			-- min = 0
			-- max = 10
            -- default = 0
			-- decimals = 2
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_time_1",
			-- ui_name = "Amp Envelope Stage 1 Time"
			-- short_ui_name = "Time 1"
			-- shortest_ui_name = "Tim1"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.5
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_time_2",
			-- ui_name = "Amp Envelope Stage 2 Time"
			-- short_ui_name = "Time 2"
			-- shortest_ui_name = "Tim2"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.5
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_time_3",
			-- ui_name = "Amp Envelope Stage 3 Time"
			-- short_ui_name = "Time 3"
			-- shortest_ui_name = "Tim3"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_time_4",
			-- ui_name = "Amp Envelope Stage 4 Time"
			-- short_ui_name = "Time 4"
			-- shortest_ui_name = "Tim4"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_time_5",
			-- ui_name = "Amp Envelope Stage 5 Time"
			-- short_ui_name = "Time 5"
			-- shortest_ui_name = "Tim5"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
		--jbox.number{
			-- value="/custom_properties/amp_env_time_6",
			-- ui_name = "Amp Envelope Stage 6 Time"
			-- short_ui_name = "Time 6"
			-- shortest_ui_name = "Tim6"
			-- data_to_gui = math.pow(10, -3.0 + 4.0000434272768626696373135275851*data_value) - 0.001
			-- gui_to_data = 0.24999728582466339409682143297594*(math.log10(gui_value + 0.001) + 3.0)
			-- decimals = 3
			-- default = 0.675
			-- units = "s"
		--},
        --jbox.string{
            -- value = "/custom_properties/amp_env_times_synced",
            -- ui_name = "Amp Envelope Times Synced",
            -- default = "050505050505",
        --},
        --jbox.string{
            -- value = "/custom_properties/amp_env_curves",
            -- ui_name = "Amp Envelope Curves",
            -- default = "7e0000007e0000007e0000007e0000007e0000007e000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/amp_env_settings",
            -- ui_name = "Amp Envelope Settings",
            -- default = "01020000",
        --},
		--jbox.number{
			-- value = "/custom_properties/amp_env_loop_mode"
			-- ui_name = "Amp Envelope Loop Mode"
			-- short_ui_name = "Loop"
			-- shortest_ui_name = "Loop"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "16/4"
            -- ui_selector_text = "12/4"
            -- ui_selector_text = "8/4"
            -- ui_selector_text = "7/4"
            -- ui_selector_text = "3/2"
            -- ui_selector_text = "5/4"
            -- ui_selector_text = "4/4"
            -- ui_selector_text = "3/4"
            -- ui_selector_text = "1/2"
            -- ui_selector_text = "3/8"
            -- ui_selector_text = "1/4"
            -- ui_selector_text = "3/16"
            -- ui_selector_text = "1/8T"
            -- ui_selector_text = "1/8"
            -- ui_selector_text = "1/16T"
            -- ui_selector_text = "1/16"
            -- ui_selector_text = "1/32T"
            -- ui_selector_text = "1/32"
            -- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
		--},


        --jbox.string{
            -- value = "/custom_properties/updating_string",
            -- ui_name = "Updating String",
            -- default = "",
            -- persistence = "none",
        --},
        -- Operator 1
        --jbox.string{
            -- value = "/custom_properties/op1_magnitudes",
            -- ui_name = "Op 1 Magnitudes",
            -- default = "7f000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_phases",
            -- ui_name = "Op 1 Phases",
            -- default = "00000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_sine_magnitudes",
            -- ui_name = "Op 1 Sine Magnitudes",
			-- rt_owner = true
        --},
        --jbox.string{
            -- value = "/custom_properties/op1_sine_phases",
            -- ui_name = "Op 1 Sine Phases",
			-- rt_owner = true
        --},
        -- Operator 2
        --jbox.string{
            -- value = "/custom_properties/op2_magnitudes",
            -- ui_name = "Op 2 Magnitudes",
            -- default = "7f000000"
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_phases",
            -- ui_name = "Op 2 Phases",
            -- default = "00000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_sine_magnitudes",
            -- ui_name = "Op 2 Sine Magnitudes",
			-- rt_owner = true
        --},
        --jbox.string{
            -- value = "/custom_properties/op2_sine_phases",
            -- ui_name = "Op 2 Sine Phases",
			-- rt_owner = true
        --},
        -- Operator 3
        --jbox.string{
            -- value = "/custom_properties/op3_magnitudes",
            -- ui_name = "Op 3 Magnitudes",
            -- default = "7f000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_phases",
            -- ui_name = "Op 3 Phases",
            -- default = "00000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_sine_magnitudes",
            -- ui_name = "Op 3 Sine Magnitudes",
			-- rt_owner = true
        --},
        --jbox.string{
            -- value = "/custom_properties/op3_sine_phases",
            -- ui_name = "Op 3 Sine Phases",
			-- rt_owner = true
        --},
        -- Operator 4
        --jbox.string{
            -- value = "/custom_properties/op4_magnitudes",
            -- ui_name = "Op 4 Magnitudes",
            -- default = "7f000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_phases",
            -- ui_name = "Op 4 Phases",
            -- default = "00000000",
        --},        
		--jbox.string{
            -- value = "/custom_properties/op4_sine_magnitudes",
            -- ui_name = "Op 4 Sine Magnitudes",
			-- rt_owner = true
        --},
        --jbox.string{
            -- value = "/custom_properties/op4_sine_phases",
            -- ui_name = "Op 4 Sine Phases",
			-- rt_owner = true
        --},
        -- Operator 5
        --jbox.string{
            -- value = "/custom_properties/op5_magnitudes",
            -- ui_name = "Op 5 Magnitudes",
            -- default = "7f000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_phases",
            -- ui_name = "Op 5 Phases",
            -- default = "00000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_sine_magnitudes",
            -- ui_name = "Op 5 Sine Magnitudes",
			-- rt_owner = true
        --},
        --jbox.string{
            -- value = "/custom_properties/op5_sine_phases",
            -- ui_name = "Op 5 Sine Phases",
			-- rt_owner = true
        --},
        -- Operator 6
        --jbox.string{
            -- value = "/custom_properties/op6_magnitudes",
            -- ui_name = "Op 6 Magnitudes",
            -- default = "7f000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_phases",
            -- ui_name = "Op 6 Phases",
            -- default = "00000000",
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_sine_magnitudes",
            -- ui_name = "Op 6 Sine Magnitudes",
			-- rt_owner = true
        --},
        --jbox.string{
            -- value = "/custom_properties/op6_sine_phases",
            -- ui_name = "Op 6 Sine Phases",
			-- rt_owner = true
        --},

		-- Filter 1
        -- ui_group = "Filter 1"
		jbox.popup_button{
			graphics={
				main_node="/root/gui/Filter_1/Mode_Display",
				boundaries={left=-32, right=35, bottom=-4, top=2.5},
			},
			value = "/custom_properties/filter1_mode",
			text_style = "LCD font",
			text_color = { 50, 255, 50, 255},
			-- ui_name = "Filter 1 Mode"
			-- short_ui_name = "1 Mode"
			-- shortest_ui_name = "Mode"
			-- ui_selector_text = "1 Pole Low"
			-- ui_selector_text = "2 Pole Low"
			-- ui_selector_text = "3 Pole Low"
			-- ui_selector_text = "4 Pole Low"
			-- ui_selector_text = "1 Pole High"
			-- ui_selector_text = "2 Pole High"
			-- ui_selector_text = "3 Pole High"
			-- ui_selector_text = "4 Pole High"
			-- ui_selector_text = "2 Pole Band"
			-- ui_selector_text = "4 Pole Band"
			-- ui_selector_text = "2 Pole Notch"
			-- ui_selector_text = "3 Pole Phase"
			-- ui_selector_text = "2 High + 1 Low"
			-- ui_selector_text = "3 High + 1 Low"
			-- ui_selector_text = "2 Notch + 1 Low"
			-- ui_selector_text = "3 Phase + 1 Low"
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Filter_1/Knob_Freq",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/filter1_frequency",
			-- ui_name = "Filter 1 Frequency"
			-- short_ui_name = "1 Freq"
			-- shortest_ui_name = "Freq"
			-- data_to_gui = 2*math.pow(10, 1 + 3*data_value)
			-- gui_to_data = (math.log10(gui_value/2) - 1)/3
			-- iir = 0.012
			-- default = 0.5
            -- units = "Hz"
		},
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Filter_1/Small_Knobs/Button_Post",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/filter1_post_decimation",
			-- ui_name = "Filter 1 Post Decimation"
			-- short_ui_name = "Post Dec"
			-- shortest_ui_name = "Post"
			-- ui_selector_text = "Pre"
			-- ui_selector_text = "Post"
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Filter_1/Small_Knobs/Knob_Dec",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value = "/custom_properties/filter1_decimation",
			-- ui_name = "Filter 1 Decimation"
			-- short_ui_name = "1 Dec"
			-- shortest_ui_name = "Dec"
			-- min = 0
			-- max = 10
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Filter_1/Small_Knobs/Knob_Res",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value = "/custom_properties/filter1_resonance",
			-- ui_name = "Filter 1 Resonance"
			-- short_ui_name = "1 Reso"
			-- shortest_ui_name = "Reso"
			-- min = 0
			-- max = 10
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Filter_1/Small_Knobs/Knob_Env_Amt",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value = "/custom_properties/filter1_envelope_amount",
			-- ui_name = "Filter 1 Envelope Amount"
			-- short_ui_name = "1 Env"
			-- shortest_ui_name = "EAmt"
			-- min = -5
			-- max = 5
			-- decimals = 2
			-- default = 0
			-- iir = 0.012
		},
		-- Filter 2
        -- ui_group = "Filter 2"
		jbox.popup_button{
			graphics={
				main_node="/root/gui/Filter_2/Mode_Display",
				boundaries={left=-32, right=35, bottom=-3.5, top=2.5},
			},
			value = "/custom_properties/filter2_mode",
			text_style = "LCD font",
			text_color = { 255, 255, 50, 255},
			-- ui_name = "Filter 2 Mode"
			-- short_ui_name = "2 Mode"
			-- shortest_ui_name = "Mode"
			-- ui_selector_text = "1 Pole Low"
			-- ui_selector_text = "2 Pole Low"
			-- ui_selector_text = "3 Pole Low"
			-- ui_selector_text = "4 Pole Low"
			-- ui_selector_text = "1 Pole High"
			-- ui_selector_text = "2 Pole High"
			-- ui_selector_text = "3 Pole High"
			-- ui_selector_text = "4 Pole High"
			-- ui_selector_text = "2 Pole Band"
			-- ui_selector_text = "4 Pole Band"
			-- ui_selector_text = "2 Pole Notch"
			-- ui_selector_text = "3 Pole Phase"
			-- ui_selector_text = "2 High + 1 Low"
			-- ui_selector_text = "3 High + 1 Low"
			-- ui_selector_text = "2 Notch + 1 Low"
			-- ui_selector_text = "3 Phase + 1 Low"
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Filter_2/Knob_Freq",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/filter2_frequency",
			-- ui_name = "Filter 2 Frequency"
			-- short_ui_name = "2 Freq"
			-- shortest_ui_name = "Freq"
			-- data_to_gui = 2*math.pow(10, 1 + 3*data_value)
			-- gui_to_data = (math.log10(gui_value/2) - 1)/3
			-- iir = 0.012
			-- default = 0.5
            -- units = "Hz"
		},
        jbox.analog_knob{
			graphics={
				main_node="/root/gui/Filter_2/Small_Knobs/Knob_Filt1",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value = "/custom_properties/filter2_filter1in",
			-- ui_name = "Filter 1 Amount"
			-- short_ui_name = "1 Amt"
			-- shortest_ui_name = "1Amt"
			-- min = 0
			-- max = 10
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Filter_2/Small_Knobs/Knob_Sat",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value = "/custom_properties/filter2_saturation",
			-- ui_name = "Filter 2 Saturation"
			-- short_ui_name = "2 Sat"
			-- shortest_ui_name = "Sat"
			-- min = 0
			-- max = 10
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Filter_2/Small_Knobs/Knob_Res",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value = "/custom_properties/filter2_resonance",
			-- ui_name = "Filter 2 Resonance"
			-- short_ui_name = "2 Reso"
			-- shortest_ui_name = "Reso"
			-- min = 0
			-- max = 10
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Filter_2/Small_Knobs/Knob_Env_Amt",
				boundaries={left=-6, right=6, bottom=-10, top=6},
				hit_boundaries={left=-6, right=6, bottom=-6, top=6},
			},
			value = "/custom_properties/filter2_envelope_amount",
			-- ui_name = "Filter 2 Envelope Amount"
			-- short_ui_name = "2 Env"
			-- shortest_ui_name = "EAmt"
			-- min = -5
			-- max = 5
			-- decimals = 2
			-- default = 0
			-- iir = 0.012
		},
        -- Routing
        -- ui_group = "Routing"
		--jbox.number{
			-- value = "/custom_properties/routing_1_source",
			-- ui_name = "Routing 1 Source"
			-- short_ui_name = "1 Source"
			-- shortest_ui_name = "1Src"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity +"
            -- ui_selector_text = "Velocity +-"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel +"
            -- ui_selector_text = "Mod Wheel +-"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch +"
            -- ui_selector_text = "Aftertouch +-"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
            -- ui_selector_text = "Constant"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Source_1_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_source_select",
			gesture_function="recognize_gesture_routing_1_source",
			values={
				"/custom_properties/routing_1_source",
			},
			-- ui_text = "Change Routing 1 Source"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_2_source",
			-- ui_name = "Routing 2 Source"
			-- short_ui_name = "2 Source"
			-- shortest_ui_name = "2Src"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity +"
            -- ui_selector_text = "Velocity +-"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel +"
            -- ui_selector_text = "Mod Wheel +-"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch +"
            -- ui_selector_text = "Aftertouch +-"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
            -- ui_selector_text = "Constant"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Source_2_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_source_select",
			gesture_function="recognize_gesture_routing_2_source",
			values={
				"/custom_properties/routing_2_source",
			},
			-- ui_text = "Change Routing 2 Source"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_3_source",
			-- ui_name = "Routing 3 Source"
			-- short_ui_name = "3 Source"
			-- shortest_ui_name = "3Src"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity +"
            -- ui_selector_text = "Velocity +-"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel +"
            -- ui_selector_text = "Mod Wheel +-"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch +"
            -- ui_selector_text = "Aftertouch +-"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
            -- ui_selector_text = "Constant"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Source_3_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_source_select",
			gesture_function="recognize_gesture_routing_3_source",
			values={
				"/custom_properties/routing_3_source",
			},
			-- ui_text = "Change Routing 3 Source"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_4_source",
			-- ui_name = "Routing 4 Source"
			-- short_ui_name = "4 Source"
			-- shortest_ui_name = "4Src"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity +"
            -- ui_selector_text = "Velocity +-"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel +"
            -- ui_selector_text = "Mod Wheel +-"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch +"
            -- ui_selector_text = "Aftertouch +-"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
            -- ui_selector_text = "Constant"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Source_4_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_source_select",
			gesture_function="recognize_gesture_routing_4_source",
			values={
				"/custom_properties/routing_4_source",
			},
			-- ui_text = "Change Routing 4 Source"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_5_source",
			-- ui_name = "Routing 5 Source"
			-- short_ui_name = "5 Source"
			-- shortest_ui_name = "5Src"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity +"
            -- ui_selector_text = "Velocity +-"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel +"
            -- ui_selector_text = "Mod Wheel +-"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch +"
            -- ui_selector_text = "Aftertouch +-"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
            -- ui_selector_text = "Constant"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Source_5_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_source_select",
			gesture_function="recognize_gesture_routing_5_source",
			values={
				"/custom_properties/routing_5_source",
			},
			-- ui_text = "Change Routing 5 Source"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_6_source",
			-- ui_name = "Routing 6 Source"
			-- short_ui_name = "6 Source"
			-- shortest_ui_name = "6Src"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity +"
            -- ui_selector_text = "Velocity +-"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel +"
            -- ui_selector_text = "Mod Wheel +-"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch +"
            -- ui_selector_text = "Aftertouch +-"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
            -- ui_selector_text = "Constant"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Source_6_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_source_select",
			gesture_function="recognize_gesture_routing_6_source",
			values={
				"/custom_properties/routing_6_source",
			},
			-- ui_text = "Change Routing 6 Source"
        },
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Destination_1_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_1_destination_amt",
			-- ui_name = "Routing 1 Destination Amount"
			-- short_ui_name = "1 Dest A"
			-- shortest_ui_name = "1DA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Destination_2_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_2_destination_amt",
			-- ui_name = "Routing 2 Destination Amount"
			-- short_ui_name = "2 Dest A"
			-- shortest_ui_name = "2DA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Destination_3_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_3_destination_amt",
			-- ui_name = "Routing 3 Destination Amount"
			-- short_ui_name = "3 Dest A"
			-- shortest_ui_name = "3DA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Destination_4_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_4_destination_amt",
			-- ui_name = "Routing 4 Destination Amount"
			-- short_ui_name = "4 Dest A"
			-- shortest_ui_name = "4DA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Destination_5_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_5_destination_amt",
			-- ui_name = "Routing 5 Destination Amount"
			-- short_ui_name = "5 Dest A"
			-- shortest_ui_name = "5DA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Destination_6_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_6_destination_amt",
			-- ui_name = "Routing 6 Destination Amount"
			-- short_ui_name = "6 Dest A"
			-- shortest_ui_name = "6DA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
		},
		--jbox.number{
		    -- value = "/custom_properties/drag_select_row",
		    -- ui_name = "Drag Selection Row"
			-- min = 0
			-- max = 6
			-- stepped = true
			-- midi_cc = none
			-- persistence = none
	    --},
		--jbox.number{
			-- value = "/custom_properties/routing_1_destination",
			-- ui_name = "Routing 1 Destination"
			-- short_ui_name = "1 Dest"
			-- shortest_ui_name = "1Dst"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Pan"
            -- ui_selector_text = "Volume"
            -- ui_selector_text = "Pitch"
            -- ui_selector_text = "Cutoff"
            -- ui_selector_text = "Resonance"
            -- ui_selector_text = "LFO 1 Rate"
            -- ui_selector_text = "LFO 2 Rate"
            -- ui_selector_text = "Filt 1 Pan"
            -- ui_selector_text = "Filt 1 Vol"
            -- ui_selector_text = "Filt 1 Freq"
            -- ui_selector_text = "Filt 1 Dec"
            -- ui_selector_text = "Filt 1 Res"
            -- ui_selector_text = "Filt 1 Env Amt"
            -- ui_selector_text = "Filt 1 Env Rate"
            -- ui_selector_text = "Filt 2 Pan"
            -- ui_selector_text = "Filt 2 Vol"
            -- ui_selector_text = "Filt 2 Freq"
            -- ui_selector_text = "Filt 2 Sat"
            -- ui_selector_text = "Filt 2 Res"
            -- ui_selector_text = "Filt 2 Env Amt"
            -- ui_selector_text = "Filt 2 Env Rate"
            -- ui_selector_text = "Filt 1-2 Amt"
            -- ui_selector_text = "Amp Env Rate"
            -- ui_selector_text = "1 Pan"
            -- ui_selector_text = "1 Vol"
            -- ui_selector_text = "1 Mod"
            -- ui_selector_text = "1 Pitch"
            -- ui_selector_text = "1 Phase"
            -- ui_selector_text = "1 LFO Rate"
            -- ui_selector_text = "1 LFO Pan Amt"
            -- ui_selector_text = "1 LFO Vol Amt"
            -- ui_selector_text = "1 LFO Mod Amt"
            -- ui_selector_text = "1 LFO Pitch Amt"
            -- ui_selector_text = "1 LFO Phase Amt"
            -- ui_selector_text = "1 Pan Env Amt"
            -- ui_selector_text = "1 Vol Env Amt"
            -- ui_selector_text = "1 Mod Env Amt"
            -- ui_selector_text = "1 Pitch Env Amt"
            -- ui_selector_text = "1 Phase Env Amt"
            -- ui_selector_text = "1 Pan Env Rate"
            -- ui_selector_text = "1 Vol Env Rate"
            -- ui_selector_text = "1 Mod Env Rate"
            -- ui_selector_text = "1 Pitch Env Rate"
            -- ui_selector_text = "1 Phase Env Rate"
            -- ui_selector_text = "2 Pan"
            -- ui_selector_text = "2 Vol"
            -- ui_selector_text = "2 Mod"
            -- ui_selector_text = "2 Pitch"
            -- ui_selector_text = "2 Phase"
            -- ui_selector_text = "2 LFO Rate"
            -- ui_selector_text = "2 LFO Pan Amt"
            -- ui_selector_text = "2 LFO Vol Amt"
            -- ui_selector_text = "2 LFO Mod Amt"
            -- ui_selector_text = "2 LFO Pitch Amt"
            -- ui_selector_text = "2 LFO Phase Amt"
            -- ui_selector_text = "2 Pan Env Amt"
            -- ui_selector_text = "2 Vol Env Amt"
            -- ui_selector_text = "2 Mod Env Amt"
            -- ui_selector_text = "2 Pitch Env Amt"
            -- ui_selector_text = "2 Phase Env Amt"
            -- ui_selector_text = "2 Pan Env Rate"
            -- ui_selector_text = "2 Vol Env Rate"
            -- ui_selector_text = "2 Mod Env Rate"
            -- ui_selector_text = "2 Pitch Env Rate"
            -- ui_selector_text = "2 Phase Env Rate"
            -- ui_selector_text = "3 Pan"
            -- ui_selector_text = "3 Vol"
            -- ui_selector_text = "3 Mod"
            -- ui_selector_text = "3 Pitch"
            -- ui_selector_text = "3 Phase"
            -- ui_selector_text = "3 LFO Rate"
            -- ui_selector_text = "3 LFO Pan Amt"
            -- ui_selector_text = "3 LFO Vol Amt"
            -- ui_selector_text = "3 LFO Mod Amt"
            -- ui_selector_text = "3 LFO Pitch Amt"
            -- ui_selector_text = "3 LFO Phase Amt"
            -- ui_selector_text = "3 Pan Env Amt"
            -- ui_selector_text = "3 Vol Env Amt"
            -- ui_selector_text = "3 Mod Env Amt"
            -- ui_selector_text = "3 Pitch Env Amt"
            -- ui_selector_text = "3 Phase Env Amt"
            -- ui_selector_text = "3 Pan Env Rate"
            -- ui_selector_text = "3 Vol Env Rate"
            -- ui_selector_text = "3 Mod Env Rate"
            -- ui_selector_text = "3 Pitch Env Rate"
            -- ui_selector_text = "3 Phase Env Rate"
            -- ui_selector_text = "4 Pan"
            -- ui_selector_text = "4 Vol"
            -- ui_selector_text = "4 Mod"
            -- ui_selector_text = "4 Pitch"
            -- ui_selector_text = "4 Phase"
            -- ui_selector_text = "4 LFO Rate"
            -- ui_selector_text = "4 LFO Pan Amt"
            -- ui_selector_text = "4 LFO Vol Amt"
            -- ui_selector_text = "4 LFO Mod Amt"
            -- ui_selector_text = "4 LFO Pitch Amt"
            -- ui_selector_text = "4 LFO Phase Amt"
            -- ui_selector_text = "4 Pan Env Amt"
            -- ui_selector_text = "4 Vol Env Amt"
            -- ui_selector_text = "4 Mod Env Amt"
            -- ui_selector_text = "4 Pitch Env Amt"
            -- ui_selector_text = "4 Phase Env Amt"
            -- ui_selector_text = "4 Pan Env Rate"
            -- ui_selector_text = "4 Vol Env Rate"
            -- ui_selector_text = "4 Mod Env Rate"
            -- ui_selector_text = "4 Pitch Env Rate"
            -- ui_selector_text = "4 Phase Env Rate"
            -- ui_selector_text = "5 Pan"
            -- ui_selector_text = "5 Vol"
            -- ui_selector_text = "5 Mod"
            -- ui_selector_text = "5 Pitch"
            -- ui_selector_text = "5 Phase"
            -- ui_selector_text = "5 LFO Rate"
            -- ui_selector_text = "5 LFO Pan Amt"
            -- ui_selector_text = "5 LFO Vol Amt"
            -- ui_selector_text = "5 LFO Mod Amt"
            -- ui_selector_text = "5 LFO Pitch Amt"
            -- ui_selector_text = "5 LFO Phase Amt"
            -- ui_selector_text = "5 Pan Env Amt"
            -- ui_selector_text = "5 Vol Env Amt"
            -- ui_selector_text = "5 Mod Env Amt"
            -- ui_selector_text = "5 Pitch Env Amt"
            -- ui_selector_text = "5 Phase Env Amt"
            -- ui_selector_text = "5 Pan Env Rate"
            -- ui_selector_text = "5 Vol Env Rate"
            -- ui_selector_text = "5 Mod Env Rate"
            -- ui_selector_text = "5 Pitch Env Rate"
            -- ui_selector_text = "5 Phase Env Rate"
            -- ui_selector_text = "6 Pan"
            -- ui_selector_text = "6 Vol"
            -- ui_selector_text = "6 Mod"
            -- ui_selector_text = "6 Pitch"
            -- ui_selector_text = "6 Phase"
            -- ui_selector_text = "6 LFO Rate"
            -- ui_selector_text = "6 LFO Pan Amt"
            -- ui_selector_text = "6 LFO Vol Amt"
            -- ui_selector_text = "6 LFO Mod Amt"
            -- ui_selector_text = "6 LFO Pitch Amt"
            -- ui_selector_text = "6 LFO Phase Amt"
            -- ui_selector_text = "6 Pan Env Amt"
            -- ui_selector_text = "6 Vol Env Amt"
            -- ui_selector_text = "6 Mod Env Amt"
            -- ui_selector_text = "6 Pitch Env Amt"
            -- ui_selector_text = "6 Phase Env Amt"
            -- ui_selector_text = "6 Pan Env Rate"
            -- ui_selector_text = "6 Vol Env Rate"
            -- ui_selector_text = "6 Mod Env Rate"
            -- ui_selector_text = "6 Pitch Env Rate"
            -- ui_selector_text = "6 Phase Env Rate"
            -- ui_selector_text = "Chorus Delay"
            -- ui_selector_text = "Chorus Rate"
            -- ui_selector_text = "Chorus Depth"
            -- ui_selector_text = "Chorus Feedback"
            -- ui_selector_text = "Chorus Mix"
            -- ui_selector_text = "Delay L Time"
            -- ui_selector_text = "Delay R Time"
            -- ui_selector_text = "Delay Feedback"
            -- ui_selector_text = "Delay Width"
            -- ui_selector_text = "Delay Tone"
            -- ui_selector_text = "Delay Pan"
            -- ui_selector_text = "Delay Mix"
            -- ui_selector_text = "Reverb Mid Time"
            -- ui_selector_text = "Reverb Low Time"
            -- ui_selector_text = "Reverb Damp"
            -- ui_selector_text = "Reverb Mix"
            -- ui_selector_text = "Unison Detune"
            -- ui_selector_text = "Unison Spread"
			-- ui_selector_text = "Fine"
			-- ui_selector_text = "1 Fine"
			-- ui_selector_text = "2 Fine"
			-- ui_selector_text = "3 Fine"
			-- ui_selector_text = "4 Fine"
			-- ui_selector_text = "5 Fine"
			-- ui_selector_text = "6 Fine"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Destination_1_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_routing_1_destination",
			gesture_function="recognize_gesture_routing_1_destination",
			values={
				"/custom_properties/routing_1_destination",
				"/custom_properties/drag_select_row",
				"/custom_properties/lfo_select",
				"/custom_properties/operator_select",
			},
			-- ui_text = "Change Routing 1 Destination"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_2_destination",
			-- ui_name = "Routing 2 Destination"
			-- short_ui_name = "2 Dest"
			-- shortest_ui_name = "2Dst"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Pan"
            -- ui_selector_text = "Volume"
            -- ui_selector_text = "Pitch"
            -- ui_selector_text = "Cutoff"
            -- ui_selector_text = "Resonance"
            -- ui_selector_text = "LFO 1 Rate"
            -- ui_selector_text = "LFO 2 Rate"
            -- ui_selector_text = "Filt 1 Pan"
            -- ui_selector_text = "Filt 1 Vol"
            -- ui_selector_text = "Filt 1 Freq"
            -- ui_selector_text = "Filt 1 Dec"
            -- ui_selector_text = "Filt 1 Res"
            -- ui_selector_text = "Filt 1 Env Amt"
            -- ui_selector_text = "Filt 1 Env Rate"
            -- ui_selector_text = "Filt 2 Pan"
            -- ui_selector_text = "Filt 2 Vol"
            -- ui_selector_text = "Filt 2 Freq"
            -- ui_selector_text = "Filt 2 Sat"
            -- ui_selector_text = "Filt 2 Res"
            -- ui_selector_text = "Filt 2 Env Amt"
            -- ui_selector_text = "Filt 2 Env Rate"
            -- ui_selector_text = "Filt 1-2 Amt"
            -- ui_selector_text = "Amp Env Rate"
            -- ui_selector_text = "1 Pan"
            -- ui_selector_text = "1 Vol"
            -- ui_selector_text = "1 Mod"
            -- ui_selector_text = "1 Pitch"
            -- ui_selector_text = "1 Phase"
            -- ui_selector_text = "1 LFO Rate"
            -- ui_selector_text = "1 LFO Pan Amt"
            -- ui_selector_text = "1 LFO Vol Amt"
            -- ui_selector_text = "1 LFO Mod Amt"
            -- ui_selector_text = "1 LFO Pitch Amt"
            -- ui_selector_text = "1 LFO Phase Amt"
            -- ui_selector_text = "1 Pan Env Amt"
            -- ui_selector_text = "1 Vol Env Amt"
            -- ui_selector_text = "1 Mod Env Amt"
            -- ui_selector_text = "1 Pitch Env Amt"
            -- ui_selector_text = "1 Phase Env Amt"
            -- ui_selector_text = "1 Pan Env Rate"
            -- ui_selector_text = "1 Vol Env Rate"
            -- ui_selector_text = "1 Mod Env Rate"
            -- ui_selector_text = "1 Pitch Env Rate"
            -- ui_selector_text = "1 Phase Env Rate"
            -- ui_selector_text = "2 Pan"
            -- ui_selector_text = "2 Vol"
            -- ui_selector_text = "2 Mod"
            -- ui_selector_text = "2 Pitch"
            -- ui_selector_text = "2 Phase"
            -- ui_selector_text = "2 LFO Rate"
            -- ui_selector_text = "2 LFO Pan Amt"
            -- ui_selector_text = "2 LFO Vol Amt"
            -- ui_selector_text = "2 LFO Mod Amt"
            -- ui_selector_text = "2 LFO Pitch Amt"
            -- ui_selector_text = "2 LFO Phase Amt"
            -- ui_selector_text = "2 Pan Env Amt"
            -- ui_selector_text = "2 Vol Env Amt"
            -- ui_selector_text = "2 Mod Env Amt"
            -- ui_selector_text = "2 Pitch Env Amt"
            -- ui_selector_text = "2 Phase Env Amt"
            -- ui_selector_text = "2 Pan Env Rate"
            -- ui_selector_text = "2 Vol Env Rate"
            -- ui_selector_text = "2 Mod Env Rate"
            -- ui_selector_text = "2 Pitch Env Rate"
            -- ui_selector_text = "2 Phase Env Rate"
            -- ui_selector_text = "3 Pan"
            -- ui_selector_text = "3 Vol"
            -- ui_selector_text = "3 Mod"
            -- ui_selector_text = "3 Pitch"
            -- ui_selector_text = "3 Phase"
            -- ui_selector_text = "3 LFO Rate"
            -- ui_selector_text = "3 LFO Pan Amt"
            -- ui_selector_text = "3 LFO Vol Amt"
            -- ui_selector_text = "3 LFO Mod Amt"
            -- ui_selector_text = "3 LFO Pitch Amt"
            -- ui_selector_text = "3 LFO Phase Amt"
            -- ui_selector_text = "3 Pan Env Amt"
            -- ui_selector_text = "3 Vol Env Amt"
            -- ui_selector_text = "3 Mod Env Amt"
            -- ui_selector_text = "3 Pitch Env Amt"
            -- ui_selector_text = "3 Phase Env Amt"
            -- ui_selector_text = "3 Pan Env Rate"
            -- ui_selector_text = "3 Vol Env Rate"
            -- ui_selector_text = "3 Mod Env Rate"
            -- ui_selector_text = "3 Pitch Env Rate"
            -- ui_selector_text = "3 Phase Env Rate"
            -- ui_selector_text = "4 Pan"
            -- ui_selector_text = "4 Vol"
            -- ui_selector_text = "4 Mod"
            -- ui_selector_text = "4 Pitch"
            -- ui_selector_text = "4 Phase"
            -- ui_selector_text = "4 LFO Rate"
            -- ui_selector_text = "4 LFO Pan Amt"
            -- ui_selector_text = "4 LFO Vol Amt"
            -- ui_selector_text = "4 LFO Mod Amt"
            -- ui_selector_text = "4 LFO Pitch Amt"
            -- ui_selector_text = "4 LFO Phase Amt"
            -- ui_selector_text = "4 Pan Env Amt"
            -- ui_selector_text = "4 Vol Env Amt"
            -- ui_selector_text = "4 Mod Env Amt"
            -- ui_selector_text = "4 Pitch Env Amt"
            -- ui_selector_text = "4 Phase Env Amt"
            -- ui_selector_text = "4 Pan Env Rate"
            -- ui_selector_text = "4 Vol Env Rate"
            -- ui_selector_text = "4 Mod Env Rate"
            -- ui_selector_text = "4 Pitch Env Rate"
            -- ui_selector_text = "4 Phase Env Rate"
            -- ui_selector_text = "5 Pan"
            -- ui_selector_text = "5 Vol"
            -- ui_selector_text = "5 Mod"
            -- ui_selector_text = "5 Pitch"
            -- ui_selector_text = "5 Phase"
            -- ui_selector_text = "5 LFO Rate"
            -- ui_selector_text = "5 LFO Pan Amt"
            -- ui_selector_text = "5 LFO Vol Amt"
            -- ui_selector_text = "5 LFO Mod Amt"
            -- ui_selector_text = "5 LFO Pitch Amt"
            -- ui_selector_text = "5 LFO Phase Amt"
            -- ui_selector_text = "5 Pan Env Amt"
            -- ui_selector_text = "5 Vol Env Amt"
            -- ui_selector_text = "5 Mod Env Amt"
            -- ui_selector_text = "5 Pitch Env Amt"
            -- ui_selector_text = "5 Phase Env Amt"
            -- ui_selector_text = "5 Pan Env Rate"
            -- ui_selector_text = "5 Vol Env Rate"
            -- ui_selector_text = "5 Mod Env Rate"
            -- ui_selector_text = "5 Pitch Env Rate"
            -- ui_selector_text = "5 Phase Env Rate"
            -- ui_selector_text = "6 Pan"
            -- ui_selector_text = "6 Vol"
            -- ui_selector_text = "6 Mod"
            -- ui_selector_text = "6 Pitch"
            -- ui_selector_text = "6 Phase"
            -- ui_selector_text = "6 LFO Rate"
            -- ui_selector_text = "6 LFO Pan Amt"
            -- ui_selector_text = "6 LFO Vol Amt"
            -- ui_selector_text = "6 LFO Mod Amt"
            -- ui_selector_text = "6 LFO Pitch Amt"
            -- ui_selector_text = "6 LFO Phase Amt"
            -- ui_selector_text = "6 Pan Env Amt"
            -- ui_selector_text = "6 Vol Env Amt"
            -- ui_selector_text = "6 Mod Env Amt"
            -- ui_selector_text = "6 Pitch Env Amt"
            -- ui_selector_text = "6 Phase Env Amt"
            -- ui_selector_text = "6 Pan Env Rate"
            -- ui_selector_text = "6 Vol Env Rate"
            -- ui_selector_text = "6 Mod Env Rate"
            -- ui_selector_text = "6 Pitch Env Rate"
            -- ui_selector_text = "6 Phase Env Rate"
            -- ui_selector_text = "Chorus Delay"
            -- ui_selector_text = "Chorus Rate"
            -- ui_selector_text = "Chorus Depth"
            -- ui_selector_text = "Chorus Feedback"
            -- ui_selector_text = "Chorus Mix"
            -- ui_selector_text = "Delay L Time"
            -- ui_selector_text = "Delay R Time"
            -- ui_selector_text = "Delay Feedback"
            -- ui_selector_text = "Delay Width"
            -- ui_selector_text = "Delay Tone"
            -- ui_selector_text = "Delay Pan"
            -- ui_selector_text = "Delay Mix"
            -- ui_selector_text = "Reverb Mid Time"
            -- ui_selector_text = "Reverb Low Time"
            -- ui_selector_text = "Reverb Damp"
            -- ui_selector_text = "Reverb Mix"
            -- ui_selector_text = "Unison Detune"
            -- ui_selector_text = "Unison Spread"
			-- ui_selector_text = "Fine"
			-- ui_selector_text = "1 Fine"
			-- ui_selector_text = "2 Fine"
			-- ui_selector_text = "3 Fine"
			-- ui_selector_text = "4 Fine"
			-- ui_selector_text = "5 Fine"
			-- ui_selector_text = "6 Fine"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Destination_2_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_routing_2_destination",
			gesture_function="recognize_gesture_routing_2_destination",
			values={
				"/custom_properties/routing_2_destination",
				"/custom_properties/drag_select_row",
				"/custom_properties/lfo_select",
				"/custom_properties/operator_select",
			},
			-- ui_text = "Change Routing 2 Destination"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_3_destination",
			-- ui_name = "Routing 3 Destination"
			-- short_ui_name = "3 Dest"
			-- shortest_ui_name = "3Dst"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Pan"
            -- ui_selector_text = "Volume"
            -- ui_selector_text = "Pitch"
            -- ui_selector_text = "Cutoff"
            -- ui_selector_text = "Resonance"
            -- ui_selector_text = "LFO 1 Rate"
            -- ui_selector_text = "LFO 2 Rate"
            -- ui_selector_text = "Filt 1 Pan"
            -- ui_selector_text = "Filt 1 Vol"
            -- ui_selector_text = "Filt 1 Freq"
            -- ui_selector_text = "Filt 1 Dec"
            -- ui_selector_text = "Filt 1 Res"
            -- ui_selector_text = "Filt 1 Env Amt"
            -- ui_selector_text = "Filt 1 Env Rate"
            -- ui_selector_text = "Filt 2 Pan"
            -- ui_selector_text = "Filt 2 Vol"
            -- ui_selector_text = "Filt 2 Freq"
            -- ui_selector_text = "Filt 2 Sat"
            -- ui_selector_text = "Filt 2 Res"
            -- ui_selector_text = "Filt 2 Env Amt"
            -- ui_selector_text = "Filt 2 Env Rate"
            -- ui_selector_text = "Filt 1-2 Amt"
            -- ui_selector_text = "Amp Env Rate"
            -- ui_selector_text = "1 Pan"
            -- ui_selector_text = "1 Vol"
            -- ui_selector_text = "1 Mod"
            -- ui_selector_text = "1 Pitch"
            -- ui_selector_text = "1 Phase"
            -- ui_selector_text = "1 LFO Rate"
            -- ui_selector_text = "1 LFO Pan Amt"
            -- ui_selector_text = "1 LFO Vol Amt"
            -- ui_selector_text = "1 LFO Mod Amt"
            -- ui_selector_text = "1 LFO Pitch Amt"
            -- ui_selector_text = "1 LFO Phase Amt"
            -- ui_selector_text = "1 Pan Env Amt"
            -- ui_selector_text = "1 Vol Env Amt"
            -- ui_selector_text = "1 Mod Env Amt"
            -- ui_selector_text = "1 Pitch Env Amt"
            -- ui_selector_text = "1 Phase Env Amt"
            -- ui_selector_text = "1 Pan Env Rate"
            -- ui_selector_text = "1 Vol Env Rate"
            -- ui_selector_text = "1 Mod Env Rate"
            -- ui_selector_text = "1 Pitch Env Rate"
            -- ui_selector_text = "1 Phase Env Rate"
            -- ui_selector_text = "2 Pan"
            -- ui_selector_text = "2 Vol"
            -- ui_selector_text = "2 Mod"
            -- ui_selector_text = "2 Pitch"
            -- ui_selector_text = "2 Phase"
            -- ui_selector_text = "2 LFO Rate"
            -- ui_selector_text = "2 LFO Pan Amt"
            -- ui_selector_text = "2 LFO Vol Amt"
            -- ui_selector_text = "2 LFO Mod Amt"
            -- ui_selector_text = "2 LFO Pitch Amt"
            -- ui_selector_text = "2 LFO Phase Amt"
            -- ui_selector_text = "2 Pan Env Amt"
            -- ui_selector_text = "2 Vol Env Amt"
            -- ui_selector_text = "2 Mod Env Amt"
            -- ui_selector_text = "2 Pitch Env Amt"
            -- ui_selector_text = "2 Phase Env Amt"
            -- ui_selector_text = "2 Pan Env Rate"
            -- ui_selector_text = "2 Vol Env Rate"
            -- ui_selector_text = "2 Mod Env Rate"
            -- ui_selector_text = "2 Pitch Env Rate"
            -- ui_selector_text = "2 Phase Env Rate"
            -- ui_selector_text = "3 Pan"
            -- ui_selector_text = "3 Vol"
            -- ui_selector_text = "3 Mod"
            -- ui_selector_text = "3 Pitch"
            -- ui_selector_text = "3 Phase"
            -- ui_selector_text = "3 LFO Rate"
            -- ui_selector_text = "3 LFO Pan Amt"
            -- ui_selector_text = "3 LFO Vol Amt"
            -- ui_selector_text = "3 LFO Mod Amt"
            -- ui_selector_text = "3 LFO Pitch Amt"
            -- ui_selector_text = "3 LFO Phase Amt"
            -- ui_selector_text = "3 Pan Env Amt"
            -- ui_selector_text = "3 Vol Env Amt"
            -- ui_selector_text = "3 Mod Env Amt"
            -- ui_selector_text = "3 Pitch Env Amt"
            -- ui_selector_text = "3 Phase Env Amt"
            -- ui_selector_text = "3 Pan Env Rate"
            -- ui_selector_text = "3 Vol Env Rate"
            -- ui_selector_text = "3 Mod Env Rate"
            -- ui_selector_text = "3 Pitch Env Rate"
            -- ui_selector_text = "3 Phase Env Rate"
            -- ui_selector_text = "4 Pan"
            -- ui_selector_text = "4 Vol"
            -- ui_selector_text = "4 Mod"
            -- ui_selector_text = "4 Pitch"
            -- ui_selector_text = "4 Phase"
            -- ui_selector_text = "4 LFO Rate"
            -- ui_selector_text = "4 LFO Pan Amt"
            -- ui_selector_text = "4 LFO Vol Amt"
            -- ui_selector_text = "4 LFO Mod Amt"
            -- ui_selector_text = "4 LFO Pitch Amt"
            -- ui_selector_text = "4 LFO Phase Amt"
            -- ui_selector_text = "4 Pan Env Amt"
            -- ui_selector_text = "4 Vol Env Amt"
            -- ui_selector_text = "4 Mod Env Amt"
            -- ui_selector_text = "4 Pitch Env Amt"
            -- ui_selector_text = "4 Phase Env Amt"
            -- ui_selector_text = "4 Pan Env Rate"
            -- ui_selector_text = "4 Vol Env Rate"
            -- ui_selector_text = "4 Mod Env Rate"
            -- ui_selector_text = "4 Pitch Env Rate"
            -- ui_selector_text = "4 Phase Env Rate"
            -- ui_selector_text = "5 Pan"
            -- ui_selector_text = "5 Vol"
            -- ui_selector_text = "5 Mod"
            -- ui_selector_text = "5 Pitch"
            -- ui_selector_text = "5 Phase"
            -- ui_selector_text = "5 LFO Rate"
            -- ui_selector_text = "5 LFO Pan Amt"
            -- ui_selector_text = "5 LFO Vol Amt"
            -- ui_selector_text = "5 LFO Mod Amt"
            -- ui_selector_text = "5 LFO Pitch Amt"
            -- ui_selector_text = "5 LFO Phase Amt"
            -- ui_selector_text = "5 Pan Env Amt"
            -- ui_selector_text = "5 Vol Env Amt"
            -- ui_selector_text = "5 Mod Env Amt"
            -- ui_selector_text = "5 Pitch Env Amt"
            -- ui_selector_text = "5 Phase Env Amt"
            -- ui_selector_text = "5 Pan Env Rate"
            -- ui_selector_text = "5 Vol Env Rate"
            -- ui_selector_text = "5 Mod Env Rate"
            -- ui_selector_text = "5 Pitch Env Rate"
            -- ui_selector_text = "5 Phase Env Rate"
            -- ui_selector_text = "6 Pan"
            -- ui_selector_text = "6 Vol"
            -- ui_selector_text = "6 Mod"
            -- ui_selector_text = "6 Pitch"
            -- ui_selector_text = "6 Phase"
            -- ui_selector_text = "6 LFO Rate"
            -- ui_selector_text = "6 LFO Pan Amt"
            -- ui_selector_text = "6 LFO Vol Amt"
            -- ui_selector_text = "6 LFO Mod Amt"
            -- ui_selector_text = "6 LFO Pitch Amt"
            -- ui_selector_text = "6 LFO Phase Amt"
            -- ui_selector_text = "6 Pan Env Amt"
            -- ui_selector_text = "6 Vol Env Amt"
            -- ui_selector_text = "6 Mod Env Amt"
            -- ui_selector_text = "6 Pitch Env Amt"
            -- ui_selector_text = "6 Phase Env Amt"
            -- ui_selector_text = "6 Pan Env Rate"
            -- ui_selector_text = "6 Vol Env Rate"
            -- ui_selector_text = "6 Mod Env Rate"
            -- ui_selector_text = "6 Pitch Env Rate"
            -- ui_selector_text = "6 Phase Env Rate"
            -- ui_selector_text = "Chorus Delay"
            -- ui_selector_text = "Chorus Rate"
            -- ui_selector_text = "Chorus Depth"
            -- ui_selector_text = "Chorus Feedback"
            -- ui_selector_text = "Chorus Mix"
            -- ui_selector_text = "Delay L Time"
            -- ui_selector_text = "Delay R Time"
            -- ui_selector_text = "Delay Feedback"
            -- ui_selector_text = "Delay Width"
            -- ui_selector_text = "Delay Tone"
            -- ui_selector_text = "Delay Pan"
            -- ui_selector_text = "Delay Mix"
            -- ui_selector_text = "Reverb Mid Time"
            -- ui_selector_text = "Reverb Low Time"
            -- ui_selector_text = "Reverb Damp"
            -- ui_selector_text = "Reverb Mix"
            -- ui_selector_text = "Unison Detune"
            -- ui_selector_text = "Unison Spread"
			-- ui_selector_text = "Fine"
			-- ui_selector_text = "1 Fine"
			-- ui_selector_text = "2 Fine"
			-- ui_selector_text = "3 Fine"
			-- ui_selector_text = "4 Fine"
			-- ui_selector_text = "5 Fine"
			-- ui_selector_text = "6 Fine"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Destination_3_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_routing_3_destination",
			gesture_function="recognize_gesture_routing_3_destination",
			values={
				"/custom_properties/routing_3_destination",
				"/custom_properties/drag_select_row",
				"/custom_properties/lfo_select",
				"/custom_properties/operator_select",
			},
			-- ui_text = "Change Routing 3 Destination"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_4_destination",
			-- ui_name = "Routing 4 Destination"
			-- short_ui_name = "4 Dest"
			-- shortest_ui_name = "4Dst"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Pan"
            -- ui_selector_text = "Volume"
            -- ui_selector_text = "Pitch"
            -- ui_selector_text = "Cutoff"
            -- ui_selector_text = "Resonance"
            -- ui_selector_text = "LFO 1 Rate"
            -- ui_selector_text = "LFO 2 Rate"
            -- ui_selector_text = "Filt 1 Pan"
            -- ui_selector_text = "Filt 1 Vol"
            -- ui_selector_text = "Filt 1 Freq"
            -- ui_selector_text = "Filt 1 Dec"
            -- ui_selector_text = "Filt 1 Res"
            -- ui_selector_text = "Filt 1 Env Amt"
            -- ui_selector_text = "Filt 1 Env Rate"
            -- ui_selector_text = "Filt 2 Pan"
            -- ui_selector_text = "Filt 2 Vol"
            -- ui_selector_text = "Filt 2 Freq"
            -- ui_selector_text = "Filt 2 Sat"
            -- ui_selector_text = "Filt 2 Res"
            -- ui_selector_text = "Filt 2 Env Amt"
            -- ui_selector_text = "Filt 2 Env Rate"
            -- ui_selector_text = "Filt 1-2 Amt"
            -- ui_selector_text = "Amp Env Rate"
            -- ui_selector_text = "1 Pan"
            -- ui_selector_text = "1 Vol"
            -- ui_selector_text = "1 Mod"
            -- ui_selector_text = "1 Pitch"
            -- ui_selector_text = "1 Phase"
            -- ui_selector_text = "1 LFO Rate"
            -- ui_selector_text = "1 LFO Pan Amt"
            -- ui_selector_text = "1 LFO Vol Amt"
            -- ui_selector_text = "1 LFO Mod Amt"
            -- ui_selector_text = "1 LFO Pitch Amt"
            -- ui_selector_text = "1 LFO Phase Amt"
            -- ui_selector_text = "1 Pan Env Amt"
            -- ui_selector_text = "1 Vol Env Amt"
            -- ui_selector_text = "1 Mod Env Amt"
            -- ui_selector_text = "1 Pitch Env Amt"
            -- ui_selector_text = "1 Phase Env Amt"
            -- ui_selector_text = "1 Pan Env Rate"
            -- ui_selector_text = "1 Vol Env Rate"
            -- ui_selector_text = "1 Mod Env Rate"
            -- ui_selector_text = "1 Pitch Env Rate"
            -- ui_selector_text = "1 Phase Env Rate"
            -- ui_selector_text = "2 Pan"
            -- ui_selector_text = "2 Vol"
            -- ui_selector_text = "2 Mod"
            -- ui_selector_text = "2 Pitch"
            -- ui_selector_text = "2 Phase"
            -- ui_selector_text = "2 LFO Rate"
            -- ui_selector_text = "2 LFO Pan Amt"
            -- ui_selector_text = "2 LFO Vol Amt"
            -- ui_selector_text = "2 LFO Mod Amt"
            -- ui_selector_text = "2 LFO Pitch Amt"
            -- ui_selector_text = "2 LFO Phase Amt"
            -- ui_selector_text = "2 Pan Env Amt"
            -- ui_selector_text = "2 Vol Env Amt"
            -- ui_selector_text = "2 Mod Env Amt"
            -- ui_selector_text = "2 Pitch Env Amt"
            -- ui_selector_text = "2 Phase Env Amt"
            -- ui_selector_text = "2 Pan Env Rate"
            -- ui_selector_text = "2 Vol Env Rate"
            -- ui_selector_text = "2 Mod Env Rate"
            -- ui_selector_text = "2 Pitch Env Rate"
            -- ui_selector_text = "2 Phase Env Rate"
            -- ui_selector_text = "3 Pan"
            -- ui_selector_text = "3 Vol"
            -- ui_selector_text = "3 Mod"
            -- ui_selector_text = "3 Pitch"
            -- ui_selector_text = "3 Phase"
            -- ui_selector_text = "3 LFO Rate"
            -- ui_selector_text = "3 LFO Pan Amt"
            -- ui_selector_text = "3 LFO Vol Amt"
            -- ui_selector_text = "3 LFO Mod Amt"
            -- ui_selector_text = "3 LFO Pitch Amt"
            -- ui_selector_text = "3 LFO Phase Amt"
            -- ui_selector_text = "3 Pan Env Amt"
            -- ui_selector_text = "3 Vol Env Amt"
            -- ui_selector_text = "3 Mod Env Amt"
            -- ui_selector_text = "3 Pitch Env Amt"
            -- ui_selector_text = "3 Phase Env Amt"
            -- ui_selector_text = "3 Pan Env Rate"
            -- ui_selector_text = "3 Vol Env Rate"
            -- ui_selector_text = "3 Mod Env Rate"
            -- ui_selector_text = "3 Pitch Env Rate"
            -- ui_selector_text = "3 Phase Env Rate"
            -- ui_selector_text = "4 Pan"
            -- ui_selector_text = "4 Vol"
            -- ui_selector_text = "4 Mod"
            -- ui_selector_text = "4 Pitch"
            -- ui_selector_text = "4 Phase"
            -- ui_selector_text = "4 LFO Rate"
            -- ui_selector_text = "4 LFO Pan Amt"
            -- ui_selector_text = "4 LFO Vol Amt"
            -- ui_selector_text = "4 LFO Mod Amt"
            -- ui_selector_text = "4 LFO Pitch Amt"
            -- ui_selector_text = "4 LFO Phase Amt"
            -- ui_selector_text = "4 Pan Env Amt"
            -- ui_selector_text = "4 Vol Env Amt"
            -- ui_selector_text = "4 Mod Env Amt"
            -- ui_selector_text = "4 Pitch Env Amt"
            -- ui_selector_text = "4 Phase Env Amt"
            -- ui_selector_text = "4 Pan Env Rate"
            -- ui_selector_text = "4 Vol Env Rate"
            -- ui_selector_text = "4 Mod Env Rate"
            -- ui_selector_text = "4 Pitch Env Rate"
            -- ui_selector_text = "4 Phase Env Rate"
            -- ui_selector_text = "5 Pan"
            -- ui_selector_text = "5 Vol"
            -- ui_selector_text = "5 Mod"
            -- ui_selector_text = "5 Pitch"
            -- ui_selector_text = "5 Phase"
            -- ui_selector_text = "5 LFO Rate"
            -- ui_selector_text = "5 LFO Pan Amt"
            -- ui_selector_text = "5 LFO Vol Amt"
            -- ui_selector_text = "5 LFO Mod Amt"
            -- ui_selector_text = "5 LFO Pitch Amt"
            -- ui_selector_text = "5 LFO Phase Amt"
            -- ui_selector_text = "5 Pan Env Amt"
            -- ui_selector_text = "5 Vol Env Amt"
            -- ui_selector_text = "5 Mod Env Amt"
            -- ui_selector_text = "5 Pitch Env Amt"
            -- ui_selector_text = "5 Phase Env Amt"
            -- ui_selector_text = "5 Pan Env Rate"
            -- ui_selector_text = "5 Vol Env Rate"
            -- ui_selector_text = "5 Mod Env Rate"
            -- ui_selector_text = "5 Pitch Env Rate"
            -- ui_selector_text = "5 Phase Env Rate"
            -- ui_selector_text = "6 Pan"
            -- ui_selector_text = "6 Vol"
            -- ui_selector_text = "6 Mod"
            -- ui_selector_text = "6 Pitch"
            -- ui_selector_text = "6 Phase"
            -- ui_selector_text = "6 LFO Rate"
            -- ui_selector_text = "6 LFO Pan Amt"
            -- ui_selector_text = "6 LFO Vol Amt"
            -- ui_selector_text = "6 LFO Mod Amt"
            -- ui_selector_text = "6 LFO Pitch Amt"
            -- ui_selector_text = "6 LFO Phase Amt"
            -- ui_selector_text = "6 Pan Env Amt"
            -- ui_selector_text = "6 Vol Env Amt"
            -- ui_selector_text = "6 Mod Env Amt"
            -- ui_selector_text = "6 Pitch Env Amt"
            -- ui_selector_text = "6 Phase Env Amt"
            -- ui_selector_text = "6 Pan Env Rate"
            -- ui_selector_text = "6 Vol Env Rate"
            -- ui_selector_text = "6 Mod Env Rate"
            -- ui_selector_text = "6 Pitch Env Rate"
            -- ui_selector_text = "6 Phase Env Rate"
            -- ui_selector_text = "Chorus Delay"
            -- ui_selector_text = "Chorus Rate"
            -- ui_selector_text = "Chorus Depth"
            -- ui_selector_text = "Chorus Feedback"
            -- ui_selector_text = "Chorus Mix"
            -- ui_selector_text = "Delay L Time"
            -- ui_selector_text = "Delay R Time"
            -- ui_selector_text = "Delay Feedback"
            -- ui_selector_text = "Delay Width"
            -- ui_selector_text = "Delay Tone"
            -- ui_selector_text = "Delay Pan"
            -- ui_selector_text = "Delay Mix"
            -- ui_selector_text = "Reverb Mid Time"
            -- ui_selector_text = "Reverb Low Time"
            -- ui_selector_text = "Reverb Damp"
            -- ui_selector_text = "Reverb Mix"
            -- ui_selector_text = "Unison Detune"
            -- ui_selector_text = "Unison Spread"
			-- ui_selector_text = "Fine"
			-- ui_selector_text = "1 Fine"
			-- ui_selector_text = "2 Fine"
			-- ui_selector_text = "3 Fine"
			-- ui_selector_text = "4 Fine"
			-- ui_selector_text = "5 Fine"
			-- ui_selector_text = "6 Fine"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Destination_4_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_routing_4_destination",
			gesture_function="recognize_gesture_routing_4_destination",
			values={
				"/custom_properties/routing_4_destination",
				"/custom_properties/drag_select_row",
				"/custom_properties/lfo_select",
				"/custom_properties/operator_select",
			},
			-- ui_text = "Change Routing 4 Destination"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_5_destination",
			-- ui_name = "Routing 5 Destination"
			-- short_ui_name = "5 Dest"
			-- shortest_ui_name = "5Dst"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Pan"
            -- ui_selector_text = "Volume"
            -- ui_selector_text = "Pitch"
            -- ui_selector_text = "Cutoff"
            -- ui_selector_text = "Resonance"
            -- ui_selector_text = "LFO 1 Rate"
            -- ui_selector_text = "LFO 2 Rate"
            -- ui_selector_text = "Filt 1 Pan"
            -- ui_selector_text = "Filt 1 Vol"
            -- ui_selector_text = "Filt 1 Freq"
            -- ui_selector_text = "Filt 1 Dec"
            -- ui_selector_text = "Filt 1 Res"
            -- ui_selector_text = "Filt 1 Env Amt"
            -- ui_selector_text = "Filt 1 Env Rate"
            -- ui_selector_text = "Filt 2 Pan"
            -- ui_selector_text = "Filt 2 Vol"
            -- ui_selector_text = "Filt 2 Freq"
            -- ui_selector_text = "Filt 2 Sat"
            -- ui_selector_text = "Filt 2 Res"
            -- ui_selector_text = "Filt 2 Env Amt"
            -- ui_selector_text = "Filt 2 Env Rate"
            -- ui_selector_text = "Filt 1-2 Amt"
            -- ui_selector_text = "Amp Env Rate"
            -- ui_selector_text = "1 Pan"
            -- ui_selector_text = "1 Vol"
            -- ui_selector_text = "1 Mod"
            -- ui_selector_text = "1 Pitch"
            -- ui_selector_text = "1 Phase"
            -- ui_selector_text = "1 LFO Rate"
            -- ui_selector_text = "1 LFO Pan Amt"
            -- ui_selector_text = "1 LFO Vol Amt"
            -- ui_selector_text = "1 LFO Mod Amt"
            -- ui_selector_text = "1 LFO Pitch Amt"
            -- ui_selector_text = "1 LFO Phase Amt"
            -- ui_selector_text = "1 Pan Env Amt"
            -- ui_selector_text = "1 Vol Env Amt"
            -- ui_selector_text = "1 Mod Env Amt"
            -- ui_selector_text = "1 Pitch Env Amt"
            -- ui_selector_text = "1 Phase Env Amt"
            -- ui_selector_text = "1 Pan Env Rate"
            -- ui_selector_text = "1 Vol Env Rate"
            -- ui_selector_text = "1 Mod Env Rate"
            -- ui_selector_text = "1 Pitch Env Rate"
            -- ui_selector_text = "1 Phase Env Rate"
            -- ui_selector_text = "2 Pan"
            -- ui_selector_text = "2 Vol"
            -- ui_selector_text = "2 Mod"
            -- ui_selector_text = "2 Pitch"
            -- ui_selector_text = "2 Phase"
            -- ui_selector_text = "2 LFO Rate"
            -- ui_selector_text = "2 LFO Pan Amt"
            -- ui_selector_text = "2 LFO Vol Amt"
            -- ui_selector_text = "2 LFO Mod Amt"
            -- ui_selector_text = "2 LFO Pitch Amt"
            -- ui_selector_text = "2 LFO Phase Amt"
            -- ui_selector_text = "2 Pan Env Amt"
            -- ui_selector_text = "2 Vol Env Amt"
            -- ui_selector_text = "2 Mod Env Amt"
            -- ui_selector_text = "2 Pitch Env Amt"
            -- ui_selector_text = "2 Phase Env Amt"
            -- ui_selector_text = "2 Pan Env Rate"
            -- ui_selector_text = "2 Vol Env Rate"
            -- ui_selector_text = "2 Mod Env Rate"
            -- ui_selector_text = "2 Pitch Env Rate"
            -- ui_selector_text = "2 Phase Env Rate"
            -- ui_selector_text = "3 Pan"
            -- ui_selector_text = "3 Vol"
            -- ui_selector_text = "3 Mod"
            -- ui_selector_text = "3 Pitch"
            -- ui_selector_text = "3 Phase"
            -- ui_selector_text = "3 LFO Rate"
            -- ui_selector_text = "3 LFO Pan Amt"
            -- ui_selector_text = "3 LFO Vol Amt"
            -- ui_selector_text = "3 LFO Mod Amt"
            -- ui_selector_text = "3 LFO Pitch Amt"
            -- ui_selector_text = "3 LFO Phase Amt"
            -- ui_selector_text = "3 Pan Env Amt"
            -- ui_selector_text = "3 Vol Env Amt"
            -- ui_selector_text = "3 Mod Env Amt"
            -- ui_selector_text = "3 Pitch Env Amt"
            -- ui_selector_text = "3 Phase Env Amt"
            -- ui_selector_text = "3 Pan Env Rate"
            -- ui_selector_text = "3 Vol Env Rate"
            -- ui_selector_text = "3 Mod Env Rate"
            -- ui_selector_text = "3 Pitch Env Rate"
            -- ui_selector_text = "3 Phase Env Rate"
            -- ui_selector_text = "4 Pan"
            -- ui_selector_text = "4 Vol"
            -- ui_selector_text = "4 Mod"
            -- ui_selector_text = "4 Pitch"
            -- ui_selector_text = "4 Phase"
            -- ui_selector_text = "4 LFO Rate"
            -- ui_selector_text = "4 LFO Pan Amt"
            -- ui_selector_text = "4 LFO Vol Amt"
            -- ui_selector_text = "4 LFO Mod Amt"
            -- ui_selector_text = "4 LFO Pitch Amt"
            -- ui_selector_text = "4 LFO Phase Amt"
            -- ui_selector_text = "4 Pan Env Amt"
            -- ui_selector_text = "4 Vol Env Amt"
            -- ui_selector_text = "4 Mod Env Amt"
            -- ui_selector_text = "4 Pitch Env Amt"
            -- ui_selector_text = "4 Phase Env Amt"
            -- ui_selector_text = "4 Pan Env Rate"
            -- ui_selector_text = "4 Vol Env Rate"
            -- ui_selector_text = "4 Mod Env Rate"
            -- ui_selector_text = "4 Pitch Env Rate"
            -- ui_selector_text = "4 Phase Env Rate"
            -- ui_selector_text = "5 Pan"
            -- ui_selector_text = "5 Vol"
            -- ui_selector_text = "5 Mod"
            -- ui_selector_text = "5 Pitch"
            -- ui_selector_text = "5 Phase"
            -- ui_selector_text = "5 LFO Rate"
            -- ui_selector_text = "5 LFO Pan Amt"
            -- ui_selector_text = "5 LFO Vol Amt"
            -- ui_selector_text = "5 LFO Mod Amt"
            -- ui_selector_text = "5 LFO Pitch Amt"
            -- ui_selector_text = "5 LFO Phase Amt"
            -- ui_selector_text = "5 Pan Env Amt"
            -- ui_selector_text = "5 Vol Env Amt"
            -- ui_selector_text = "5 Mod Env Amt"
            -- ui_selector_text = "5 Pitch Env Amt"
            -- ui_selector_text = "5 Phase Env Amt"
            -- ui_selector_text = "5 Pan Env Rate"
            -- ui_selector_text = "5 Vol Env Rate"
            -- ui_selector_text = "5 Mod Env Rate"
            -- ui_selector_text = "5 Pitch Env Rate"
            -- ui_selector_text = "5 Phase Env Rate"
            -- ui_selector_text = "6 Pan"
            -- ui_selector_text = "6 Vol"
            -- ui_selector_text = "6 Mod"
            -- ui_selector_text = "6 Pitch"
            -- ui_selector_text = "6 Phase"
            -- ui_selector_text = "6 LFO Rate"
            -- ui_selector_text = "6 LFO Pan Amt"
            -- ui_selector_text = "6 LFO Vol Amt"
            -- ui_selector_text = "6 LFO Mod Amt"
            -- ui_selector_text = "6 LFO Pitch Amt"
            -- ui_selector_text = "6 LFO Phase Amt"
            -- ui_selector_text = "6 Pan Env Amt"
            -- ui_selector_text = "6 Vol Env Amt"
            -- ui_selector_text = "6 Mod Env Amt"
            -- ui_selector_text = "6 Pitch Env Amt"
            -- ui_selector_text = "6 Phase Env Amt"
            -- ui_selector_text = "6 Pan Env Rate"
            -- ui_selector_text = "6 Vol Env Rate"
            -- ui_selector_text = "6 Mod Env Rate"
            -- ui_selector_text = "6 Pitch Env Rate"
            -- ui_selector_text = "6 Phase Env Rate"
            -- ui_selector_text = "Chorus Delay"
            -- ui_selector_text = "Chorus Rate"
            -- ui_selector_text = "Chorus Depth"
            -- ui_selector_text = "Chorus Feedback"
            -- ui_selector_text = "Chorus Mix"
            -- ui_selector_text = "Delay L Time"
            -- ui_selector_text = "Delay R Time"
            -- ui_selector_text = "Delay Feedback"
            -- ui_selector_text = "Delay Width"
            -- ui_selector_text = "Delay Tone"
            -- ui_selector_text = "Delay Pan"
            -- ui_selector_text = "Delay Mix"
            -- ui_selector_text = "Reverb Mid Time"
            -- ui_selector_text = "Reverb Low Time"
            -- ui_selector_text = "Reverb Damp"
            -- ui_selector_text = "Reverb Mix"
            -- ui_selector_text = "Unison Detune"
            -- ui_selector_text = "Unison Spread"
			-- ui_selector_text = "Fine"
			-- ui_selector_text = "1 Fine"
			-- ui_selector_text = "2 Fine"
			-- ui_selector_text = "3 Fine"
			-- ui_selector_text = "4 Fine"
			-- ui_selector_text = "5 Fine"
			-- ui_selector_text = "6 Fine"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Destination_5_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_routing_5_destination",
			gesture_function="recognize_gesture_routing_5_destination",
			values={
				"/custom_properties/routing_5_destination",
				"/custom_properties/drag_select_row",
				"/custom_properties/lfo_select",
				"/custom_properties/operator_select",
			},
			-- ui_text = "Change Routing 5 Destination"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_6_destination",
			-- ui_name = "Routing 6 Destination"
			-- short_ui_name = "6 Dest"
			-- shortest_ui_name = "6Dst"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Pan"
            -- ui_selector_text = "Volume"
            -- ui_selector_text = "Pitch"
            -- ui_selector_text = "Cutoff"
            -- ui_selector_text = "Resonance"
            -- ui_selector_text = "LFO 1 Rate"
            -- ui_selector_text = "LFO 2 Rate"
            -- ui_selector_text = "Filt 1 Pan"
            -- ui_selector_text = "Filt 1 Vol"
            -- ui_selector_text = "Filt 1 Freq"
            -- ui_selector_text = "Filt 1 Dec"
            -- ui_selector_text = "Filt 1 Res"
            -- ui_selector_text = "Filt 1 Env Amt"
            -- ui_selector_text = "Filt 1 Env Rate"
            -- ui_selector_text = "Filt 2 Pan"
            -- ui_selector_text = "Filt 2 Vol"
            -- ui_selector_text = "Filt 2 Freq"
            -- ui_selector_text = "Filt 2 Sat"
            -- ui_selector_text = "Filt 2 Res"
            -- ui_selector_text = "Filt 2 Env Amt"
            -- ui_selector_text = "Filt 2 Env Rate"
            -- ui_selector_text = "Filt 1-2 Amt"
            -- ui_selector_text = "Amp Env Rate"
            -- ui_selector_text = "1 Pan"
            -- ui_selector_text = "1 Vol"
            -- ui_selector_text = "1 Mod"
            -- ui_selector_text = "1 Pitch"
            -- ui_selector_text = "1 Phase"
            -- ui_selector_text = "1 LFO Rate"
            -- ui_selector_text = "1 LFO Pan Amt"
            -- ui_selector_text = "1 LFO Vol Amt"
            -- ui_selector_text = "1 LFO Mod Amt"
            -- ui_selector_text = "1 LFO Pitch Amt"
            -- ui_selector_text = "1 LFO Phase Amt"
            -- ui_selector_text = "1 Pan Env Amt"
            -- ui_selector_text = "1 Vol Env Amt"
            -- ui_selector_text = "1 Mod Env Amt"
            -- ui_selector_text = "1 Pitch Env Amt"
            -- ui_selector_text = "1 Phase Env Amt"
            -- ui_selector_text = "1 Pan Env Rate"
            -- ui_selector_text = "1 Vol Env Rate"
            -- ui_selector_text = "1 Mod Env Rate"
            -- ui_selector_text = "1 Pitch Env Rate"
            -- ui_selector_text = "1 Phase Env Rate"
            -- ui_selector_text = "2 Pan"
            -- ui_selector_text = "2 Vol"
            -- ui_selector_text = "2 Mod"
            -- ui_selector_text = "2 Pitch"
            -- ui_selector_text = "2 Phase"
            -- ui_selector_text = "2 LFO Rate"
            -- ui_selector_text = "2 LFO Pan Amt"
            -- ui_selector_text = "2 LFO Vol Amt"
            -- ui_selector_text = "2 LFO Mod Amt"
            -- ui_selector_text = "2 LFO Pitch Amt"
            -- ui_selector_text = "2 LFO Phase Amt"
            -- ui_selector_text = "2 Pan Env Amt"
            -- ui_selector_text = "2 Vol Env Amt"
            -- ui_selector_text = "2 Mod Env Amt"
            -- ui_selector_text = "2 Pitch Env Amt"
            -- ui_selector_text = "2 Phase Env Amt"
            -- ui_selector_text = "2 Pan Env Rate"
            -- ui_selector_text = "2 Vol Env Rate"
            -- ui_selector_text = "2 Mod Env Rate"
            -- ui_selector_text = "2 Pitch Env Rate"
            -- ui_selector_text = "2 Phase Env Rate"
            -- ui_selector_text = "3 Pan"
            -- ui_selector_text = "3 Vol"
            -- ui_selector_text = "3 Mod"
            -- ui_selector_text = "3 Pitch"
            -- ui_selector_text = "3 Phase"
            -- ui_selector_text = "3 LFO Rate"
            -- ui_selector_text = "3 LFO Pan Amt"
            -- ui_selector_text = "3 LFO Vol Amt"
            -- ui_selector_text = "3 LFO Mod Amt"
            -- ui_selector_text = "3 LFO Pitch Amt"
            -- ui_selector_text = "3 LFO Phase Amt"
            -- ui_selector_text = "3 Pan Env Amt"
            -- ui_selector_text = "3 Vol Env Amt"
            -- ui_selector_text = "3 Mod Env Amt"
            -- ui_selector_text = "3 Pitch Env Amt"
            -- ui_selector_text = "3 Phase Env Amt"
            -- ui_selector_text = "3 Pan Env Rate"
            -- ui_selector_text = "3 Vol Env Rate"
            -- ui_selector_text = "3 Mod Env Rate"
            -- ui_selector_text = "3 Pitch Env Rate"
            -- ui_selector_text = "3 Phase Env Rate"
            -- ui_selector_text = "4 Pan"
            -- ui_selector_text = "4 Vol"
            -- ui_selector_text = "4 Mod"
            -- ui_selector_text = "4 Pitch"
            -- ui_selector_text = "4 Phase"
            -- ui_selector_text = "4 LFO Rate"
            -- ui_selector_text = "4 LFO Pan Amt"
            -- ui_selector_text = "4 LFO Vol Amt"
            -- ui_selector_text = "4 LFO Mod Amt"
            -- ui_selector_text = "4 LFO Pitch Amt"
            -- ui_selector_text = "4 LFO Phase Amt"
            -- ui_selector_text = "4 Pan Env Amt"
            -- ui_selector_text = "4 Vol Env Amt"
            -- ui_selector_text = "4 Mod Env Amt"
            -- ui_selector_text = "4 Pitch Env Amt"
            -- ui_selector_text = "4 Phase Env Amt"
            -- ui_selector_text = "4 Pan Env Rate"
            -- ui_selector_text = "4 Vol Env Rate"
            -- ui_selector_text = "4 Mod Env Rate"
            -- ui_selector_text = "4 Pitch Env Rate"
            -- ui_selector_text = "4 Phase Env Rate"
            -- ui_selector_text = "5 Pan"
            -- ui_selector_text = "5 Vol"
            -- ui_selector_text = "5 Mod"
            -- ui_selector_text = "5 Pitch"
            -- ui_selector_text = "5 Phase"
            -- ui_selector_text = "5 LFO Rate"
            -- ui_selector_text = "5 LFO Pan Amt"
            -- ui_selector_text = "5 LFO Vol Amt"
            -- ui_selector_text = "5 LFO Mod Amt"
            -- ui_selector_text = "5 LFO Pitch Amt"
            -- ui_selector_text = "5 LFO Phase Amt"
            -- ui_selector_text = "5 Pan Env Amt"
            -- ui_selector_text = "5 Vol Env Amt"
            -- ui_selector_text = "5 Mod Env Amt"
            -- ui_selector_text = "5 Pitch Env Amt"
            -- ui_selector_text = "5 Phase Env Amt"
            -- ui_selector_text = "5 Pan Env Rate"
            -- ui_selector_text = "5 Vol Env Rate"
            -- ui_selector_text = "5 Mod Env Rate"
            -- ui_selector_text = "5 Pitch Env Rate"
            -- ui_selector_text = "5 Phase Env Rate"
            -- ui_selector_text = "6 Pan"
            -- ui_selector_text = "6 Vol"
            -- ui_selector_text = "6 Mod"
            -- ui_selector_text = "6 Pitch"
            -- ui_selector_text = "6 Phase"
            -- ui_selector_text = "6 LFO Rate"
            -- ui_selector_text = "6 LFO Pan Amt"
            -- ui_selector_text = "6 LFO Vol Amt"
            -- ui_selector_text = "6 LFO Mod Amt"
            -- ui_selector_text = "6 LFO Pitch Amt"
            -- ui_selector_text = "6 LFO Phase Amt"
            -- ui_selector_text = "6 Pan Env Amt"
            -- ui_selector_text = "6 Vol Env Amt"
            -- ui_selector_text = "6 Mod Env Amt"
            -- ui_selector_text = "6 Pitch Env Amt"
            -- ui_selector_text = "6 Phase Env Amt"
            -- ui_selector_text = "6 Pan Env Rate"
            -- ui_selector_text = "6 Vol Env Rate"
            -- ui_selector_text = "6 Mod Env Rate"
            -- ui_selector_text = "6 Pitch Env Rate"
            -- ui_selector_text = "6 Phase Env Rate"
            -- ui_selector_text = "Chorus Delay"
            -- ui_selector_text = "Chorus Rate"
            -- ui_selector_text = "Chorus Depth"
            -- ui_selector_text = "Chorus Feedback"
            -- ui_selector_text = "Chorus Mix"
            -- ui_selector_text = "Delay L Time"
            -- ui_selector_text = "Delay R Time"
            -- ui_selector_text = "Delay Feedback"
            -- ui_selector_text = "Delay Width"
            -- ui_selector_text = "Delay Tone"
            -- ui_selector_text = "Delay Pan"
            -- ui_selector_text = "Delay Mix"
            -- ui_selector_text = "Reverb Mid Time"
            -- ui_selector_text = "Reverb Low Time"
            -- ui_selector_text = "Reverb Damp"
            -- ui_selector_text = "Reverb Mix"
            -- ui_selector_text = "Unison Detune"
            -- ui_selector_text = "Unison Spread"
			-- ui_selector_text = "Fine"
			-- ui_selector_text = "1 Fine"
			-- ui_selector_text = "2 Fine"
			-- ui_selector_text = "3 Fine"
			-- ui_selector_text = "4 Fine"
			-- ui_selector_text = "5 Fine"
			-- ui_selector_text = "6 Fine"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Destination_6_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_routing_6_destination",
			gesture_function="recognize_gesture_routing_6_destination",
			values={
				"/custom_properties/routing_6_destination",
				"/custom_properties/drag_select_row",
				"/custom_properties/lfo_select",
				"/custom_properties/operator_select",
			},
			-- ui_text = "Change Routing 6 Destination"
        },
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Scale_1_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_1_scale_amt",
			-- ui_name = "Routing 1 Scale Amount"
			-- short_ui_name = "1 Scl A"
			-- shortest_ui_name = "1SA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Scale_2_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_2_scale_amt",
			-- ui_name = "Routing 2 Scale Amount"
			-- short_ui_name = "2 Scl A"
			-- shortest_ui_name = "2SA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Scale_3_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_3_scale_amt",
			-- ui_name = "Routing 3 Scale Amount"
			-- short_ui_name = "3 Scl A"
			-- shortest_ui_name = "3SA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Scale_4_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_4_scale_amt",
			-- ui_name = "Routing 4 Scale Amount"
			-- short_ui_name = "4 Scl A"
			-- shortest_ui_name = "4SA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Scale_5_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_5_scale_amt",
			-- ui_name = "Routing 5 Scale Amount"
			-- short_ui_name = "5 Scl A"
			-- shortest_ui_name = "5SA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Routing/Scale_6_Amount",
				boundaries={left=-4.3, right=4.3, bottom=-5.3, top=4.3},
				hit_boundaries={left=-4.3, right=4.3, bottom=-4.3, top=4.3},
			},
			value = "/custom_properties/routing_6_scale_amt",
			-- ui_name = "Routing 6 Scale Amount"
			-- short_ui_name = "6 Scl A"
			-- shortest_ui_name = "6SA"
			-- min = -5
			-- max = 5
            -- default = 0
			-- decimals = 2
			-- iir = 0.012
            -- midi_cc = remote_only
		},
		--jbox.number{
			-- value = "/custom_properties/routing_1_scale",
			-- ui_name = "Routing 1 Scale"
			-- short_ui_name = "1 Scale"
			-- shortest_ui_name = "1Scl"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Scale_1_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_scale_select",
			gesture_function="recognize_gesture_routing_1_scale",
			values={
				"/custom_properties/routing_1_scale",
			},
			-- ui_text = "Change Routing 1 Scale"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_2_scale",
			-- ui_name = "Routing 2 Scale"
			-- short_ui_name = "2 Scale"
			-- shortest_ui_name = "2Scl"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Scale_2_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_scale_select",
			gesture_function="recognize_gesture_routing_2_scale",
			values={
				"/custom_properties/routing_2_scale",
			},
			-- ui_text = "Change Routing 2 Scale"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_3_scale",
			-- ui_name = "Routing 3 Scale"
			-- short_ui_name = "3 Scale"
			-- shortest_ui_name = "3Scl"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Scale_3_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 11,
			draw_function="display_scale_select",
			gesture_function="recognize_gesture_routing_3_scale",
			values={
				"/custom_properties/routing_3_scale",
			},
			-- ui_text = "Change Routing 3 Scale"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_4_scale",
			-- ui_name = "Routing 4 Scale"
			-- short_ui_name = "4 Scale"
			-- shortest_ui_name = "4Scl"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Scale_4_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_scale_select",
			gesture_function="recognize_gesture_routing_4_scale",
			values={
				"/custom_properties/routing_4_scale",
			},
			-- ui_text = "Change Routing 4 Scale"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_5_scale",
			-- ui_name = "Routing 5 Scale"
			-- short_ui_name = "5 Scale"
			-- shortest_ui_name = "5Scl"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Scale_5_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_scale_select",
			gesture_function="recognize_gesture_routing_5_scale",
			values={
				"/custom_properties/routing_5_scale",
			},
			-- ui_text = "Change Routing 5 Scale"
        },
		--jbox.number{
			-- value = "/custom_properties/routing_6_scale",
			-- ui_name = "Routing 6 Scale"
			-- short_ui_name = "6 Scale"
			-- shortest_ui_name = "6Scl"
			-- ui_selector_text = "             Off"
            -- ui_selector_text = "Velocity"
			-- ui_selector_text = "LFO 1"
			-- ui_selector_text = "LFO 2"
			-- ui_selector_text = "Modifier X"
			-- ui_selector_text = "Modifier Y"
            -- ui_selector_text = "Mod Wheel"
            -- ui_selector_text = "Pitch Wheel"
            -- ui_selector_text = "Aftertouch"
            -- ui_selector_text = "Note Number"
            -- ui_selector_text = "Random"
            -- ui_selector_text = "Noise"
            -- ui_selector_text = "1 Mod Env"
            -- ui_selector_text = "2 Mod Env"
            -- ui_selector_text = "3 Mod Env"
            -- ui_selector_text = "4 Mod Env"
            -- ui_selector_text = "5 Mod Env"
            -- ui_selector_text = "6 Mod Env"
            -- ui_selector_text = "Filt 1 Env"
            -- ui_selector_text = "Filt 2 Env"
            -- ui_selector_text = "Amp Env"
            -- ui_selector_text = "Amp Level"
            -- ui_selector_text = "CV Input 1"
            -- ui_selector_text = "CV Input 2"
            -- ui_selector_text = "CV Input 3"
            -- ui_selector_text = "CV Input 4"
			-- ui_selector_text = "LFO 1 S+H"
			-- ui_selector_text = "LFO 1 Lag S+H"
			-- ui_selector_text = "LFO 2 S+H"
			-- ui_selector_text = "LFO 2 Lag S+H"
            -- midi_cc = remote_only
		--},
		jbox.custom_display{
			graphics={
				main_node="/root/gui/Routing/Scale_6_Display",
			},
			display_width_pixels = 76,
			display_height_pixels = 12,
			draw_function="display_scale_select",
			gesture_function="recognize_gesture_routing_6_scale",
			values={
				"/custom_properties/routing_6_scale",
			},
			-- ui_text = "Change Routing 6 Scale"
        },
        -- ui_group = "Chorus"
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Chorus/Button_Enable",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/chorus_enable",
			-- ui_name = "Chorus Enable"
			-- short_ui_name = "Enable"
			-- shortest_ui_name = "Enbl"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Chorus/Knob_Delay",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/chorus_delay",
			-- ui_name = "Chorus Delay"
			-- short_ui_name = "Delay"
			-- shortest_ui_name = "Dlay"
			-- min = 0
            -- max = 30
            -- decimals = 2
            -- units = "ms"
			-- iir = 0.012
			-- default = 10
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Chorus/Knob_Rate",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/chorus_rate",
			-- ui_name = "Chorus Rate"
			-- short_ui_name = "Rate"
			-- shortest_ui_name = "Rate"
			-- data_to_gui = 2*math.pow(10, -1 + 2*data_value)
			-- gui_to_data = (math.log10(gui_value/2) + 1)/2
            -- decimals = 2
            -- units = "Hz"
			-- iir = 0.012
			-- default = 0.5
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Chorus/Knob_Depth",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/chorus_depth",
			-- ui_name = "Chorus Depth"
			-- short_ui_name = "Depth"
			-- shortest_ui_name = "Dpth"
			-- min = 0
            -- max = 100
            -- decimals = 1
            -- units = "%"
			-- iir = 0.012
			-- default = 10
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Chorus/Knob_Feedback",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/chorus_feedback",
			-- ui_name = "Chorus Feedback"
			-- short_ui_name = "Feedback"
			-- shortest_ui_name = "FB"
			-- min = -90
            -- max = 90
            -- decimals = 1
            -- units = "%"
			-- iir = 0.012
			-- default = 0
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Chorus/Knob_Mix",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/chorus_mix",
			-- ui_name = "Chorus Mix"
			-- short_ui_name = "Mix"
			-- shortest_ui_name = "Mix"
			-- min = 0
            -- max = 10
            -- decimals = 2
			-- iir = 0.012
			-- default = 2.5
		},
        -- ui_group = "Delay"
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Delay/Button_Enable",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/delay_enable",
			-- ui_name = "Delay Enable"
			-- short_ui_name = "Enable"
			-- shortest_ui_name = "Enbl"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Left",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/delay_left_time",
			-- ui_name = "Left Delay Time"
			-- short_ui_name = "Left T"
			-- shortest_ui_name = "Left"
			-- ui_selector_text = "4/4"
			-- ui_selector_text = "3/4"
			-- ui_selector_text = "1/2"
			-- ui_selector_text = "3/8"
			-- ui_selector_text = "1/4"
			-- ui_selector_text = "3/16"
			-- ui_selector_text = "1/8T"
			-- ui_selector_text = "1/8"
			-- ui_selector_text = "1/16T"
			-- ui_selector_text = "1/16"
			-- ui_selector_text = "1/32T"
			-- ui_selector_text = "1/32"
			-- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
            -- default = 7
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Right",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/delay_right_time",
			-- ui_name = "Right Delay Time"
			-- short_ui_name = "Right T"
			-- shortest_ui_name = "Rght"
			-- ui_selector_text = "4/4"
			-- ui_selector_text = "3/4"
			-- ui_selector_text = "1/2"
			-- ui_selector_text = "3/8"
			-- ui_selector_text = "1/4"
			-- ui_selector_text = "3/16"
			-- ui_selector_text = "1/8T"
			-- ui_selector_text = "1/8"
			-- ui_selector_text = "1/16T"
			-- ui_selector_text = "1/16"
			-- ui_selector_text = "1/32T"
			-- ui_selector_text = "1/32"
			-- ui_selector_text = "1/64"
			-- ui_selector_text = "1/128"
            -- default = 7
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Feedback",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/delay_feedback",
			-- ui_name = "Delay Feedback"
			-- short_ui_name = "Feedback"
			-- shortest_ui_name = "FB"
			-- min = 0
            -- max = 95
            -- decimals = 1
            -- units = "%"
			-- iir = 0.012
			-- default = 45
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Mode",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/delay_mode",
			-- ui_name = "Delay Mode"
			-- short_ui_name = "Mode"
			-- shortest_ui_name = "Mode"
			-- ui_selector_text = "Normal"
			-- ui_selector_text = "Ping Pong Left"
            -- ui_selector_text = "Ping Pong Right"
            -- default = 1
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Width",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/delay_width",
			-- ui_name = "Delay Width"
			-- short_ui_name = "Width"
			-- shortest_ui_name = "Wdth"
			-- min = 0
            -- max = 10
            -- decimals = 2
			-- iir = 0.012
			-- default = 10
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Tone",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/delay_fb_tone",
			-- ui_name = "Feedback Tone"
			-- short_ui_name = "FB Tone"
			-- shortest_ui_name = "Tone"
			-- min = -5
            -- max = 5
            -- decimals = 2
			-- iir = 0.012
			-- default = 0
            -- midi_cc = remote_only
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Pan",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/delay_fb_pan",
			-- ui_name = "Feedback Pan"
			-- short_ui_name = "FB Pan"
			-- shortest_ui_name = "Pan"
			-- min = -5
            -- max = 5
            -- decimals = 2
			-- iir = 0.012
			-- default = 0
            -- midi_cc = remote_only

		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Amt",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/delay_mod_amt",
			-- ui_name = "Modulation Amount"
			-- short_ui_name = "Mod Amt"
			-- shortest_ui_name = "MAmt"
			-- min = 0
            -- max = 10
            -- decimals = 2
			-- iir = 0.012
			-- default = 0
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Rate",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/delay_mod_rate",
			-- ui_name = "Modulation Rate"
			-- short_ui_name = "Mod Rate"
			-- shortest_ui_name = "Rate"
        	-- data_to_gui = 2*math.pow(10, -1 + 2*data_value)
			-- gui_to_data = (math.log10(gui_value/2) + 1)/2
            -- decimals = 2
            -- units = "Hz"
			-- iir = 0.012
			-- default = 0.25
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Delay/Knob_Mix",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/delay_mix",
			-- ui_name = "Delay Mix"
			-- short_ui_name = "Mix"
			-- shortest_ui_name = "Mix"
			-- min = 0
            -- max = 10
            -- decimals = 2
			-- iir = 0.012
			-- default = 2.5
		},
        -- ui_group = "Reverb"
	    jbox.toggle_button{
			graphics={
				main_node="/root/gui/Reverb/Button_Enable",
				boundaries={left=-5, right=5, bottom=-5, top=5},
			},
			value = "/custom_properties/reverb_enable",
			-- ui_name = "Reverb Enable"
			-- short_ui_name = "Enable"
			-- shortest_ui_name = "Enbl"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Reverb/Knob_Time_Low",
				boundaries={left=-5.5, right=5.5, bottom=-8.5, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/reverb_time_low",
			-- ui_name = "Reverb Low Time"
			-- short_ui_name = "Low Time"
			-- shortest_ui_name = "Low"
        	-- data_to_gui = 1*math.pow(10, 0 + 1.623249290397901*data_value)
			-- gui_to_data = (math.log10(gui_value/1) + 0)/1.623249290397901
            -- decimals = 1
            -- units = "s"
			-- iir = 0.012
			-- default = 0.5
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Reverb/Knob_Time_Mid",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/reverb_time_mid",
			-- ui_name = "Reverb Mid Time"
			-- short_ui_name = "Mid Time"
			-- shortest_ui_name = "Mid"
        	-- data_to_gui = 1*math.pow(10, 0 + 1.623249290397901*data_value)
			-- gui_to_data = (math.log10(gui_value/1) + 0)/1.623249290397901
            -- decimals = 1
            -- units = "s"
			-- iir = 0.012
			-- default = 0.5
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Reverb/Knob_Crossover",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/reverb_crossover",
			-- ui_name = "Reverb Low-Mid Crossover"
			-- short_ui_name = "X-Over"
			-- shortest_ui_name = "LMX"
        	-- data_to_gui = 50*math.pow(10, 0 + 1.301029995663981*data_value)
			-- gui_to_data = (math.log10(gui_value/50) + 0)/1.301029995663981
            -- decimals = 1
            -- units = "Hz"
			-- iir = 0.012
			-- default = 0.5
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Reverb/Knob_Damping",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/reverb_damping",
			-- ui_name = "Reverb Damping"
			-- short_ui_name = "Damping"
			-- shortest_ui_name = "Damp"
        	-- data_to_gui = 1.5*math.pow(10, 0 + 1.166331421766525*data_value)
			-- gui_to_data = (math.log10(gui_value/1.5) + 0)/1.166331421766525
            -- decimals = 1
            -- units = "kHz"
			-- iir = 0.012
			-- default = 0.5
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Reverb/Knob_Delay",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/reverb_delay",
			-- ui_name = "Reverb Input Delay"
			-- short_ui_name = "In Delay"
			-- shortest_ui_name = "IDel"
			-- min = 0
            -- max = 250
            -- decimals = 1
            -- units = "ms"
			-- default = 0
            -- midi_cc = remote_only
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Reverb/Knob_Mix",
				boundaries={left=-8, right=8, bottom=-12, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/reverb_mix",
			-- ui_name = "Reverb Mix"
			-- short_ui_name = "Mix"
			-- shortest_ui_name = "Mix"
			-- min = 0
            -- max = 10
            -- decimals = 2
			-- iir = 0.012
			-- default = 2.5
		},
	},
}

back = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
		-- Placeholder
		jbox.placeholder{
			graphics={
				main_node="/root/Placeholder",
			},
		},
		-- Audio Outputs
		jbox.audio_output_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Output/Audio_Out_L",
			},
			socket = "/audio_outputs/audio_out_l",
			-- ui_name = "Audio Output Left"
		},
		jbox.audio_output_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Output/Audio_Out_R",
			},
			socket = "/audio_outputs/audio_out_r",
			-- ui_name = "Audio Output Right"
		},
		-- Performance CV Inputs
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_Gate",
			},
			socket = "/cv_inputs/cv_in_gate",
			-- ui_name = "CV Input Gate"
            -- routing_target = gate
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_Note",
			},
			socket = "/cv_inputs/cv_in_note",
			-- ui_name = "CV Input Note"
            -- routing_target = pitch
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_PW",
			},
			socket = "/cv_inputs/cv_in_pw",
			-- ui_name = "CV Input Pitch Bend"
            -- value = "/custom_properties/pitch_bend"
            -- routing_target = pitch_wheel
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_PW_Trim",
			},
			socket = "/cv_inputs/cv_in_pw",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_MW",
			},
			socket = "/cv_inputs/cv_in_mw",
			-- ui_name = "CV Input Mod Wheel"
            -- value = "/custom_properties/mod_wheel"
            -- routing_target = mod_wheel
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_MW_Trim",
			},
			socket = "/cv_inputs/cv_in_mw",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_AT",
			},
			socket = "/cv_inputs/cv_in_at",
			-- ui_name = "CV Input Aftertouch"
            -- value = "/custom_properties/aftertouch"
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_AT_Trim",
			},
			socket = "/cv_inputs/cv_in_at",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Performance/CV_In_Sust",
			},
			socket = "/cv_inputs/cv_in_sust",
			-- ui_name = "CV Input Sustain Pedal"
            -- value = "/custom_properties/sustain_pedal"
		},
        -- Routable CV Inputs
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Routable/CV_In_1",
			},
			socket = "/cv_inputs/cv_in_1",
			-- ui_name = "CV Input 1"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Routable/CV_In_1_Trim",
			},
			socket = "/cv_inputs/cv_in_1",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Routable/CV_In_2",
			},
			socket = "/cv_inputs/cv_in_2",
			-- ui_name = "CV Input 2"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Routable/CV_In_2_Trim",
			},
			socket = "/cv_inputs/cv_in_2",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Routable/CV_In_3",
			},
			socket = "/cv_inputs/cv_in_3",
			-- ui_name = "CV Input 3"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Routable/CV_In_3_Trim",
			},
			socket = "/cv_inputs/cv_in_3",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Routable/CV_In_4",
			},
			socket = "/cv_inputs/cv_in_4",
			-- ui_name = "CV Input 4"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Routable/CV_In_4_Trim",
			},
			socket = "/cv_inputs/cv_in_4",
		},
        -- Global CV Inputs
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Global/CV_In_Vol",
			},
			socket = "/cv_inputs/cv_in_vol",
			-- ui_name = "CV Input Volume"
            -- value = "/custom_properties/volume"
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Global/CV_In_Vol_Trim",
			},
			socket = "/cv_inputs/cv_in_vol",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Global/CV_In_Pan",
			},
			socket = "/cv_inputs/cv_in_pan",
			-- ui_name = "CV Input Pan"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Global/CV_In_Pan_Trim",
			},
			socket = "/cv_inputs/cv_in_pan",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Global/CV_In_Cutoff",
			},
			socket = "/cv_inputs/cv_in_cutoff",
			-- ui_name = "CV Input Cutoff"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Global/CV_In_Cutoff_Trim",
			},
			socket = "/cv_inputs/cv_in_cutoff",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Global/CV_In_Resonance",
			},
			socket = "/cv_inputs/cv_in_resonance",
			-- ui_name = "CV Input Resonance"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Global/CV_In_Resonance_Trim",
			},
			socket = "/cv_inputs/cv_in_resonance",
		},
        -- Operator CV Inputs
        -- Pan
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_1",
			},
			socket = "/cv_inputs/cv_in_op1_pan",
			-- ui_name = "CV Input Op 1 Pan"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_1_Trim",
			},
			socket = "/cv_inputs/cv_in_op1_pan",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_2",
			},
			socket = "/cv_inputs/cv_in_op2_pan",
			-- ui_name = "CV Input Op 2 Pan"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_2_Trim",
			},
			socket = "/cv_inputs/cv_in_op2_pan",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_3",
			},
			socket = "/cv_inputs/cv_in_op3_pan",
			-- ui_name = "CV Input Op 3 Pan"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_3_Trim",
			},
			socket = "/cv_inputs/cv_in_op3_pan",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_4",
			},
			socket = "/cv_inputs/cv_in_op4_pan",
			-- ui_name = "CV Input Op 4 Pan"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_4_Trim",
			},
			socket = "/cv_inputs/cv_in_op4_pan",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_5",
			},
			socket = "/cv_inputs/cv_in_op5_pan",
			-- ui_name = "CV Input Op 5 Pan"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_5_Trim",
			},
			socket = "/cv_inputs/cv_in_op5_pan",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_6",
			},
			socket = "/cv_inputs/cv_in_op6_pan",
			-- ui_name = "CV Input Op 6 Pan"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pan/CV_In_6_Trim",
			},
			socket = "/cv_inputs/cv_in_op6_pan",
		},
       -- Vol
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_1",
			},
			socket = "/cv_inputs/cv_in_op1_vol",
			-- ui_name = "CV Input Op 1 Vol"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_1_Trim",
			},
			socket = "/cv_inputs/cv_in_op1_vol",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_2",
			},
			socket = "/cv_inputs/cv_in_op2_vol",
			-- ui_name = "CV Input Op 2 Vol"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_2_Trim",
			},
			socket = "/cv_inputs/cv_in_op2_vol",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_3",
			},
			socket = "/cv_inputs/cv_in_op3_vol",
			-- ui_name = "CV Input Op 3 Vol"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_3_Trim",
			},
			socket = "/cv_inputs/cv_in_op3_vol",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_4",
			},
			socket = "/cv_inputs/cv_in_op4_vol",
			-- ui_name = "CV Input Op 4 Vol"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_4_Trim",
			},
			socket = "/cv_inputs/cv_in_op4_vol",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_5",
			},
			socket = "/cv_inputs/cv_in_op5_vol",
			-- ui_name = "CV Input Op 5 Vol"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_5_Trim",
			},
			socket = "/cv_inputs/cv_in_op5_vol",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_6",
			},
			socket = "/cv_inputs/cv_in_op6_vol",
			-- ui_name = "CV Input Op 6 Vol"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Vol/CV_In_6_Trim",
			},
			socket = "/cv_inputs/cv_in_op6_vol",
		},
       -- Mod
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_1",
			},
			socket = "/cv_inputs/cv_in_op1_mod",
			-- ui_name = "CV Input Op 1 Mod"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_1_Trim",
			},
			socket = "/cv_inputs/cv_in_op1_mod",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_2",
			},
			socket = "/cv_inputs/cv_in_op2_mod",
			-- ui_name = "CV Input Op 2 Mod"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_2_Trim",
			},
			socket = "/cv_inputs/cv_in_op2_mod",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_3",
			},
			socket = "/cv_inputs/cv_in_op3_mod",
			-- ui_name = "CV Input Op 3 Mod"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_3_Trim",
			},
			socket = "/cv_inputs/cv_in_op3_mod",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_4",
			},
			socket = "/cv_inputs/cv_in_op4_mod",
			-- ui_name = "CV Input Op 4 Mod"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_4_Trim",
			},
			socket = "/cv_inputs/cv_in_op4_mod",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_5",
			},
			socket = "/cv_inputs/cv_in_op5_mod",
			-- ui_name = "CV Input Op 5 Mod"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_5_Trim",
			},
			socket = "/cv_inputs/cv_in_op5_mod",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_6",
			},
			socket = "/cv_inputs/cv_in_op6_mod",
			-- ui_name = "CV Input Op 6 Mod"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Mod/CV_In_6_Trim",
			},
			socket = "/cv_inputs/cv_in_op6_mod",
		},
       -- Pitch
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_1",
			},
			socket = "/cv_inputs/cv_in_op1_pitch",
			-- ui_name = "CV Input Op 1 Pitch"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_1_Trim",
			},
			socket = "/cv_inputs/cv_in_op1_pitch",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_2",
			},
			socket = "/cv_inputs/cv_in_op2_pitch",
			-- ui_name = "CV Input Op 2 Pitch"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_2_Trim",
			},
			socket = "/cv_inputs/cv_in_op2_pitch",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_3",
			},
			socket = "/cv_inputs/cv_in_op3_pitch",
			-- ui_name = "CV Input Op 3 Pitch"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_3_Trim",
			},
			socket = "/cv_inputs/cv_in_op3_pitch",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_4",
			},
			socket = "/cv_inputs/cv_in_op4_pitch",
			-- ui_name = "CV Input Op 4 Pitch"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_4_Trim",
			},
			socket = "/cv_inputs/cv_in_op4_pitch",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_5",
			},
			socket = "/cv_inputs/cv_in_op5_pitch",
			-- ui_name = "CV Input Op 5 Pitch"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_5_Trim",
			},
			socket = "/cv_inputs/cv_in_op5_pitch",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_6",
			},
			socket = "/cv_inputs/cv_in_op6_pitch",
			-- ui_name = "CV Input Op 6 Pitch"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Pitch/CV_In_6_Trim",
			},
			socket = "/cv_inputs/cv_in_op6_pitch",
		},
       -- Phase
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_1",
			},
			socket = "/cv_inputs/cv_in_op1_phase",
			-- ui_name = "CV Input Op 1 Phase"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_1_Trim",
			},
			socket = "/cv_inputs/cv_in_op1_phase",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_2",
			},
			socket = "/cv_inputs/cv_in_op2_phase",
			-- ui_name = "CV Input Op 2 Phase"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_2_Trim",
			},
			socket = "/cv_inputs/cv_in_op2_phase",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_3",
			},
			socket = "/cv_inputs/cv_in_op3_phase",
			-- ui_name = "CV Input Op 3 Phase"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_3_Trim",
			},
			socket = "/cv_inputs/cv_in_op3_phase",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_4",
			},
			socket = "/cv_inputs/cv_in_op4_phase",
			-- ui_name = "CV Input Op 4 Phase"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_4_Trim",
			},
			socket = "/cv_inputs/cv_in_op4_phase",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_5",
			},
			socket = "/cv_inputs/cv_in_op5_phase",
			-- ui_name = "CV Input Op 5 Phase"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_5_Trim",
			},
			socket = "/cv_inputs/cv_in_op5_phase",
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_6",
			},
			socket = "/cv_inputs/cv_in_op6_phase",
			-- ui_name = "CV Input Op 6 Phase"
            -- iir = 0.012
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/CV_Sockets_Operator_Phase/CV_In_6_Trim",
			},
			socket = "/cv_inputs/cv_in_op6_phase",
		},
		-- CV LFO Outputs
		jbox.cv_output_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_LFO/CV_Out_LFO_1",
			},
			socket = "/cv_outputs/cv_out_lfo_1",
			-- ui_name = "CV Ouptut LFO 1"
		},
		jbox.cv_output_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_LFO/CV_Out_LFO_2",
			},
			socket = "/cv_outputs/cv_out_lfo_2",
			-- ui_name = "CV Ouptut LFO 2"
		},
		-- CV Envelope Outputs
		jbox.cv_output_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Env/CV_Out_Filter1",
			},
			socket = "/cv_outputs/cv_out_filter1_env",
			-- ui_name = "CV Ouptut Filter 1 Envelope"
		},
		jbox.cv_output_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Env/CV_Out_Filter2",
			},
			socket = "/cv_outputs/cv_out_filter2_env",
			-- ui_name = "CV Ouptut Filter 2 Envelope"
		},
		jbox.cv_output_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Env/CV_Out_Amp",
			},
			socket = "/cv_outputs/cv_out_amp_env",
			-- ui_name = "CV Ouptut Amp Envelope"
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/Keyboard_Tracking/Knob_1",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/op1_kb_tracking",
			-- ui_name = "Op 1 Keyboard Tracking Semitones"
			-- min = 0.0
			-- max = 2.0
			-- decimals = 3
			-- default = 1.0
            -- iir = 0.012
            -- midi_cc = none
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/Keyboard_Tracking/Knob_2",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/op2_kb_tracking",
			-- ui_name = "Op 2 Keyboard Tracking Semitones"
			-- min = 0.0
			-- max = 2.0
			-- decimals = 3
			-- default = 1.0
            -- iir = 0.012
            -- midi_cc = none
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/Keyboard_Tracking/Knob_3",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/op3_kb_tracking",
			-- ui_name = "Op 3 Keyboard Tracking Semitones"
			-- min = 0.0
			-- max = 2.0
			-- decimals = 3
			-- default = 1.0
            -- iir = 0.012
            -- midi_cc = none
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/Keyboard_Tracking/Knob_4",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/op4_kb_tracking",
			-- ui_name = "Op 4 Keyboard Tracking Semitones"
			-- min = 0.0
			-- max = 2.0
			-- decimals = 3
			-- default = 1.0
            -- iir = 0.012
            -- midi_cc = none
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/Keyboard_Tracking/Knob_5",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/op5_kb_tracking",
			-- ui_name = "Op 5 Keyboard Tracking Semitones"
			-- min = 0.0
			-- max = 2.0
			-- decimals = 3
			-- default = 1.0
            -- iir = 0.012
            -- midi_cc = none
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/CV_Sockets_Operator/Keyboard_Tracking/Knob_6",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/op6_kb_tracking",
			-- ui_name = "Op 6 Keyboard Tracking Semitones"
			-- min = 0.0
			-- max = 2.0
			-- decimals = 3
			-- default = 1.0
            -- iir = 0.012
            -- midi_cc = none
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Quality/Sample_Rate",
				boundaries={left=-5.5, right=5.5, bottom=-7.1, top=5.2},
				hit_boundaries={left=-5.5, right=5.5, bottom=-5.5, top=5.5},
			},
			value = "/custom_properties/my_sample_rate",
			-- ui_name = "Sample Rate"
			-- data_to_gui = 22050*math.pow(10, 0.939892634899692*data_value)
			-- gui_to_data = log10(gui_value/22050)/0.939892634899692
			-- decimals = 0
			-- default = 0.320281258184461
			-- units = "Hz"
            -- midi_cc = none
            -- persistence = "song"
		},
	    --jbox.number{
			-- value = "/custom_properties/oversampling",
			-- ui_name = "Oversampling"
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
            -- default = 0
            -- midi_cc = none
		--},
	    --jbox.number{
			-- value = "/custom_properties/version",
			-- ui_name = "Version"
			-- ui_selector_text = "1"
            -- ui_selector_text = "2"
            -- default = 0
            -- midi_cc = none
		--},
	}
}

folded_front = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
		-- Patch Browser
		jbox.patch_browse_group{
			graphics={
				main_node="/root/Patch_Browse_Group",
			},
		},
		jbox.patch_name{
			graphics={
				main_node="/root/Patch_Display",
				boundaries={left=-44, right=44, bottom=-3.5, top=4}
			},
			text_style = "Bold LCD font",
			fg_color = {255,0,255},
			loader_alt_color = {0,0,0},
			center = true,
		},
        -- Note On LED
        jbox.sequence_meter{
			graphics={
				main_node="/root/Note_On_LED"
			},
			value = "/custom_properties/note_on",
         },
	}
}

folded_back = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
	},
	cable_origin = { main_node="/root/Cable_Origin" }
}
