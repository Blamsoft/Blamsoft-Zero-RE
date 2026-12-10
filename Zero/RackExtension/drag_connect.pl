# Copyright 2016 Blamsoft, Inc.

use strict;
use warnings;
use Cwd;
use constant true => 1;
use constant false => 0;
use XML::LibXML;
use Data::Dumper;

my $display_lua = "./display.lua";

if (-e $display_lua and  (stat($0))[9] <= (stat($display_lua))[9]) {
	print "Lua up to date\n";
	#exit 0;
}

print "Generating...\n";

my $space4 = "    ";
my $space8 = "        ";
my $space12 = "            ";
my $space16 = "                ";

############################################### routing.cpp

open (MYFILE, $display_lua);
my $header_done = false;
my $generated_section = false;
my @display_lua_header = ();
my @display_lua_footer = ();
foreach my $line (<MYFILE>) {
	if ($line =~ /%END_GENERATE_DRAG%/) {
		$generated_section = false;
	}
	if (!$header_done) {
		push @display_lua_header, $line;
	}
	elsif (!$generated_section) {
		push @display_lua_footer, $line;
	}
	if ($line =~ /%GENERATE_DRAG%/) {
		$header_done = true;
		$generated_section = true;
	}
}
close MYFILE;

my @display_lua_generated = ();

push @display_lua_generated, "-- Drag to Destination";

my $file = './GUI/resources/scenegraphs/front.sg';
my $parser = XML::LibXML->new();
my $doc = $parser->parse_file($file);

my $x_pixel_ratio = 754/482.6;
my $y_pixel_ratio = 69/44.45;
my $x = 0;
my $y = 0;
my $id = "";
my %knobs = ();
my %displays = ();
sub traverse {
	my $root = shift;
	my $translation_x = 0;
	my $translation_y = 0;
	my $id_restore = $id;
	foreach my $node ($root->childNodes()) {
		if ($node->nodeName eq 'translation') {
    		my $distance = $node->getAttribute('distance');
			$distance =~ /([-+]?[0-9]*\.?[0-9]+) ([-+]?[0-9]*\.?[0-9]+) ([-+]?[0-9]*\.?[0-9]+)/;
			$translation_x = $1;
			$translation_y = $2;
			$x = $x + $translation_x;
			$y = $y + $translation_y;
		}
		if ($node->nodeName eq 'translationNode') {
    		my $sub_id = $node->getAttribute('id');
			if ($id_restore eq "") {
				$id = $sub_id;
			}
			else {
				$id = $id_restore . "_" . $sub_id;
			}
		}
		if ($node->nodeName eq 'scenegraph') {
    		my $file = $node->getAttribute('file');
			my $real_x = $x_pixel_ratio*$x;
			my $real_y = $y_pixel_ratio*$y;
			if ($file =~ /Knob.*sg/ 
			 or $file =~ /Wheel/ 
			 or $file =~ /Routing_Display/) {
				$id =~ s/root_gui_//;
				my $match = false;
				my $wheel = false;
				my $smallest_knob = false;
				my $largest_knob = false;
				my $op_select = false;
				my $fx_select = false;
				my $lfo_select = false;
				my $mod_env_select = false;
				my $amp_env_select = false;
				my $main_display_select = false;

				# push @destinations, "                                        Off";
				# push @destinations, "Pan";
				# push @destinations, "Volume";
				if ($id eq "Master_Knob_Vol") {
					$id = "Volume";
					$match = true;
				}
				# push @destinations, "Pitch";
				if ($id eq "Master_Pitch_Wheel") {
					$id = "Pitch";
					$match = true;
					$wheel = true;
				}				
				# push @destinations, "Cutoff";
				# push @destinations, "Resonance";
				# push @destinations, "LFO 1 Rate";
				# push @destinations, "LFO 2 Rate";
				if ($id eq "Global_LFO_Knob_Sync") {
					$id = "LFO Rate";
					$match = true;
					$lfo_select = true;
				}
				if ($id eq "Global_LFO_Knob_Rate") {
					$id = "LFO Rate";
					$match = true;
					$lfo_select = true;
				}
				# push @destinations, "Filt 1 Pan";
				if ($id eq "Matrix_Knob_F1_P") {
					$id = "Filt 1 Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 1 Vol";
				if ($id eq "Matrix_Knob_F1_O") {
					$id = "Filt 1 Vol";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 1 Freq";
				if ($id eq "Filter_1_Knob_Freq") {
					$id = "Filt 1 Freq";
					$match = true;
				}
				# push @destinations, "Filt 1 Dec";
				if ($id eq "Filter_1_Small_Knobs_Knob_Dec") {
					$id = "Filt 1 Dec";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 1 Res";
				if ($id eq "Filter_1_Small_Knobs_Knob_Res") {
					$id = "Filt 1 Res";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 1 Env Amt";
				if ($id eq "Filter_1_Small_Knobs_Knob_Env_Amt") {
					$id = "Filt 1 Env Amt";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 1 Env Rate";
				# push @destinations, "Filt 2 Pan";
				if ($id eq "Matrix_Knob_F2_P") {
					$id = "Filt 2 Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 2 Vol";
				if ($id eq "Matrix_Knob_F2_O") {
					$id = "Filt 2 Vol";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 2 Freq";
				if ($id eq "Filter_2_Knob_Freq") {
					$id = "Filt 2 Freq";
					$match = true;
				}
				# push @destinations, "Filt 2 Sat";
				if ($id eq "Filter_2_Small_Knobs_Knob_Sat") {
					$id = "Filt 2 Sat";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 2 Res";
				if ($id eq "Filter_2_Small_Knobs_Knob_Res") {
					$id = "Filt 2 Res";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 2 Env Amt";
				if ($id eq "Filter_2_Small_Knobs_Knob_Env_Amt") {
					$id = "Filt 2 Env Amt";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Filt 2 Env Rate";
				# push @destinations, "Filt 1-2 Amt";
				if ($id eq "Filter_2_Small_Knobs_Knob_Filt1") {
					$id = "Filt 1-2 Amt";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Amp Env Rate";
				# push @destinations, "1 Pan";
				if ($id eq "Matrix_Knob_1_P") {
					$id = "1 Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Vol";
				if ($id eq "Mix_Knob_Vol") {
					$id = "Vol";
					$match = true;
					$op_select = true;
				}
				if ($id eq "Matrix_Knob_1_O") {
					$id = "1 Vol";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Mod";
				if ($id eq "Matrix_Knob_1_1" ||
					$id eq "Matrix_Knob_1_2" ||
					$id eq "Matrix_Knob_1_3" ||
					$id eq "Matrix_Knob_1_4" ||
					$id eq "Matrix_Knob_1_5" ||
					$id eq "Matrix_Knob_1_6") {
					$id = "1 Mod";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Pitch";
				if ($id eq "Frequency_Knob_Coarse") {
					$id = "Pitch";
					$match = true;
					$op_select = true;
				}
				if ($id eq "Frequency_Knob_Fine") {
					$id = "Pitch";
					$match = true;
					$op_select = true;
				}
				# push @destinations, "1 Phase";
				if ($id eq "Shape_Knob_Sync") {
					$id = "Phase";
					$match = true;
					$op_select = true;
				}
				# push @destinations, "1 LFO Rate";
				if ($id eq "Op_LFO_Knob_Sync") {
					$id = "LFO Rate";
					$match = true;
					$op_select = true;
				}
				if ($id eq "Op_LFO_Knob_Rate") {
					$id = "LFO Rate";
					$match = true;
					$op_select = true;
				}
				# push @destinations, "1 LFO Pan Amt";
				if ($id eq "Op_LFO_Knob_Pan") {
					$id = "LFO Pan Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 LFO Vol Amt";
				if ($id eq "Op_LFO_Knob_Vol") {
					$id = "LFO Vol Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 LFO Mod Amt";
				if ($id eq "Op_LFO_Knob_Mod") {
					$id = "LFO Mod Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 LFO Pitch Amt";
				if ($id eq "Op_LFO_Knob_Pitch") {
					$id = "LFO Pitch Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 LFO Phase Amt";
				if ($id eq "Op_LFO_Knob_Phase") {
					$id = "LFO Phase Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Pan Env Amt";
				if ($id eq "Envelopes_Knob_Pan") {
					$id = "Pan Env Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Vol Env Amt";
				if ($id eq "Envelopes_Knob_Vol") {
					$id = "Vol Env Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Mod Env Amt";
				if ($id eq "Envelopes_Knob_Mod") {
					$id = "Mod Env Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Pitch Env Amt";
				if ($id eq "Envelopes_Knob_Pitch") {
					$id = "Pitch Env Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Phase Env Amt";
				if ($id eq "Envelopes_Knob_Phase") {
					$id = "Phase Env Amt";
					$match = true;
					$op_select = true;
					$smallest_knob = true;
				}
				# push @destinations, "1 Pan Env Rate";
				# push @destinations, "1 Vol Env Rate";
				# push @destinations, "1 Mod Env Rate";
				# push @destinations, "1 Pitch Env Rate";
				# push @destinations, "1 Phase Env Rate";
				# push @destinations, "2 Pan";
				if ($id eq "Matrix_Knob_2_P") {
					$id = "2 Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "2 Vol";
				if ($id eq "Matrix_Knob_2_O") {
					$id = "2 Vol";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "2 Mod";
				if ($id eq "Matrix_Knob_2_1" ||
					$id eq "Matrix_Knob_2_2" ||
					$id eq "Matrix_Knob_2_3" ||
					$id eq "Matrix_Knob_2_4" ||
					$id eq "Matrix_Knob_2_5" ||
					$id eq "Matrix_Knob_2_6") {
					$id = "2 Mod";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "2 Pitch";
				# push @destinations, "2 Phase";
				# push @destinations, "2 LFO Rate";
				# push @destinations, "2 LFO Pan Amt";
				# push @destinations, "2 LFO Vol Amt";
				# push @destinations, "2 LFO Mod Amt";
				# push @destinations, "2 LFO Pitch Amt";
				# push @destinations, "2 LFO Phase Amt";
				# push @destinations, "2 Pan Env Amt";
				# push @destinations, "2 Vol Env Amt";
				# push @destinations, "2 Mod Env Amt";
				# push @destinations, "2 Pitch Env Amt";
				# push @destinations, "2 Phase Env Amt";
				# push @destinations, "2 Pan Env Rate";
				# push @destinations, "2 Vol Env Rate";
				# push @destinations, "2 Mod Env Rate";
				# push @destinations, "2 Pitch Env Rate";
				# push @destinations, "2 Phase Env Rate";
				# push @destinations, "3 Pan";
				if ($id eq "Matrix_Knob_3_P") {
					$id = "3 Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "3 Vol";
				if ($id eq "Matrix_Knob_3_O") {
					$id = "3 Vol";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "3 Mod";
				if ($id eq "Matrix_Knob_3_1" ||
					$id eq "Matrix_Knob_3_2" ||
					$id eq "Matrix_Knob_3_3" ||
					$id eq "Matrix_Knob_3_4" ||
					$id eq "Matrix_Knob_3_5" ||
					$id eq "Matrix_Knob_3_6") {
					$id = "3 Mod";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "3 Pitch";
				# push @destinations, "3 Phase";
				# push @destinations, "3 LFO Rate";
				# push @destinations, "3 LFO Pan Amt";
				# push @destinations, "3 LFO Vol Amt";
				# push @destinations, "3 LFO Mod Amt";
				# push @destinations, "3 LFO Pitch Amt";
				# push @destinations, "3 LFO Phase Amt";
				# push @destinations, "3 Pan Env Amt";
				# push @destinations, "3 Vol Env Amt";
				# push @destinations, "3 Mod Env Amt";
				# push @destinations, "3 Pitch Env Amt";
				# push @destinations, "3 Phase Env Amt";
				# push @destinations, "3 Pan Env Rate";
				# push @destinations, "3 Vol Env Rate";
				# push @destinations, "3 Mod Env Rate";
				# push @destinations, "3 Pitch Env Rate";
				# push @destinations, "3 Phase Env Rate";
				# push @destinations, "4 Pan";
				if ($id eq "Matrix_Knob_4_P") {
					$id = "4 Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "4 Vol";
				if ($id eq "Matrix_Knob_4_O") {
					$id = "4 Vol";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "4 Mod";
				if ($id eq "Matrix_Knob_4_1" ||
					$id eq "Matrix_Knob_4_2" ||
					$id eq "Matrix_Knob_4_3" ||
					$id eq "Matrix_Knob_4_4" ||
					$id eq "Matrix_Knob_4_5" ||
					$id eq "Matrix_Knob_4_6") {
					$id = "4 Mod";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "4 Pitch";
				# push @destinations, "4 Phase";
				# push @destinations, "4 LFO Rate";
				# push @destinations, "4 LFO Pan Amt";
				# push @destinations, "4 LFO Vol Amt";
				# push @destinations, "4 LFO Mod Amt";
				# push @destinations, "4 LFO Pitch Amt";
				# push @destinations, "4 LFO Phase Amt";
				# push @destinations, "4 Pan Env Amt";
				# push @destinations, "4 Vol Env Amt";
				# push @destinations, "4 Mod Env Amt";
				# push @destinations, "4 Pitch Env Amt";
				# push @destinations, "4 Phase Env Amt";
				# push @destinations, "4 Pan Env Rate";
				# push @destinations, "4 Vol Env Rate";
				# push @destinations, "4 Mod Env Rate";
				# push @destinations, "4 Pitch Env Rate";
				# push @destinations, "4 Phase Env Rate";
				# push @destinations, "5 Pan";
				if ($id eq "Matrix_Knob_5_P") {
					$id = "5 Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "5 Vol";
				if ($id eq "Matrix_Knob_5_O") {
					$id = "5 Vol";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "5 Mod";
				if ($id eq "Matrix_Knob_5_1" ||
					$id eq "Matrix_Knob_5_2" ||
					$id eq "Matrix_Knob_5_3" ||
					$id eq "Matrix_Knob_5_4" ||
					$id eq "Matrix_Knob_5_5" ||
					$id eq "Matrix_Knob_5_6") {
					$id = "5 Mod";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "5 Pitch";
				# push @destinations, "5 Phase";
				# push @destinations, "5 LFO Rate";
				# push @destinations, "5 LFO Pan Amt";
				# push @destinations, "5 LFO Vol Amt";
				# push @destinations, "5 LFO Mod Amt";
				# push @destinations, "5 LFO Pitch Amt";
				# push @destinations, "5 LFO Phase Amt";
				# push @destinations, "5 Pan Env Amt";
				# push @destinations, "5 Vol Env Amt";
				# push @destinations, "5 Mod Env Amt";
				# push @destinations, "5 Pitch Env Amt";
				# push @destinations, "5 Phase Env Amt";
				# push @destinations, "5 Pan Env Rate";
				# push @destinations, "5 Vol Env Rate";
				# push @destinations, "5 Mod Env Rate";
				# push @destinations, "5 Pitch Env Rate";
				# push @destinations, "5 Phase Env Rate";
				# push @destinations, "6 Pan";
				if ($id eq "Matrix_Knob_6_P") {
					$id = "6 Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "6 Vol";
				if ($id eq "Matrix_Knob_6_O") {
					$id = "6 Vol";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "6 Mod";
				if ($id eq "Matrix_Knob_6_1" ||
					$id eq "Matrix_Knob_6_2" ||
					$id eq "Matrix_Knob_6_3" ||
					$id eq "Matrix_Knob_6_4" ||
					$id eq "Matrix_Knob_6_5" ||
					$id eq "Matrix_Knob_6_6") {
					$id = "6 Mod";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "6 Pitch";
				# push @destinations, "6 Phase";
				# push @destinations, "6 LFO Rate";
				# push @destinations, "6 LFO Pan Amt";
				# push @destinations, "6 LFO Vol Amt";
				# push @destinations, "6 LFO Mod Amt";
				# push @destinations, "6 LFO Pitch Amt";
				# push @destinations, "6 LFO Phase Amt";
				# push @destinations, "6 Pan Env Amt";
				# push @destinations, "6 Vol Env Amt";
				# push @destinations, "6 Mod Env Amt";
				# push @destinations, "6 Pitch Env Amt";
				# push @destinations, "6 Phase Env Amt";
				# push @destinations, "6 Pan Env Rate";
				# push @destinations, "6 Vol Env Rate";
				# push @destinations, "6 Mod Env Rate";
				# push @destinations, "6 Pitch Env Rate";
				# push @destinations, "6 Phase Env Rate";
				# push @destinations, "Chorus Delay";
				if ($id eq "Chorus_Knob_Delay") {
					$id = "Chorus Delay";
					$match = true;
				}
				# push @destinations, "Chorus Rate";
				if ($id eq "Chorus_Knob_Rate") {
					$id = "Chorus Rate";
					$match = true;
				}
				# push @destinations, "Chorus Depth";
				if ($id eq "Chorus_Knob_Depth") {
					$id = "Chorus Depth";
					$match = true;
				}
				# push @destinations, "Chorus Feedback";
				if ($id eq "Chorus_Knob_Feedback") {
					$id = "Chorus Feedback";
					$match = true;
				}
				# push @destinations, "Chorus Mix";
				if ($id eq "Chorus_Knob_Mix") {
					$id = "Chorus Mix";
					$match = true;
				}
				# push @destinations, "Delay L Time";
				if ($id eq "Delay_Knob_Left") {
					$id = "Delay L Time";
					$match = true;
				}
				# push @destinations, "Delay R Time";
				if ($id eq "Delay_Knob_Right") {
					$id = "Delay R Time";
					$match = true;
				}
				# push @destinations, "Delay Feedback";
				if ($id eq "Delay_Knob_Feedback") {
					$id = "Delay Feedback";
					$match = true;
				}
				# push @destinations, "Delay Width";
				if ($id eq "Delay_Knob_Width") {
					$id = "Delay Width";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Delay Tone";
				if ($id eq "Delay_Knob_Tone") {
					$id = "Delay Tone";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Delay Pan";
				if ($id eq "Delay_Knob_Pan") {
					$id = "Delay Pan";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Delay Mix";
				if ($id eq "Delay_Knob_Mix") {
					$id = "Delay Mix";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Reverb Mid Time";
				if ($id eq "Reverb_Knob_Time_Mid") {
					$id = "Reverb Mid Time";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Reverb Low Time";
				if ($id eq "Reverb_Knob_Time_Low") {
					$id = "Reverb Low Time";
					$match = true;
					$smallest_knob = true;
				}
				# push @destinations, "Reverb Damp";
				if ($id eq "Reverb_Knob_Damping") {
					$id = "Reverb Damp";
					$match = true;
				}
				# push @destinations, "Reverb Mix";
				if ($id eq "Reverb_Knob_Mix") {
					$id = "Reverb Mix";
					$match = true;
				}
				# push @destinations, "Unison Detune";
				if ($id eq "Unison_Detune") {
					$id = "Unison Detune";
					$match = true;
				}
				# push @destinations, "Unison Spread";
				if ($id eq "Unison_Voices") {
					$id = "Unison Spread";
					$match = true;
				}
				if ($match == true) {
    				print "    $id: $real_x, $real_y\n";
				}
				else {
					print "$id: $real_x, $real_y\n";
				}
				if ($op_select) {
					for (my $op = 1; $op <= 6; $op++) { 
						my $table = {};
						$table->{'op'} = $op;
						$table->{'x'} = $real_x;
						$table->{'y'} = $real_y;
						if ($smallest_knob) {
							$table->{'width'} = 15;
							$table->{'height'} = 15;
						}
						push @{$knobs{"$op $id"}}, $table;
					}
				}
				elsif ($lfo_select) {
					my $table = {};
					if ($id eq "LFO Rate") {
						$table = {};
						$table->{'lfo'} = 1;
						$table->{'x'} = $real_x;
						$table->{'y'} = $real_y;
						$table->{'width'} = 20;
						$table->{'height'} = 20;
						$id = "LFO 1 Rate";
						push @{$knobs{$id}}, $table;
						$table = {};
						$table->{'lfo'} = 2;
						$table->{'x'} = $real_x;
						$table->{'y'} = $real_y;
						$table->{'width'} = 20;
						$table->{'height'} = 20;
						$id = "LFO 2 Rate";
						push @{$knobs{$id}}, $table;
					}
				}
				else {
					my $table = {};
					$table->{'x'} = $real_x;
					$table->{'y'} = $real_y;
					if ($smallest_knob) {
						$table->{'width'} = 15;
						$table->{'height'} = 15;
					}
					if ($wheel) {
						$table->{'width'} = 20;
						$table->{'height'} = 60;
					}
					if ($largest_knob) {
						$table->{'width'} = 30;
						$table->{'height'} = 30;
					}
					push @{$knobs{$id}}, $table;
				}
			}
			if ($file =~ /Routing_Display/ and $id =~ /Destination/) {
				$id =~ s/root_gui_//;
    			#print "$id: $real_x, $real_y\n";
				$displays{$id}{'x'} = $real_x - $x_pixel_ratio*21;
				$displays{$id}{'y'} = $real_y;
			}
		}
		traverse($node);		
	}
	$id = $id_restore;
	$x = $x - $translation_x;
	$y = $y - $translation_y;
}

traverse($doc->documentElement());

my @destinations = ();
push @destinations, "                                        Off";
push @destinations, "Pan";
push @destinations, "Volume";
push @destinations, "Pitch";
push @destinations, "Cutoff";
push @destinations, "Resonance";
push @destinations, "LFO 1 Rate";
push @destinations, "LFO 2 Rate";
push @destinations, "Filt 1 Pan";
push @destinations, "Filt 1 Vol";
push @destinations, "Filt 1 Freq";
push @destinations, "Filt 1 Dec";
push @destinations, "Filt 1 Res";
push @destinations, "Filt 1 Env Amt";
push @destinations, "Filt 1 Env Rate";
push @destinations, "Filt 2 Pan";
push @destinations, "Filt 2 Vol";
push @destinations, "Filt 2 Freq";
push @destinations, "Filt 2 Sat";
push @destinations, "Filt 2 Res";
push @destinations, "Filt 2 Env Amt";
push @destinations, "Filt 2 Env Rate";
push @destinations, "Filt 1-2 Amt";
push @destinations, "Amp Env Rate";
push @destinations, "1 Pan";
push @destinations, "1 Vol";
push @destinations, "1 Mod";
push @destinations, "1 Pitch";
push @destinations, "1 Phase";
push @destinations, "1 LFO Rate";
push @destinations, "1 LFO Pan Amt";
push @destinations, "1 LFO Vol Amt";
push @destinations, "1 LFO Mod Amt";
push @destinations, "1 LFO Pitch Amt";
push @destinations, "1 LFO Phase Amt";
push @destinations, "1 Pan Env Amt";
push @destinations, "1 Vol Env Amt";
push @destinations, "1 Mod Env Amt";
push @destinations, "1 Pitch Env Amt";
push @destinations, "1 Phase Env Amt";
push @destinations, "1 Pan Env Rate";
push @destinations, "1 Vol Env Rate";
push @destinations, "1 Mod Env Rate";
push @destinations, "1 Pitch Env Rate";
push @destinations, "1 Phase Env Rate";
push @destinations, "2 Pan";
push @destinations, "2 Vol";
push @destinations, "2 Mod";
push @destinations, "2 Pitch";
push @destinations, "2 Phase";
push @destinations, "2 LFO Rate";
push @destinations, "2 LFO Pan Amt";
push @destinations, "2 LFO Vol Amt";
push @destinations, "2 LFO Mod Amt";
push @destinations, "2 LFO Pitch Amt";
push @destinations, "2 LFO Phase Amt";
push @destinations, "2 Pan Env Amt";
push @destinations, "2 Vol Env Amt";
push @destinations, "2 Mod Env Amt";
push @destinations, "2 Pitch Env Amt";
push @destinations, "2 Phase Env Amt";
push @destinations, "2 Pan Env Rate";
push @destinations, "2 Vol Env Rate";
push @destinations, "2 Mod Env Rate";
push @destinations, "2 Pitch Env Rate";
push @destinations, "2 Phase Env Rate";
push @destinations, "3 Pan";
push @destinations, "3 Vol";
push @destinations, "3 Mod";
push @destinations, "3 Pitch";
push @destinations, "3 Phase";
push @destinations, "3 LFO Rate";
push @destinations, "3 LFO Pan Amt";
push @destinations, "3 LFO Vol Amt";
push @destinations, "3 LFO Mod Amt";
push @destinations, "3 LFO Pitch Amt";
push @destinations, "3 LFO Phase Amt";
push @destinations, "3 Pan Env Amt";
push @destinations, "3 Vol Env Amt";
push @destinations, "3 Mod Env Amt";
push @destinations, "3 Pitch Env Amt";
push @destinations, "3 Phase Env Amt";
push @destinations, "3 Pan Env Rate";
push @destinations, "3 Vol Env Rate";
push @destinations, "3 Mod Env Rate";
push @destinations, "3 Pitch Env Rate";
push @destinations, "3 Phase Env Rate";
push @destinations, "4 Pan";
push @destinations, "4 Vol";
push @destinations, "4 Mod";
push @destinations, "4 Pitch";
push @destinations, "4 Phase";
push @destinations, "4 LFO Rate";
push @destinations, "4 LFO Pan Amt";
push @destinations, "4 LFO Vol Amt";
push @destinations, "4 LFO Mod Amt";
push @destinations, "4 LFO Pitch Amt";
push @destinations, "4 LFO Phase Amt";
push @destinations, "4 Pan Env Amt";
push @destinations, "4 Vol Env Amt";
push @destinations, "4 Mod Env Amt";
push @destinations, "4 Pitch Env Amt";
push @destinations, "4 Phase Env Amt";
push @destinations, "4 Pan Env Rate";
push @destinations, "4 Vol Env Rate";
push @destinations, "4 Mod Env Rate";
push @destinations, "4 Pitch Env Rate";
push @destinations, "4 Phase Env Rate";
push @destinations, "5 Pan";
push @destinations, "5 Vol";
push @destinations, "5 Mod";
push @destinations, "5 Pitch";
push @destinations, "5 Phase";
push @destinations, "5 LFO Rate";
push @destinations, "5 LFO Pan Amt";
push @destinations, "5 LFO Vol Amt";
push @destinations, "5 LFO Mod Amt";
push @destinations, "5 LFO Pitch Amt";
push @destinations, "5 LFO Phase Amt";
push @destinations, "5 Pan Env Amt";
push @destinations, "5 Vol Env Amt";
push @destinations, "5 Mod Env Amt";
push @destinations, "5 Pitch Env Amt";
push @destinations, "5 Phase Env Amt";
push @destinations, "5 Pan Env Rate";
push @destinations, "5 Vol Env Rate";
push @destinations, "5 Mod Env Rate";
push @destinations, "5 Pitch Env Rate";
push @destinations, "5 Phase Env Rate";
push @destinations, "6 Pan";
push @destinations, "6 Vol";
push @destinations, "6 Mod";
push @destinations, "6 Pitch";
push @destinations, "6 Phase";
push @destinations, "6 LFO Rate";
push @destinations, "6 LFO Pan Amt";
push @destinations, "6 LFO Vol Amt";
push @destinations, "6 LFO Mod Amt";
push @destinations, "6 LFO Pitch Amt";
push @destinations, "6 LFO Phase Amt";
push @destinations, "6 Pan Env Amt";
push @destinations, "6 Vol Env Amt";
push @destinations, "6 Mod Env Amt";
push @destinations, "6 Pitch Env Amt";
push @destinations, "6 Phase Env Amt";
push @destinations, "6 Pan Env Rate";
push @destinations, "6 Vol Env Rate";
push @destinations, "6 Mod Env Rate";
push @destinations, "6 Pitch Env Rate";
push @destinations, "6 Phase Env Rate";
push @destinations, "Chorus Delay";
push @destinations, "Chorus Rate";
push @destinations, "Chorus Depth";
push @destinations, "Chorus Feedback";
push @destinations, "Chorus Mix";
push @destinations, "Delay L Time";
push @destinations, "Delay R Time";
push @destinations, "Delay Feedback";
push @destinations, "Delay Width";
push @destinations, "Delay Tone";
push @destinations, "Delay Pan";
push @destinations, "Delay Mix";
push @destinations, "Reverb Mid Time";
push @destinations, "Reverb Low Time";
push @destinations, "Reverb Damp";
push @destinations, "Reverb Mix";
push @destinations, "Unison Detune";
push @destinations, "Unison Spread";

my @display_keys = sort keys %displays;
for my $display (@display_keys) {
	my $i = 0;
	$display =~ /Destination_(\d)_Display/;
	my $row = $1;
	print "$display\n";
	my $code = <<"END_CODE";

function display_routing_${row}_destination(property_values, display_properties, dirty_rect)
    local width = display_properties.width
	local height = display_properties.height
	jbox_display.draw_text({left=4, top=0, right=width, bottom=height}, "left", destination_name(property_values[routing_${row}_destination_offsets.routing_${row}_destination_offset]), "Small LCD font", magenta)
    -- Arrow
	local arrow_x = 0.95*width
    local vertices = {
        {x=math.floor(arrow_x)+0.5+0, y=0.4*height-4},
        {x=math.floor(arrow_x)+0.5+3.5, y=0.4*height},
        {x=math.floor(arrow_x)+0.5-3.5, y=0.4*height},
    }
	if (property_values[routing_${row}_destination_offsets.drag_select_row_offset] == $row) then
    	jbox_display.draw_line({x=math.floor(arrow_x)+0.5, y=0.4*height}, {x=math.floor(arrow_x)+0.5, y=0.8*height}, magenta)
    	jbox_display.draw_polygon(vertices, magenta)
	else
		local gray = {r=150, g=150, b=150}
    	jbox_display.draw_line({x=math.floor(arrow_x)+0.5, y=0.4*height}, {x=math.floor(arrow_x)+0.5, y=0.8*height}, gray)
		jbox_display.draw_polygon(vertices, gray)
	end
end

function recognize_gesture_row_${row}_destination_drag(property_values, display_properties, gesture_start_point)
    local gesture_definition = {
        custom_data = {
        },
        handlers = {
            on_update = "update_row_${row}_destination_drag",
			on_release = "release_row_${row}_destination_drag",
        }
    }
    return gesture_definition
end

function release_row_${row}_destination_drag(property_values, display_properties, gesture_info, custom_data)
	local changes = {}
    changes[routing_${row}_destination_offsets.drag_select_row_offset] = 0
    local undo_string = string.format("Routing ${row} Destination")
	return { gesture_ui_name = jbox.ui_text(undo_string), property_changes = changes }
end

function update_row_${row}_destination_drag(property_values, display_properties, gesture_info, custom_data)
	local new_x = gesture_info.current_point.x + $displays{$display}{'x'} - 12/2
    local new_y = gesture_info.current_point.y - $displays{$display}{'y'} - 14/2
    local destination = 0
END_CODE
	push @display_lua_generated, $code;
	for my $destination (@destinations) {
		if ($knobs{$destination}) {
			for my $coordinates (@{$knobs{$destination}}) {
				my $width = 20;
				my $height = 20;
				if ($coordinates->{'width'}) {
					$width = $coordinates->{'width'};
					$height = $coordinates->{'height'};
				}
				#print "$destination: $i\n";
				if ($coordinates->{'op'}) {
					$code = <<"END_CODE";
	if (property_values[routing_${row}_destination_offsets.operator_select_offset]+1 == $coordinates->{'op'}) then
		if (new_x-$width/2 < $coordinates->{'x'} and new_x+$width/2 > $coordinates->{'x'}) then
			if (new_y-$height/2 < 0 - $coordinates->{'y'} and new_y+$height/2 > 0 - $coordinates->{'y'}) then
				-- $destination
				destination = $i
			end
		end
	end
END_CODE
				}
				elsif ($coordinates->{'lfo'}) {
					$code = <<"END_CODE";
	if (property_values[routing_${row}_destination_offsets.lfo_select_offset]+1 == $coordinates->{'lfo'}) then
		if (new_x-$width/2 < $coordinates->{'x'} and new_x+$width/2 > $coordinates->{'x'}) then
			if (new_y-$height/2 < 0 - $coordinates->{'y'} and new_y+$height/2 > 0 - $coordinates->{'y'}) then
				-- $destination
				destination = $i
			end
		end
	end
END_CODE
				}
				else {
					$code = <<"END_CODE";
	if (new_x-$width/2 < $coordinates->{'x'} and new_x+$width/2 > $coordinates->{'x'}) then
        if (new_y-$height/2 < 0 - $coordinates->{'y'} and new_y+$height/2 > 0 - $coordinates->{'y'}) then
			-- $destination
            destination = $i
        end
    end
END_CODE
				}
				push @display_lua_generated, $code;
			}
		}
		$i++;
	}
	$code = <<"END_CODE";
	local changes = {}
    changes[routing_${row}_destination_offsets.drag_select_row_offset] = $row
	changes[routing_${row}_destination_offsets.routing_${row}_destination_offset] = destination
    local undo_string = string.format("Routing 1 Destination")
	return { gesture_ui_name = jbox.ui_text(undo_string), property_changes = changes }
end
END_CODE
	push @display_lua_generated, $code;
}

#print Dumper(%knobs);
#print Dumper(%displays);

open (MYFILE, ">$display_lua");
print MYFILE @display_lua_header;
foreach my $line (@display_lua_generated) {
	print MYFILE $line."\n";
}
print MYFILE @display_lua_footer;
close MYFILE;
