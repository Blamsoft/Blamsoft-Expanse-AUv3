// Generated from docs/expanse_properties.csv. Do not edit by hand.
#include "ExpanseParams.h"
#include <string.h>

const ExpanseParamInfo kExpanseDocumentProperties[kExpanseDocumentPropertyCount] = {
    {"pitch_bend", 0, kExpanseParamPerformance, 0.5, 0, 1, "Pitch Wheel", ""},
    {"mod_wheel", 1, kExpanseParamPerformance, 0, 0, 1, "Mod Wheel", ""},
    {"expression", 2, kExpanseParamPerformance, 1, 0, 1, "expression", ""},
    {"aftertouch", 3, kExpanseParamPerformance, 0, 0, 1, "aftertouch", ""},
    {"breath_control", 4, kExpanseParamPerformance, 0, 0, 1, "breath_control", ""},
    {"sustain_pedal", 5, kExpanseParamPerformance, 0, 0, 1, "sustain_pedal", ""},
    {"pitch_wheel_range", 6, kExpanseParamNumber, 2, 25, 1, "Pitch Wheel Range", ""},
    {"polyphony", 7, kExpanseParamNumber, 7, 12, 1, "Polyphony", ""},
    {"legato", 8, kExpanseParamNumber, 0, 2, 1, "Keyboard Mode", ""},
    {"portamento_amount", 9, kExpanseParamNumber, 0, 0, 1, "Portamento", ""},
    {"portamento_mode", 10, kExpanseParamNumber, 1, 2, 1, "Portamento Mode", ""},
    {"portamento_glide_mode", 11, kExpanseParamNumber, 1, 2, 1, "Glide Mode", ""},
    {"portamento_time_mode", 12, kExpanseParamNumber, 0, 2, 1, "Time Mode", ""},
    {"volume", 13, kExpanseParamNumber, 0.7, 0, 1, "Volume", ""},
    {"note_seq_mode", 14, kExpanseParamNumber, 0, 6, 1, "Note Sequencer Mode", ""},
    {"note_seq_rate", 15, kExpanseParamNumber, 7, 15, 1, "Note Sequencer Rate", ""},
    {"note_seq_swing", 16, kExpanseParamNumber, 0.5, 0, 1, "Note Sequencer Swing", ""},
    {"note_seq_direction", 17, kExpanseParamNumber, 0, 5, 1, "Note Sequencer Direction", ""},
    {"note_seq_select", 18, kExpanseParamNumber, 0, 2, 1, "Note Sequencer Steps Range", ""},
    {"note_seq_num_steps", 19, kExpanseParamNumber, 3, 0, 1, "Note Sequencer Number of Steps", ""},
    {"note_seq_notes", 20, kExpanseParamString, 0, 0, 1, "Note Sequencer Notes", "84100000841000008410000084100000841000008410000084100000841000008410000084100000841000008410000084100000841000008410000084100000"},
    {"note_seq_gates", 21, kExpanseParamString, 0, 0, 1, "Note Sequencer Gates", "7e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e000000"},
    {"note_seq_velocities", 22, kExpanseParamString, 0, 0, 1, "Note Sequencer Velocities", "7e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e000000"},
    {"cc_seq_mode", 23, kExpanseParamNumber, 0, 6, 1, "CC Sequencer Mode", ""},
    {"cc_seq_rate", 24, kExpanseParamNumber, 7, 15, 1, "CC Sequencer Rate", ""},
    {"cc_seq_swing", 25, kExpanseParamNumber, 0.5, 0, 1, "CC Sequencer Swing", ""},
    {"cc_seq_direction", 26, kExpanseParamNumber, 0, 5, 1, "CC Sequencer Direction", ""},
    {"cc_seq_select", 27, kExpanseParamNumber, 0, 2, 1, "CC Sequencer Steps Range", ""},
    {"cc_seq_num_steps", 28, kExpanseParamNumber, 3, 0, 1, "CC Sequencer Number of Steps", ""},
    {"cc_seq_cc1", 29, kExpanseParamString, 0, 0, 1, "CC Sequencer CC 1", "7e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e000000"},
    {"cc_seq_cc2", 30, kExpanseParamString, 0, 0, 1, "CC Sequencer CC 2", "7e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e000000"},
    {"cc_seq_cc1_lag", 31, kExpanseParamNumber, 0, 0, 1, "CC Sequencer CC 1 Lag", ""},
    {"cc_seq_cc2_lag", 32, kExpanseParamNumber, 0, 0, 1, "CC Sequencer CC 2 Lag", ""},
    {"osc_select", 33, kExpanseParamNumber, 0, 4, 1, "OSC Selection", ""},
    {"osc1_wavetable_select", 34, kExpanseParamNumber, 1000, 1001, 1, "OSC 1 Waveform", ""},
    {"osc2_wavetable_select", 35, kExpanseParamNumber, 1000, 1001, 1, "OSC 2 Waveform", ""},
    {"osc3_wavetable_select", 36, kExpanseParamNumber, 1000, 1001, 1, "OSC 3 Waveform", ""},
    {"osc4_wavetable_select", 37, kExpanseParamNumber, 1000, 1001, 1, "OSC 4 Waveform", ""},
    {"osc1_wavetable_position", 38, kExpanseParamNumber, 0.501960784, 0, 1, "OSC 1 Wavetable Position", ""},
    {"osc2_wavetable_position", 39, kExpanseParamNumber, 0.501960784, 0, 1, "OSC 2 Wavetable Position", ""},
    {"osc3_wavetable_position", 40, kExpanseParamNumber, 0.501960784, 0, 1, "OSC 3 Wavetable Position", ""},
    {"osc4_wavetable_position", 41, kExpanseParamNumber, 0.501960784, 0, 1, "OSC 4 Wavetable Position", ""},
    {"osc1_morph_select", 42, kExpanseParamNumber, 0, 19, 1, "OSC 1 Morph Selection", ""},
    {"osc2_morph_select", 43, kExpanseParamNumber, 0, 19, 1, "OSC 2 Morph Selection", ""},
    {"osc3_morph_select", 44, kExpanseParamNumber, 0, 19, 1, "OSC 3 Morph Selection", ""},
    {"osc4_morph_select", 45, kExpanseParamNumber, 0, 19, 1, "OSC 4 Morph Selection", ""},
    {"osc1_env_morph_select", 46, kExpanseParamNumber, 1, 3, 1, "OSC 1 Envelope Morph Selection", ""},
    {"osc2_env_morph_select", 47, kExpanseParamNumber, 1, 3, 1, "OSC 2 Envelope Morph Selection", ""},
    {"osc3_env_morph_select", 48, kExpanseParamNumber, 1, 3, 1, "OSC 3 Envelope Morph Selection", ""},
    {"osc4_env_morph_select", 49, kExpanseParamNumber, 1, 3, 1, "OSC 4 Envelope Morph Selection", ""},
    {"osc1_random", 50, kExpanseParamNumber, 1, 0, 1, "OSC 1 Random Phase", ""},
    {"osc2_random", 51, kExpanseParamNumber, 1, 0, 1, "OSC 2 Random Phase", ""},
    {"osc3_random", 52, kExpanseParamNumber, 1, 0, 1, "OSC 3 Random Phase", ""},
    {"osc4_random", 53, kExpanseParamNumber, 1, 0, 1, "OSC 4 Random Phase", ""},
    {"osc1_noise", 54, kExpanseParamNumber, 0, 0, 1, "OSC 1 Noise Amount", ""},
    {"osc2_noise", 55, kExpanseParamNumber, 0, 0, 1, "OSC 2 Noise Amount", ""},
    {"osc3_noise", 56, kExpanseParamNumber, 0, 0, 1, "OSC 3 Noise Amount", ""},
    {"osc4_noise", 57, kExpanseParamNumber, 0, 0, 1, "OSC 4 Noise Amount", ""},
    {"osc1_mod1_select", 58, kExpanseParamNumber, 0, 26, 1, "OSC 1 Mod 1 Selection", ""},
    {"osc2_mod1_select", 59, kExpanseParamNumber, 0, 26, 1, "OSC 2 Mod 1 Selection", ""},
    {"osc3_mod1_select", 60, kExpanseParamNumber, 0, 26, 1, "OSC 3 Mod 1 Selection", ""},
    {"osc4_mod1_select", 61, kExpanseParamNumber, 0, 26, 1, "OSC 4 Mod 1 Selection", ""},
    {"osc1_mod2_select", 62, kExpanseParamNumber, 0, 26, 1, "OSC 1 Mod 2 Selection", ""},
    {"osc2_mod2_select", 63, kExpanseParamNumber, 0, 26, 1, "OSC 2 Mod 2 Selection", ""},
    {"osc3_mod2_select", 64, kExpanseParamNumber, 0, 26, 1, "OSC 3 Mod 2 Selection", ""},
    {"osc4_mod2_select", 65, kExpanseParamNumber, 0, 26, 1, "OSC 4 Mod 2 Selection", ""},
    {"osc1_mod3_select", 66, kExpanseParamNumber, 0, 35, 1, "OSC 1 Mod 3 Selection", ""},
    {"osc2_mod3_select", 67, kExpanseParamNumber, 0, 35, 1, "OSC 2 Mod 3 Selection", ""},
    {"osc3_mod3_select", 68, kExpanseParamNumber, 0, 35, 1, "OSC 3 Mod 3 Selection", ""},
    {"osc4_mod3_select", 69, kExpanseParamNumber, 0, 35, 1, "OSC 4 Mod 3 Selection", ""},
    {"osc1_mod1_amount", 70, kExpanseParamNumber, 0, 0, 1, "OSC 1 Mod 1 Amount", ""},
    {"osc2_mod1_amount", 71, kExpanseParamNumber, 0, 0, 1, "OSC 2 Mod 1 Amount", ""},
    {"osc3_mod1_amount", 72, kExpanseParamNumber, 0, 0, 1, "OSC 3 Mod 1 Amount", ""},
    {"osc4_mod1_amount", 73, kExpanseParamNumber, 0, 0, 1, "OSC 4 Mod 1 Amount", ""},
    {"osc1_mod2_amount", 74, kExpanseParamNumber, 0, 0, 1, "OSC 1 Mod 2 Amount", ""},
    {"osc2_mod2_amount", 75, kExpanseParamNumber, 0, 0, 1, "OSC 2 Mod 2 Amount", ""},
    {"osc3_mod2_amount", 76, kExpanseParamNumber, 0, 0, 1, "OSC 3 Mod 2 Amount", ""},
    {"osc4_mod2_amount", 77, kExpanseParamNumber, 0, 0, 1, "OSC 4 Mod 2 Amount", ""},
    {"osc1_mod3_amount", 78, kExpanseParamNumber, 0, 0, 1, "OSC 1 Mod 3 Amount", ""},
    {"osc2_mod3_amount", 79, kExpanseParamNumber, 0, 0, 1, "OSC 2 Mod 3 Amount", ""},
    {"osc3_mod3_amount", 80, kExpanseParamNumber, 0, 0, 1, "OSC 3 Mod 3 Amount", ""},
    {"osc4_mod3_amount", 81, kExpanseParamNumber, 0, 0, 1, "OSC 4 Mod 3 Amount", ""},
    {"osc1_mod1_post", 82, kExpanseParamNumber, 0, 2, 1, "OSC 1 Mod 1 Routing", ""},
    {"osc2_mod1_post", 83, kExpanseParamNumber, 0, 2, 1, "OSC 2 Mod 1 Routing", ""},
    {"osc3_mod1_post", 84, kExpanseParamNumber, 0, 2, 1, "OSC 3 Mod 1 Routing", ""},
    {"osc4_mod1_post", 85, kExpanseParamNumber, 0, 2, 1, "OSC 4 Mod 1 Routing", ""},
    {"osc1_mod2_post", 86, kExpanseParamNumber, 0, 2, 1, "OSC 1 Mod 2 Routing", ""},
    {"osc2_mod2_post", 87, kExpanseParamNumber, 0, 2, 1, "OSC 2 Mod 2 Routing", ""},
    {"osc3_mod2_post", 88, kExpanseParamNumber, 0, 2, 1, "OSC 3 Mod 2 Routing", ""},
    {"osc4_mod2_post", 89, kExpanseParamNumber, 0, 2, 1, "OSC 4 Mod 2 Routing", ""},
    {"osc1_mod3_post", 90, kExpanseParamNumber, 0, 2, 1, "OSC 1 Mod 3 Routing", ""},
    {"osc2_mod3_post", 91, kExpanseParamNumber, 0, 2, 1, "OSC 2 Mod 3 Routing", ""},
    {"osc3_mod3_post", 92, kExpanseParamNumber, 0, 2, 1, "OSC 3 Mod 3 Routing", ""},
    {"osc4_mod3_post", 93, kExpanseParamNumber, 0, 2, 1, "OSC 4 Mod 3 Routing", ""},
    {"main_display_select", 94, kExpanseParamNumber, 0, 4, 1, "Main Display Page", ""},
    {"osc_copy_buffer", 95, kExpanseParamString, 0, 0, 0, "Oscillator Copy Buffer", ""},
    {"harmonics_copy_buffer", 96, kExpanseParamString, 0, 0, 0, "Oscillator Harmonics Copy Buffer", ""},
    {"eq_copy_buffer", 97, kExpanseParamString, 0, 0, 0, "Oscillator EQ Copy Buffer", ""},
    {"env_copy_buffer", 98, kExpanseParamString, 0, 0, 0, "Envelope Copy Buffer", ""},
    {"editor_copy_buffer", 99, kExpanseParamString, 0, 0, 0, "Editor Copy Buffer", ""},
    {"osc1_magnitudes", 100, kExpanseParamString, 0, 0, 1, "OSC 1 Magnitudes", "7f000000"},
    {"osc1_phases", 101, kExpanseParamString, 0, 0, 1, "OSC 1 Phases", "00000000"},
    {"osc2_magnitudes", 102, kExpanseParamString, 0, 0, 1, "OSC 2 Magnitudes", "7f000000"},
    {"osc2_phases", 103, kExpanseParamString, 0, 0, 1, "OSC 2 Phases", "00000000"},
    {"osc3_magnitudes", 104, kExpanseParamString, 0, 0, 1, "OSC 3 Magnitudes", "7f000000"},
    {"osc3_phases", 105, kExpanseParamString, 0, 0, 1, "OSC 3 Phases", "00000000"},
    {"osc4_magnitudes", 106, kExpanseParamString, 0, 0, 1, "OSC 4 Magnitudes", "7f000000"},
    {"osc4_phases", 107, kExpanseParamString, 0, 0, 1, "OSC 4 Phases", "00000000"},
    {"osc1_kbd", 108, kExpanseParamNumber, 1, 0, 1, "OSC 1 Keyboard Tracking", ""},
    {"osc2_kbd", 109, kExpanseParamNumber, 1, 0, 1, "OSC 2 Keyboard Tracking", ""},
    {"osc3_kbd", 110, kExpanseParamNumber, 1, 0, 1, "OSC 3 Keyboard Tracking", ""},
    {"osc4_kbd", 111, kExpanseParamNumber, 1, 0, 1, "OSC 4 Keyboard Tracking", ""},
    {"osc1_drift", 112, kExpanseParamNumber, 0, 0, 1, "OSC 1 Drift", ""},
    {"osc2_drift", 113, kExpanseParamNumber, 0, 0, 1, "OSC 2 Drift", ""},
    {"osc3_drift", 114, kExpanseParamNumber, 0, 0, 1, "OSC 3 Drift", ""},
    {"osc4_drift", 115, kExpanseParamNumber, 0, 0, 1, "OSC 4 Drift", ""},
    {"harmonics_updating_string", 116, kExpanseParamString, 0, 0, 0, "Harmonics Updating String", ""},
    {"osc1_octave", 117, kExpanseParamNumber, 3, 7, 1, "OSC 1 Octave", ""},
    {"osc2_octave", 118, kExpanseParamNumber, 3, 7, 1, "OSC 2 Octave", ""},
    {"osc3_octave", 119, kExpanseParamNumber, 3, 7, 1, "OSC 3 Octave", ""},
    {"osc4_octave", 120, kExpanseParamNumber, 3, 7, 1, "OSC 4 Octave", ""},
    {"osc1_semi", 121, kExpanseParamNumber, 11, 23, 1, "OSC 1 Semitones", ""},
    {"osc2_semi", 122, kExpanseParamNumber, 11, 23, 1, "OSC 2 Semitones", ""},
    {"osc3_semi", 123, kExpanseParamNumber, 11, 23, 1, "OSC 3 Semitones", ""},
    {"osc4_semi", 124, kExpanseParamNumber, 11, 23, 1, "OSC 4 Semitones", ""},
    {"osc1_fine", 125, kExpanseParamNumber, 0.5, 0, 1, "OSC 1 Fine Tune", ""},
    {"osc2_fine", 126, kExpanseParamNumber, 0.5, 0, 1, "OSC 2 Fine Tune", ""},
    {"osc3_fine", 127, kExpanseParamNumber, 0.5, 0, 1, "OSC 3 Fine Tune", ""},
    {"osc4_fine", 128, kExpanseParamNumber, 0.5, 0, 1, "OSC 4 Fine Tune", ""},
    {"osc1_unison_tuning", 129, kExpanseParamNumber, 3, 10, 1, "OSC 1 Unison Tuning", ""},
    {"osc2_unison_tuning", 130, kExpanseParamNumber, 3, 10, 1, "OSC 2 Unison Tuning", ""},
    {"osc3_unison_tuning", 131, kExpanseParamNumber, 3, 10, 1, "OSC 3 Unison Tuning", ""},
    {"osc4_unison_tuning", 132, kExpanseParamNumber, 3, 10, 1, "OSC 4 Unison Tuning", ""},
    {"osc1_unison_density", 133, kExpanseParamNumber, 0, 8, 1, "OSC 1 Unison Density", ""},
    {"osc2_unison_density", 134, kExpanseParamNumber, 0, 8, 1, "OSC 2 Unison Density", ""},
    {"osc3_unison_density", 135, kExpanseParamNumber, 0, 8, 1, "OSC 3 Unison Density", ""},
    {"osc4_unison_density", 136, kExpanseParamNumber, 0, 8, 1, "OSC 4 Unison Density", ""},
    {"osc1_unison_blend", 137, kExpanseParamNumber, 1, 0, 1, "OSC 1 Unison Blend", ""},
    {"osc2_unison_blend", 138, kExpanseParamNumber, 1, 0, 1, "OSC 2 Unison Blend", ""},
    {"osc3_unison_blend", 139, kExpanseParamNumber, 1, 0, 1, "OSC 3 Unison Blend", ""},
    {"osc4_unison_blend", 140, kExpanseParamNumber, 1, 0, 1, "OSC 4 Unison Blend", ""},
    {"osc1_unison_detune", 141, kExpanseParamNumber, 0, 0, 1, "OSC 1 Unison Detune", ""},
    {"osc2_unison_detune", 142, kExpanseParamNumber, 0, 0, 1, "OSC 2 Unison Detune", ""},
    {"osc3_unison_detune", 143, kExpanseParamNumber, 0, 0, 1, "OSC 3 Unison Detune", ""},
    {"osc4_unison_detune", 144, kExpanseParamNumber, 0, 0, 1, "OSC 4 Unison Detune", ""},
    {"osc1_unison_spread", 145, kExpanseParamNumber, 0, 0, 1, "OSC 1 Unison Spread", ""},
    {"osc2_unison_spread", 146, kExpanseParamNumber, 0, 0, 1, "OSC 2 Unison Spread", ""},
    {"osc3_unison_spread", 147, kExpanseParamNumber, 0, 0, 1, "OSC 3 Unison Spread", ""},
    {"osc4_unison_spread", 148, kExpanseParamNumber, 0, 0, 1, "OSC 4 Unison Spread", ""},
    {"osc1_pan", 149, kExpanseParamNumber, 0.5, 0, 1, "OSC 1 Pan", ""},
    {"osc2_pan", 150, kExpanseParamNumber, 0.5, 0, 1, "OSC 2 Pan", ""},
    {"osc3_pan", 151, kExpanseParamNumber, 0.5, 0, 1, "OSC 3 Pan", ""},
    {"osc4_pan", 152, kExpanseParamNumber, 0.5, 0, 1, "OSC 4 Pan", ""},
    {"osc1_mix", 153, kExpanseParamNumber, 1, 0, 1, "OSC 1 Level", ""},
    {"osc2_mix", 154, kExpanseParamNumber, 0, 0, 1, "OSC 2 Level", ""},
    {"osc3_mix", 155, kExpanseParamNumber, 0, 0, 1, "OSC 3 Level", ""},
    {"osc4_mix", 156, kExpanseParamNumber, 0, 0, 1, "OSC 4 Level", ""},
    {"osc1_filter12_mix", 157, kExpanseParamNumber, 0, 0, 1, "OSC 1 Filter 1-2 Mix", ""},
    {"osc2_filter12_mix", 158, kExpanseParamNumber, 0, 0, 1, "OSC 2 Filter 1-2 Mix", ""},
    {"osc3_filter12_mix", 159, kExpanseParamNumber, 0, 0, 1, "OSC 3 Filter 1-2 Mix", ""},
    {"osc4_filter12_mix", 160, kExpanseParamNumber, 0, 0, 1, "OSC 4 Filter 1-2 Mix", ""},
    {"osc1_solo", 161, kExpanseParamBoolean, 0, 2, 1, "OSC 1 Solo", ""},
    {"osc2_solo", 162, kExpanseParamBoolean, 0, 2, 1, "OSC 2 Solo", ""},
    {"osc3_solo", 163, kExpanseParamBoolean, 0, 2, 1, "OSC 3 Solo", ""},
    {"osc4_solo", 164, kExpanseParamBoolean, 0, 2, 1, "OSC 4 Solo", ""},
    {"osc1_eq_draw_points", 165, kExpanseParamString, 0, 0, 1, "OSC 1 EQ Editor Points", "000000007e0000007e0000007f0000007e0000007e000000"},
    {"osc2_eq_draw_points", 166, kExpanseParamString, 0, 0, 1, "OSC 2 EQ Editor Points", "000000007e0000007e0000007f0000007e0000007e000000"},
    {"osc3_eq_draw_points", 167, kExpanseParamString, 0, 0, 1, "OSC 3 EQ Editor Points", "000000007e0000007e0000007f0000007e0000007e000000"},
    {"osc4_eq_draw_points", 168, kExpanseParamString, 0, 0, 1, "OSC 4 EQ Editor Points", "000000007e0000007e0000007f0000007e0000007e000000"},
    {"osc1_eq_enable", 169, kExpanseParamNumber, 0, 2, 1, "OSC 1 EQ Enable", ""},
    {"osc2_eq_enable", 170, kExpanseParamNumber, 0, 2, 1, "OSC 2 EQ Enable", ""},
    {"osc3_eq_enable", 171, kExpanseParamNumber, 0, 2, 1, "OSC 3 EQ Enable", ""},
    {"osc4_eq_enable", 172, kExpanseParamNumber, 0, 2, 1, "OSC 4 EQ Enable", ""},
    {"osc1_eq_offset", 173, kExpanseParamNumber, 0.5, 0, 1, "OSC 1 EQ Octave Offset", ""},
    {"osc2_eq_offset", 174, kExpanseParamNumber, 0.5, 0, 1, "OSC 2 EQ Octave Offset", ""},
    {"osc3_eq_offset", 175, kExpanseParamNumber, 0.5, 0, 1, "OSC 3 EQ Octave Offset", ""},
    {"osc4_eq_offset", 176, kExpanseParamNumber, 0.5, 0, 1, "OSC 4 EQ Octave Offset", ""},
    {"osc1_eq_depth", 177, kExpanseParamNumber, 0.5, 0, 1, "OSC 1 EQ Depth", ""},
    {"osc2_eq_depth", 178, kExpanseParamNumber, 0.5, 0, 1, "OSC 2 EQ Depth", ""},
    {"osc3_eq_depth", 179, kExpanseParamNumber, 0.5, 0, 1, "OSC 3 EQ Depth", ""},
    {"osc4_eq_depth", 180, kExpanseParamNumber, 0.5, 0, 1, "OSC 4 EQ Depth", ""},
    {"filter1_type", 181, kExpanseParamNumber, 1, 33, 1, "Filter 1 Type", ""},
    {"filter1_frequency", 182, kExpanseParamNumber, 0.75, 0, 1, "Filter 1 Cutoff", ""},
    {"filter1_resonance", 183, kExpanseParamNumber, 0, 0, 1, "Filter 1 Resonance", ""},
    {"filter1_kbd_amount", 184, kExpanseParamNumber, 0, 0, 1, "Filter 1 Keyboard Tracking", ""},
    {"filter1_env_amount", 185, kExpanseParamNumber, 0.5, 0, 1, "Filter 1 Envelope Amount", ""},
    {"filter1_env_select", 186, kExpanseParamNumber, 0, 5, 1, "Filter 1 Envelope Selection", ""},
    {"filter_1_to_2", 187, kExpanseParamBoolean, 0, 2, 1, "Filter 1 to Filter 2", ""},
    {"filter2_type", 188, kExpanseParamNumber, 0, 33, 1, "Filter 2 Type", ""},
    {"filter2_frequency", 189, kExpanseParamNumber, 0.75, 0, 1, "Filter 2 Cutoff", ""},
    {"filter2_resonance", 190, kExpanseParamNumber, 0, 0, 1, "Filter 2 Resonance", ""},
    {"filter2_kbd_amount", 191, kExpanseParamNumber, 0, 0, 1, "Filter 2 Keyboard Tracking", ""},
    {"filter2_env_amount", 192, kExpanseParamNumber, 0.5, 0, 1, "Filter 2 Envelope Amount", ""},
    {"filter2_env_select", 193, kExpanseParamNumber, 1, 5, 1, "Filter 2 Envelope Selection", ""},
    {"lfo_select", 194, kExpanseParamNumber, 0, 3, 1, "LFO Selection", ""},
    {"lfo1_rate", 195, kExpanseParamNumber, 0.25, 0, 1, "LFO 1 Rate", ""},
    {"lfo2_rate", 196, kExpanseParamNumber, 0.25, 0, 1, "LFO 2 Rate", ""},
    {"lfo3_rate", 197, kExpanseParamNumber, 0.25, 0, 1, "LFO 3 Rate", ""},
    {"lfo1_fade", 198, kExpanseParamNumber, 0, 0, 1, "LFO 1 Fade", ""},
    {"lfo2_fade", 199, kExpanseParamNumber, 0, 0, 1, "LFO 2 Fade", ""},
    {"lfo3_fade", 200, kExpanseParamNumber, 0, 0, 1, "LFO 3 Fade", ""},
    {"lfo1_lag", 201, kExpanseParamNumber, 0, 0, 1, "LFO 1 Lag", ""},
    {"lfo2_lag", 202, kExpanseParamNumber, 0, 0, 1, "LFO 2 Lag", ""},
    {"lfo3_lag", 203, kExpanseParamNumber, 0, 0, 1, "LFO 3 Lag", ""},
    {"lfo1_sync", 204, kExpanseParamNumber, 0, 26, 1, "LFO 1 Sync", ""},
    {"lfo2_sync", 205, kExpanseParamNumber, 0, 26, 1, "LFO 2 Sync", ""},
    {"lfo3_sync", 206, kExpanseParamNumber, 0, 26, 1, "LFO 3 Sync", ""},
    {"lfo1_scale", 207, kExpanseParamNumber, 0, 13, 1, "LFO 1 Scale Source", ""},
    {"lfo2_scale", 208, kExpanseParamNumber, 0, 13, 1, "LFO 2 Scale Source", ""},
    {"lfo3_scale", 209, kExpanseParamNumber, 0, 13, 1, "LFO 3 Scale Source", ""},
    {"lfo1_scale_amt", 210, kExpanseParamNumber, 1, 0, 1, "LFO 1 Scale Amount", ""},
    {"lfo2_scale_amt", 211, kExpanseParamNumber, 1, 0, 1, "LFO 2 Scale Amount", ""},
    {"lfo3_scale_amt", 212, kExpanseParamNumber, 1, 0, 1, "LFO 3 Scale Amount", ""},
    {"lfo1_target_1", 213, kExpanseParamNumber, 0.5, 0, 1, "LFO 1 Target 1 Amount", ""},
    {"lfo2_target_1", 214, kExpanseParamNumber, 0.5, 0, 1, "LFO 2 Target 1 Amount", ""},
    {"lfo3_target_1", 215, kExpanseParamNumber, 0.5, 0, 1, "LFO 3 Target 1 Amount", ""},
    {"lfo1_target_2", 216, kExpanseParamNumber, 0.5, 0, 1, "LFO 1 Target 2 Amount", ""},
    {"lfo2_target_2", 217, kExpanseParamNumber, 0.5, 0, 1, "LFO 2 Target 2 Amount", ""},
    {"lfo3_target_2", 218, kExpanseParamNumber, 0.5, 0, 1, "LFO 3 Target 2 Amount", ""},
    {"lfo1_target_3", 219, kExpanseParamNumber, 0.5, 0, 1, "LFO 1 Target 3 Amount", ""},
    {"lfo2_target_3", 220, kExpanseParamNumber, 0.5, 0, 1, "LFO 2 Target 3 Amount", ""},
    {"lfo3_target_3", 221, kExpanseParamNumber, 0.5, 0, 1, "LFO 3 Target 3 Amount", ""},
    {"lfo1_target_4", 222, kExpanseParamNumber, 0.5, 0, 1, "LFO 1 Target 4 Amount", ""},
    {"lfo2_target_4", 223, kExpanseParamNumber, 0.5, 0, 1, "LFO 2 Target 4 Amount", ""},
    {"lfo3_target_4", 224, kExpanseParamNumber, 0.5, 0, 1, "LFO 3 Target 4 Amount", ""},
    {"lfo1_waveform", 225, kExpanseParamNumber, 0, 64, 1, "LFO 1 Waveform", ""},
    {"lfo2_waveform", 226, kExpanseParamNumber, 0, 64, 1, "LFO 2 Waveform", ""},
    {"lfo3_waveform", 227, kExpanseParamNumber, 0, 64, 1, "LFO 3 Waveform", ""},
    {"mod_env_select", 228, kExpanseParamNumber, 0, 3, 1, "Mod Envelope Selection", ""},
    {"env_updating_string", 229, kExpanseParamString, 0, 0, 0, "Envelope Updating String", ""},
    {"mod_env1_mode", 230, kExpanseParamNumber, 2, 8, 1, "Mod Envelope 1 Mode", ""},
    {"mod_env2_mode", 231, kExpanseParamNumber, 2, 8, 1, "Mod Envelope 2 Mode", ""},
    {"mod_env3_mode", 232, kExpanseParamNumber, 2, 8, 1, "Mod Envelope 3 Mode", ""},
    {"mod_env1_units", 233, kExpanseParamNumber, 0, 2, 1, "Mod Envelope 1 Units", ""},
    {"mod_env2_units", 234, kExpanseParamNumber, 0, 2, 1, "Mod Envelope 2 Units", ""},
    {"mod_env3_units", 235, kExpanseParamNumber, 0, 2, 1, "Mod Envelope 3 Units", ""},
    {"mod_env1_loop", 236, kExpanseParamNumber, 0, 27, 1, "Mod Envelope 1 Loop", ""},
    {"mod_env2_loop", 237, kExpanseParamNumber, 0, 27, 1, "Mod Envelope 2 Loop", ""},
    {"mod_env3_loop", 238, kExpanseParamNumber, 0, 27, 1, "Mod Envelope 3 Loop", ""},
    {"mod_env1_scale", 239, kExpanseParamNumber, 0, 12, 1, "Mod Envelope 1 Scale", ""},
    {"mod_env2_scale", 240, kExpanseParamNumber, 0, 12, 1, "Mod Envelope 2 Scale", ""},
    {"mod_env3_scale", 241, kExpanseParamNumber, 0, 12, 1, "Mod Envelope 3 Scale", ""},
    {"mod_env1_scale_amount", 242, kExpanseParamNumber, 1, 0, 1, "Mod Envelope 1 Scale Amount", ""},
    {"mod_env2_scale_amount", 243, kExpanseParamNumber, 1, 0, 1, "Mod Envelope 2 Scale Amount", ""},
    {"mod_env3_scale_amount", 244, kExpanseParamNumber, 1, 0, 1, "Mod Envelope 3 Scale Amount", ""},
    {"mod_env1_loop_start", 245, kExpanseParamNumber, 0, 4, 1, "Mod Envelope 1 Loop Start", ""},
    {"mod_env1_loop_end", 246, kExpanseParamNumber, 3, 4, 1, "Mod Envelope 1 Loop End", ""},
    {"mod_env2_loop_start", 247, kExpanseParamNumber, 0, 4, 1, "Mod Envelope 2 Loop Start", ""},
    {"mod_env2_loop_end", 248, kExpanseParamNumber, 3, 4, 1, "Mod Envelope 2 Loop End", ""},
    {"mod_env3_loop_start", 249, kExpanseParamNumber, 0, 4, 1, "Mod Envelope 3 Loop Start", ""},
    {"mod_env3_loop_end", 250, kExpanseParamNumber, 3, 4, 1, "Mod Envelope 3 Loop End", ""},
    {"mod_env1_draw_loop_start", 251, kExpanseParamNumber, 0, 101, 1, "Mod Envelope 1 Editor Loop Start", ""},
    {"mod_env1_draw_loop_end", 252, kExpanseParamNumber, 0, 100, 1, "Mod Envelope 1 Editor Loop End", ""},
    {"mod_env1_draw_sustain_stage", 253, kExpanseParamNumber, 1, 101, 1, "Mod Envelope 1 Editor Sustain Stage", ""},
    {"mod_env2_draw_loop_start", 254, kExpanseParamNumber, 0, 101, 1, "Mod Envelope 2 Editor Loop Start", ""},
    {"mod_env2_draw_loop_end", 255, kExpanseParamNumber, 0, 100, 1, "Mod Envelope 2 Editor Loop End", ""},
    {"mod_env2_draw_sustain_stage", 256, kExpanseParamNumber, 1, 101, 1, "Mod Envelope 2 Editor Sustain Stage", ""},
    {"mod_env3_draw_loop_start", 257, kExpanseParamNumber, 0, 101, 1, "Mod Envelope 3 Editor Loop Start", ""},
    {"mod_env3_draw_loop_end", 258, kExpanseParamNumber, 0, 100, 1, "Mod Envelope 3 Editor Loop End", ""},
    {"mod_env3_draw_sustain_stage", 259, kExpanseParamNumber, 1, 101, 1, "Mod Envelope 3 Editor Sustain Stage", ""},
    {"mod_env1_level0", 260, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 1 Level 0", ""},
    {"mod_env1_time1_sec", 261, kExpanseParamNumber, 0.1, 0, 1, "Mod Envelope 1 Time 1 Sec", ""},
    {"mod_env1_time1_div", 262, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 1 Time 1 Div", ""},
    {"mod_env1_curve1", 263, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 1 Curve 1", ""},
    {"mod_env1_level1", 264, kExpanseParamNumber, 1, 0, 1, "Mod Envelope 1 Level 1", ""},
    {"mod_env1_time2_sec", 265, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 1 Time 2 Sec", ""},
    {"mod_env1_time2_div", 266, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 1 Time 2 Div", ""},
    {"mod_env1_curve2", 267, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 1 Curve 2", ""},
    {"mod_env1_level2", 268, kExpanseParamNumber, 0.75, 0, 1, "Mod Envelope 1 Level 2", ""},
    {"mod_env1_time3_sec", 269, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 1 Time 3 Sec", ""},
    {"mod_env1_time3_div", 270, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 1 Time 3 Div", ""},
    {"mod_env1_curve3", 271, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 1 Curve 3", ""},
    {"mod_env1_level3", 272, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 1 Level 3", ""},
    {"mod_env1_time4_sec", 273, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 1 Time 4 Sec", ""},
    {"mod_env1_curve4", 274, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 1 Curve 4", ""},
    {"mod_env1_time4_div", 275, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 1 Time 4 Div", ""},
    {"mod_env1_level4", 276, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 1 Level 4", ""},
    {"mod_env1_draw_points", 277, kExpanseParamString, 0, 0, 1, "Mod Envelope 1 Editor Points", "000000007f0000007e0000007f000000000000007e000000"},
    {"mod_env1_draw_time_sec", 278, kExpanseParamNumber, 0.675, 0, 1, "Mod Envelope 1 Editor Time Sec", ""},
    {"mod_env1_draw_time_div", 279, kExpanseParamNumber, 15, 24, 1, "Mod Envelope 1 Editor Time Div", ""},
    {"mod_env2_level0", 280, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 2 Level 0", ""},
    {"mod_env2_time1_sec", 281, kExpanseParamNumber, 0.1, 0, 1, "Mod Envelope 2 Time 1 Sec", ""},
    {"mod_env2_time1_div", 282, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 2 Time 1 Div", ""},
    {"mod_env2_curve1", 283, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 2 Curve 1", ""},
    {"mod_env2_level1", 284, kExpanseParamNumber, 1, 0, 1, "Mod Envelope 2 Level 1", ""},
    {"mod_env2_time2_sec", 285, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 2 Time 2 Sec", ""},
    {"mod_env2_time2_div", 286, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 2 Time 2 Div", ""},
    {"mod_env2_curve2", 287, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 2 Curve 2", ""},
    {"mod_env2_level2", 288, kExpanseParamNumber, 0.75, 0, 1, "Mod Envelope 2 Level 2", ""},
    {"mod_env2_time3_sec", 289, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 2 Time 3 Sec", ""},
    {"mod_env2_time3_div", 290, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 2 Time 3 Div", ""},
    {"mod_env2_curve3", 291, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 2 Curve 3", ""},
    {"mod_env2_level3", 292, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 2 Level 3", ""},
    {"mod_env2_time4_sec", 293, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 2 Time 4 Sec", ""},
    {"mod_env2_time4_div", 294, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 2 Time 4 Div", ""},
    {"mod_env2_curve4", 295, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 2 Curve 4", ""},
    {"mod_env2_level4", 296, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 2 Level 4", ""},
    {"mod_env2_draw_points", 297, kExpanseParamString, 0, 0, 1, "Mod Envelope 2 Editor Points", "000000007f0000007e0000007f000000000000007e000000"},
    {"mod_env2_draw_time_sec", 298, kExpanseParamNumber, 0.675, 0, 1, "Mod Envelope 2 Editor Time Sec", ""},
    {"mod_env2_draw_time_div", 299, kExpanseParamNumber, 15, 24, 1, "Mod Envelope 2 Editor Time Div", ""},
    {"mod_env3_level0", 300, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 3 Level 0", ""},
    {"mod_env3_time1_sec", 301, kExpanseParamNumber, 0.1, 0, 1, "Mod Envelope 3 Time 1 Sec", ""},
    {"mod_env3_time1_div", 302, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 3 Time 1 Div", ""},
    {"mod_env3_curve1", 303, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 3 Curve 1", ""},
    {"mod_env3_level1", 304, kExpanseParamNumber, 1, 0, 1, "Mod Envelope 3 Level 1", ""},
    {"mod_env3_time2_sec", 305, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 3 Time 2 Sec", ""},
    {"mod_env3_time2_div", 306, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 3 Time 2 Div", ""},
    {"mod_env3_curve2", 307, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 3 Curve 2", ""},
    {"mod_env3_level2", 308, kExpanseParamNumber, 0.75, 0, 1, "Mod Envelope 3 Level 2", ""},
    {"mod_env3_time3_sec", 309, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 3 Time 3 Sec", ""},
    {"mod_env3_time3_div", 310, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 3 Time 3 Div", ""},
    {"mod_env3_curve3", 311, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 3 Curve 3", ""},
    {"mod_env3_level3", 312, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 3 Level 3", ""},
    {"mod_env3_time4_sec", 313, kExpanseParamNumber, 0.501074903, 0, 1, "Mod Envelope 3 Time 4 Sec", ""},
    {"mod_env3_time4_div", 314, kExpanseParamNumber, 11, 24, 1, "Mod Envelope 3 Time 4 Div", ""},
    {"mod_env3_curve4", 315, kExpanseParamNumber, 0.5, 0, 1, "Mod Envelope 3 Curve 4", ""},
    {"mod_env3_level4", 316, kExpanseParamNumber, 0, 0, 1, "Mod Envelope 3 Level 4", ""},
    {"mod_env3_draw_points", 317, kExpanseParamString, 0, 0, 1, "Mod Envelope 3 Editor Points", "000000007f0000007e0000007f000000000000007e000000"},
    {"mod_env3_draw_time_sec", 318, kExpanseParamNumber, 0.675, 0, 1, "Mod Envelope 3 Editor Time Sec", ""},
    {"mod_env3_draw_time_div", 319, kExpanseParamNumber, 15, 24, 1, "Mod Envelope 3 Editor Time Div", ""},
    {"amp_env_select", 320, kExpanseParamNumber, 0, 2, 1, "Amp Envelope Selection", ""},
    {"amp_env_1_2_connect", 321, kExpanseParamBoolean, 0, 2, 1, "Amp Envelope 1 to Amp 2", ""},
    {"amp_env1_mode", 322, kExpanseParamNumber, 2, 8, 1, "Amp Envelope 1 Mode", ""},
    {"amp_env2_mode", 323, kExpanseParamNumber, 2, 8, 1, "Amp Envelope 2 Mode", ""},
    {"amp_env1_units", 324, kExpanseParamNumber, 0, 2, 1, "Amp Envelope 1 Units", ""},
    {"amp_env2_units", 325, kExpanseParamNumber, 0, 2, 1, "Amp Envelope 2 Units", ""},
    {"amp_env1_loop", 326, kExpanseParamNumber, 0, 27, 1, "Amp Envelope 1 Loop", ""},
    {"amp_env2_loop", 327, kExpanseParamNumber, 0, 27, 1, "Amp Envelope 2 Loop", ""},
    {"amp_env1_scale", 328, kExpanseParamNumber, 0, 12, 1, "Amp Envelope 1 Scale", ""},
    {"amp_env2_scale", 329, kExpanseParamNumber, 0, 12, 1, "Amp Envelope 2 Scale", ""},
    {"amp_env1_scale_amount", 330, kExpanseParamNumber, 1, 0, 1, "Amp Envelope 1 Scale Amount", ""},
    {"amp_env2_scale_amount", 331, kExpanseParamNumber, 1, 0, 1, "Amp Envelope 2 Scale Amount", ""},
    {"amp_env1_loop_start", 332, kExpanseParamNumber, 0, 4, 1, "Amp Envelope 1 Loop Start", ""},
    {"amp_env1_loop_end", 333, kExpanseParamNumber, 3, 4, 1, "Amp Envelope 1 Loop End", ""},
    {"amp_env2_loop_start", 334, kExpanseParamNumber, 0, 4, 1, "Amp Envelope 2 Loop Start", ""},
    {"amp_env2_loop_end", 335, kExpanseParamNumber, 3, 4, 1, "Amp Envelope 2 Loop End", ""},
    {"amp_env1_draw_loop_start", 336, kExpanseParamNumber, 0, 101, 1, "Amp Envelope 1 Editor Loop Start", ""},
    {"amp_env1_draw_loop_end", 337, kExpanseParamNumber, 0, 100, 1, "Amp Envelope 1 Editor Loop End", ""},
    {"amp_env1_draw_sustain_stage", 338, kExpanseParamNumber, 1, 101, 1, "Amp Envelope 1 Editor Sustain Stage", ""},
    {"amp_env2_draw_loop_start", 339, kExpanseParamNumber, 0, 101, 1, "Amp Envelope 2 Editor Loop Start", ""},
    {"amp_env2_draw_loop_end", 340, kExpanseParamNumber, 0, 100, 1, "Amp Envelope 2 Editor Loop End", ""},
    {"amp_env2_draw_sustain_stage", 341, kExpanseParamNumber, 1, 101, 1, "Amp Envelope 2 Editor Sustain Stage", ""},
    {"amp_env1_level0", 342, kExpanseParamNumber, 0, 0, 1, "Amp Envelope 1 Level 0", ""},
    {"amp_env1_time1_sec", 343, kExpanseParamNumber, 0.1, 0, 1, "Amp Envelope 1 Time 1 Sec", ""},
    {"amp_env1_time1_div", 344, kExpanseParamNumber, 11, 24, 1, "Amp Envelope 1 Time 1 Div", ""},
    {"amp_env1_curve1", 345, kExpanseParamNumber, 0.5, 0, 1, "Amp Envelope 1 Curve 1", ""},
    {"amp_env1_level1", 346, kExpanseParamNumber, 1, 0, 1, "Amp Envelope 1 Level 1", ""},
    {"amp_env1_time2_sec", 347, kExpanseParamNumber, 0.501074903, 0, 1, "Amp Envelope 1 Time 2 Sec", ""},
    {"amp_env1_time2_div", 348, kExpanseParamNumber, 11, 24, 1, "Amp Envelope 1 Time 2 Div", ""},
    {"amp_env1_curve2", 349, kExpanseParamNumber, 0.5, 0, 1, "Amp Envelope 1 Curve 2", ""},
    {"amp_env1_level2", 350, kExpanseParamNumber, 0.75, 0, 1, "Amp Envelope 1 Level 2", ""},
    {"amp_env1_time3_sec", 351, kExpanseParamNumber, 0.501074903, 0, 1, "Amp Envelope 1 Time 3 Sec", ""},
    {"amp_env1_time3_div", 352, kExpanseParamNumber, 11, 24, 1, "Amp Envelope 1 Time 3 Div", ""},
    {"amp_env1_curve3", 353, kExpanseParamNumber, 0.5, 0, 1, "Amp Envelope 1 Curve 3", ""},
    {"amp_env1_level3", 354, kExpanseParamNumber, 0, 0, 1, "Amp Envelope 1 Level 3", ""},
    {"amp_env1_time4_sec", 355, kExpanseParamNumber, 0.501074903, 0, 1, "Amp Envelope 1 Time 4 Sec", ""},
    {"amp_env1_curve4", 356, kExpanseParamNumber, 0.5, 0, 1, "Amp Envelope 1 Curve 4", ""},
    {"amp_env1_time4_div", 357, kExpanseParamNumber, 11, 24, 1, "Amp Envelope 1 Time 4 Div", ""},
    {"amp_env1_level4", 358, kExpanseParamNumber, 0, 0, 1, "Amp Envelope 1 Level 4", ""},
    {"amp_env1_draw_points", 359, kExpanseParamString, 0, 0, 1, "Amp Envelope 1 Editor Points", "000000007f0000007e0000007f000000000000007e000000"},
    {"amp_env1_draw_time_sec", 360, kExpanseParamNumber, 0.675, 0, 1, "Amp Envelope 1 Editor Time Sec", ""},
    {"amp_env1_draw_time_div", 361, kExpanseParamNumber, 15, 24, 1, "Amp Envelope 1 Editor Time Div", ""},
    {"amp_env2_level0", 362, kExpanseParamNumber, 0, 0, 1, "Amp Envelope 2 Level 0", ""},
    {"amp_env2_time1_sec", 363, kExpanseParamNumber, 0.1, 0, 1, "Amp Envelope 2 Time 1 Sec", ""},
    {"amp_env2_time1_div", 364, kExpanseParamNumber, 11, 24, 1, "Amp Envelope 2 Time 1 Div", ""},
    {"amp_env2_curve1", 365, kExpanseParamNumber, 0.5, 0, 1, "Amp Envelope 2 Curve 1", ""},
    {"amp_env2_level1", 366, kExpanseParamNumber, 1, 0, 1, "Amp Envelope 2 Level 1", ""},
    {"amp_env2_time2_sec", 367, kExpanseParamNumber, 0.501074903, 0, 1, "Amp Envelope 2 Time 2 Sec", ""},
    {"amp_env2_time2_div", 368, kExpanseParamNumber, 11, 24, 1, "Amp Envelope 2 Time 2 Div", ""},
    {"amp_env2_curve2", 369, kExpanseParamNumber, 0.5, 0, 1, "Amp Envelope 2 Curve 2", ""},
    {"amp_env2_level2", 370, kExpanseParamNumber, 0.75, 0, 1, "Amp Envelope 2 Level 2", ""},
    {"amp_env2_time3_sec", 371, kExpanseParamNumber, 0.501074903, 0, 1, "Amp Envelope 2 Time 3 Sec", ""},
    {"amp_env2_time3_div", 372, kExpanseParamNumber, 11, 24, 1, "Amp Envelope 2 Time 3 Div", ""},
    {"amp_env2_curve3", 373, kExpanseParamNumber, 0.5, 0, 1, "Amp Envelope 2 Curve 3", ""},
    {"amp_env2_level3", 374, kExpanseParamNumber, 0, 0, 1, "Amp Envelope 2 Level 3", ""},
    {"amp_env2_time4_sec", 375, kExpanseParamNumber, 0.501074903, 0, 1, "Amp Envelope 2 Time 4 Sec", ""},
    {"amp_env2_time4_div", 376, kExpanseParamNumber, 11, 24, 1, "Amp Envelope 2 Time 4 Div", ""},
    {"amp_env2_curve4", 377, kExpanseParamNumber, 0.5, 0, 1, "Amp Envelope 2 Curve 4", ""},
    {"amp_env2_level4", 378, kExpanseParamNumber, 0, 0, 1, "Amp Envelope 2 Level 4", ""},
    {"amp_env2_draw_points", 379, kExpanseParamString, 0, 0, 1, "Amp Envelope 2 Editor Points", "000000007f0000007e0000007f000000000000007e000000"},
    {"amp_env2_draw_time_sec", 380, kExpanseParamNumber, 0.675, 0, 1, "Amp Envelope 2 Editor Time Sec", ""},
    {"amp_env2_draw_time_div", 381, kExpanseParamNumber, 15, 24, 1, "Amp Envelope 2 Editor Time Div", ""},
    {"double_click_snapshot", 382, kExpanseParamNumber, 0, 0, 1, "Double Click Snapshot", ""},
    {"effects_select", 383, kExpanseParamNumber, 0, 6, 1, "Effects Selection", ""},
    {"fx_comp_input_gain", 384, kExpanseParamNumber, 0.5, 0, 1, "Compressor Input Gain", ""},
    {"fx_eq_low_freq", 385, kExpanseParamNumber, 0.5, 0, 1, "EQ Low Shelf Frequency", ""},
    {"fx_dist_mode_1", 386, kExpanseParamNumber, 0, 7, 1, "Distortion 1 Mode", ""},
    {"fx_phaser_num_stages", 387, kExpanseParamNumber, 5, 7, 1, "Phaser Number of Stages", ""},
    {"fx_delay_mode", 388, kExpanseParamNumber, 5, 16, 1, "Delay Mode", ""},
    {"fx_reverb_low_time", 389, kExpanseParamNumber, 0.597494, 0, 1, "Reverb Low Time", ""},
    {"fx_comp_threshold", 390, kExpanseParamNumber, 0.7, 0, 1, "Compressor Threshold", ""},
    {"fx_eq_mid_freq", 391, kExpanseParamNumber, 0.5, 0, 1, "EQ Midrange Frequency", ""},
    {"fx_dist_amount_1", 392, kExpanseParamNumber, 0.25, 0, 1, "Distortion 1 Amount", ""},
    {"fx_phaser_rate", 393, kExpanseParamNumber, 7, 22, 1, "Phaser Modulation Rate", ""},
    {"fx_delay_left_time", 394, kExpanseParamNumber, 7, 18, 1, "Delay Left Time", ""},
    {"fx_reverb_mid_time", 395, kExpanseParamNumber, 0.5, 0, 1, "Reverb Mid Time", ""},
    {"fx_comp_knee", 396, kExpanseParamNumber, 0.00361111111, 0, 1, "Compressor Knee", ""},
    {"fx_eq_high_freq", 397, kExpanseParamNumber, 0.5, 0, 1, "EQ High Shelf Frequency", ""},
    {"fx_dist_tone_1", 398, kExpanseParamNumber, 0.5, 0, 1, "Distortion 1 Tone", ""},
    {"fx_phaser_freq", 399, kExpanseParamNumber, 0.5, 0, 1, "Phaser Frequency", ""},
    {"fx_delay_right_time", 400, kExpanseParamNumber, 7, 18, 1, "Delay Right Time", ""},
    {"fx_reverb_crossover", 401, kExpanseParamNumber, 0.880939, 0, 1, "Reverb Low-Mid Crossover", ""},
    {"fx_comp_ratio", 402, kExpanseParamNumber, 0.21, 0, 1, "Compressor Ratio", ""},
    {"fx_eq_mid_q", 403, kExpanseParamNumber, 0.444444444, 0, 1, "EQ Midrange Q", ""},
    {"fx_dist_balance", 404, kExpanseParamNumber, 0, 0, 1, "Distortion 1-2 Mix", ""},
    {"fx_phaser_feedback", 405, kExpanseParamNumber, 0.510204082, 0, 1, "Phaser Feedback", ""},
    {"fx_delay_feedback", 406, kExpanseParamNumber, 0.410526316, 0, 1, "Delay Feedback", ""},
    {"fx_reverb_damping", 407, kExpanseParamNumber, 0.5162, 0, 1, "Reverb Damping", ""},
    {"fx_comp_attack", 408, kExpanseParamNumber, 0.343434343, 0, 1, "Compressor Attack", ""},
    {"fx_eq_low_gain", 409, kExpanseParamNumber, 0.5, 0, 1, "EQ Low Shelf Gain", ""},
    {"fx_dist_mode_2", 410, kExpanseParamNumber, 0, 7, 1, "Distortion 2 Mode", ""},
    {"fx_phaser_shape", 411, kExpanseParamNumber, 2, 6, 1, "Phaser Modulation Shape", ""},
    {"fx_delay_tone", 412, kExpanseParamNumber, 0.5, 0, 1, "Delay Tone", ""},
    {"fx_reverb_delay", 413, kExpanseParamNumber, 0.08, 0, 1, "Reverb Input Delay", ""},
    {"fx_comp_release", 414, kExpanseParamNumber, 0.314545455, 0, 1, "Compressor Release", ""},
    {"fx_eq_mid_gain", 415, kExpanseParamNumber, 0.5, 0, 1, "EQ Midrange Gain", ""},
    {"fx_dist_amount_2", 416, kExpanseParamNumber, 0.25, 0, 1, "Distortion 2 Amount", ""},
    {"fx_phaser_offset", 417, kExpanseParamNumber, 1, 4, 1, "Phaser Modulation Stereo Offset", ""},
    {"fx_delay_mod_amt", 418, kExpanseParamNumber, 0.2, 0, 1, "Delay Modulation Amount", ""},
    {"fx_reverb_mod_amt", 419, kExpanseParamNumber, 0.38, 0, 1, "Reverb Modulation Amount", ""},
    {"fx_comp_output_gain", 420, kExpanseParamNumber, 0.5, 0, 1, "Compressor Output Gain", ""},
    {"fx_eq_high_gain", 421, kExpanseParamNumber, 0.5, 0, 1, "EQ High Shelf Gain", ""},
    {"fx_dist_tone_2", 422, kExpanseParamNumber, 0.5, 0, 1, "Distortion 2 Tone", ""},
    {"fx_phaser_spread", 423, kExpanseParamNumber, 1, 0, 1, "Phaser Stereo Spread", ""},
    {"fx_delay_mod_rate", 424, kExpanseParamNumber, 0.215682, 0, 1, "Delay Modulation Rate", ""},
    {"fx_reverb_mod_rate", 425, kExpanseParamNumber, 0.440598, 0, 1, "Reverb Modulation Rate", ""},
    {"fx_comp_mix", 426, kExpanseParamNumber, 1, 0, 1, "Compressor Mix", ""},
    {"fx_eq_mix", 427, kExpanseParamNumber, 1, 0, 1, "EQ Mix", ""},
    {"fx_dist_mix", 428, kExpanseParamNumber, 1, 0, 1, "Distortion Mix", ""},
    {"fx_phaser_mix", 429, kExpanseParamNumber, 0.5, 0, 1, "Phaser Mix", ""},
    {"fx_delay_mix", 430, kExpanseParamNumber, 0.25, 0, 1, "Delay Mix", ""},
    {"fx_reverb_mix", 431, kExpanseParamNumber, 0.25, 0, 1, "Reverb Mix", ""},
    {"fx_comp_enable", 432, kExpanseParamNumber, 0, 2, 1, "Compressor Enable", ""},
    {"fx_eq_enable", 433, kExpanseParamNumber, 0, 2, 1, "EQ Enable", ""},
    {"fx_dist_enable", 434, kExpanseParamNumber, 0, 2, 1, "Distortion Enable", ""},
    {"fx_phaser_enable", 435, kExpanseParamNumber, 0, 2, 1, "Phaser Enable", ""},
    {"fx_delay_enable", 436, kExpanseParamNumber, 0, 2, 1, "Delay Enable", ""},
    {"fx_reverb_enable", 437, kExpanseParamNumber, 0, 2, 1, "Reverb Enable", ""},
    {"fx_comp_slot", 438, kExpanseParamNumber, 0, 6, 1, "Compressor Slot", ""},
    {"fx_eq_slot", 439, kExpanseParamNumber, 1, 6, 1, "EQ Slot", ""},
    {"fx_dist_slot", 440, kExpanseParamNumber, 2, 6, 1, "Distortion Slot", ""},
    {"fx_phaser_slot", 441, kExpanseParamNumber, 3, 6, 1, "Phaser Slot", ""},
    {"fx_delay_slot", 442, kExpanseParamNumber, 4, 6, 1, "Delay Slot", ""},
    {"fx_reverb_slot", 443, kExpanseParamNumber, 5, 6, 1, "Reverb Slot", ""},
    {"row1_unipolar", 444, kExpanseParamBoolean, 0, 2, 1, "Row 1 Unipolar", ""},
    {"row2_unipolar", 445, kExpanseParamBoolean, 0, 2, 1, "Row 2 Unipolar", ""},
    {"row3_unipolar", 446, kExpanseParamBoolean, 0, 2, 1, "Row 3 Unipolar", ""},
    {"row4_unipolar", 447, kExpanseParamBoolean, 0, 2, 1, "Row 4 Unipolar", ""},
    {"row5_unipolar", 448, kExpanseParamBoolean, 0, 2, 1, "Row 5 Unipolar", ""},
    {"row6_unipolar", 449, kExpanseParamBoolean, 0, 2, 1, "Row 6 Unipolar", ""},
    {"row1_source_select", 450, kExpanseParamNumber, 0, 56, 1, "Row 1 Source Selection", ""},
    {"row2_source_select", 451, kExpanseParamNumber, 0, 56, 1, "Row 2 Source Selection", ""},
    {"row3_source_select", 452, kExpanseParamNumber, 0, 56, 1, "Row 3 Source Selection", ""},
    {"row4_source_select", 453, kExpanseParamNumber, 0, 56, 1, "Row 4 Source Selection", ""},
    {"row5_source_select", 454, kExpanseParamNumber, 0, 56, 1, "Row 5 Source Selection", ""},
    {"row6_source_select", 455, kExpanseParamNumber, 0, 56, 1, "Row 6 Source Selection", ""},
    {"row1_destination1_amount", 456, kExpanseParamNumber, 0.5, 0, 1, "Row 1 Destination 1 Amount", ""},
    {"row2_destination1_amount", 457, kExpanseParamNumber, 0.5, 0, 1, "Row 2 Destination 1 Amount", ""},
    {"row3_destination1_amount", 458, kExpanseParamNumber, 0.5, 0, 1, "Row 3 Destination 1 Amount", ""},
    {"row4_destination1_amount", 459, kExpanseParamNumber, 0.5, 0, 1, "Row 4 Destination 1 Amount", ""},
    {"row5_destination1_amount", 460, kExpanseParamNumber, 0.5, 0, 1, "Row 5 Destination 1 Amount", ""},
    {"row6_destination1_amount", 461, kExpanseParamNumber, 0.5, 0, 1, "Row 6 Destination 1 Amount", ""},
    {"row1_destination1_select", 462, kExpanseParamNumber, 0, 148, 1, "Row 1 Destination 1 Selection", ""},
    {"row2_destination1_select", 463, kExpanseParamNumber, 0, 148, 1, "Row 2 Destination 1 Selection", ""},
    {"row3_destination1_select", 464, kExpanseParamNumber, 0, 148, 1, "Row 3 Destination 1 Selection", ""},
    {"row4_destination1_select", 465, kExpanseParamNumber, 0, 148, 1, "Row 4 Destination 1 Selection", ""},
    {"row5_destination1_select", 466, kExpanseParamNumber, 0, 148, 1, "Row 5 Destination 1 Selection", ""},
    {"row6_destination1_select", 467, kExpanseParamNumber, 0, 148, 1, "Row 6 Destination 1 Selection", ""},
    {"drag_select_row", 468, kExpanseParamNumber, 0, 7, 1, "Drag Selection Row", ""},
    {"drag_select_dest", 469, kExpanseParamNumber, 0, 4, 1, "Drag Selection Destination", ""},
    {"row1_destination2_amount", 470, kExpanseParamNumber, 0.5, 0, 1, "Row 1 Destination 2 Amount", ""},
    {"row2_destination2_amount", 471, kExpanseParamNumber, 0.5, 0, 1, "Row 2 Destination 2 Amount", ""},
    {"row3_destination2_amount", 472, kExpanseParamNumber, 0.5, 0, 1, "Row 3 Destination 2 Amount", ""},
    {"row4_destination2_amount", 473, kExpanseParamNumber, 0.5, 0, 1, "Row 4 Destination 2 Amount", ""},
    {"row5_destination2_amount", 474, kExpanseParamNumber, 0.5, 0, 1, "Row 5 Destination 2 Amount", ""},
    {"row6_destination2_amount", 475, kExpanseParamNumber, 0.5, 0, 1, "Row 6 Destination 2 Amount", ""},
    {"row1_destination2_select", 476, kExpanseParamNumber, 0, 148, 1, "Row 1 Destination 2 Selection", ""},
    {"row2_destination2_select", 477, kExpanseParamNumber, 0, 148, 1, "Row 2 Destination 2 Selection", ""},
    {"row3_destination2_select", 478, kExpanseParamNumber, 0, 148, 1, "Row 3 Destination 2 Selection", ""},
    {"row4_destination2_select", 479, kExpanseParamNumber, 0, 148, 1, "Row 4 Destination 2 Selection", ""},
    {"row5_destination2_select", 480, kExpanseParamNumber, 0, 148, 1, "Row 5 Destination 2 Selection", ""},
    {"row6_destination2_select", 481, kExpanseParamNumber, 0, 148, 1, "Row 6 Destination 2 Selection", ""},
    {"row1_destination3_amount", 482, kExpanseParamNumber, 0.5, 0, 1, "Row 1 Destination 3 Amount", ""},
    {"row2_destination3_amount", 483, kExpanseParamNumber, 0.5, 0, 1, "Row 2 Destination 3 Amount", ""},
    {"row3_destination3_amount", 484, kExpanseParamNumber, 0.5, 0, 1, "Row 3 Destination 3 Amount", ""},
    {"row4_destination3_amount", 485, kExpanseParamNumber, 0.5, 0, 1, "Row 4 Destination 3 Amount", ""},
    {"row5_destination3_amount", 486, kExpanseParamNumber, 0.5, 0, 1, "Row 5 Destination 3 Amount", ""},
    {"row6_destination3_amount", 487, kExpanseParamNumber, 0.5, 0, 1, "Row 6 Destination 3 Amount", ""},
    {"row1_destination3_select", 488, kExpanseParamNumber, 0, 148, 1, "Row 1 Destination 3 Selection", ""},
    {"row2_destination3_select", 489, kExpanseParamNumber, 0, 148, 1, "Row 2 Destination 3 Selection", ""},
    {"row3_destination3_select", 490, kExpanseParamNumber, 0, 148, 1, "Row 3 Destination 3 Selection", ""},
    {"row4_destination3_select", 491, kExpanseParamNumber, 0, 148, 1, "Row 4 Destination 3 Selection", ""},
    {"row5_destination3_select", 492, kExpanseParamNumber, 0, 148, 1, "Row 5 Destination 3 Selection", ""},
    {"row6_destination3_select", 493, kExpanseParamNumber, 0, 148, 1, "Row 6 Destination 3 Selection", ""},
    {"oversampling", 494, kExpanseParamNumber, 0, 2, 1, "Oversampling", ""},
    {"version", 495, kExpanseParamNumber, 1, 2, 1, "Version", ""},
    {"table_size", 496, kExpanseParamNumber, 1, 3, 1, "Wavetable CPU Usage", ""},
    {"filter_oversampling", 497, kExpanseParamNumber, 1, 3, 1, "Filter CPU Usage", ""},
    {"distortion_oversampling", 498, kExpanseParamNumber, 1, 3, 1, "Distortion CPU Usage", ""},
};

const ExpanseParamInfo *ExpanseFindParam(const char *identifier) {
    if (!identifier) return 0;
    for (int i = 0; i < kExpanseDocumentPropertyCount; i++) {
        if (strcmp(kExpanseDocumentProperties[i].identifier, identifier) == 0) {
            return &kExpanseDocumentProperties[i];
        }
    }
    return 0;
}

int ExpanseParamIndex(const char *identifier) {
    if (!identifier) return -1;
    for (int i = 0; i < kExpanseDocumentPropertyCount; i++) {
        if (strcmp(kExpanseDocumentProperties[i].identifier, identifier) == 0) return i;
    }
    return -1;
}


#include "ExpanseHost.h"
#include "properties.h"
#include "ExpanseApply.h"
#include <string.h>

void ExpanseApplyDefaults(data_t &data) {
    data.pitch_bend = 0.5f;
    data.mod_wheel = 0.0f;
    data.expression = 1.0f;
    data.aftertouch = 0.0f;
    data.breath_control = 0.0f;
    data.sustain_pedal = 0.0f;
    data.pitch_wheel_range = 2;
    data.polyphony = 7;
    data.legato = 0;
    data.portamento_amount = 0.0f;
    data.portamento_mode = 1;
    data.portamento_glide_mode = 1;
    data.portamento_time_mode = 0;
    data.volume = 0.7f;
    data.note_seq_mode = 0;
    data.note_seq_rate = 7;
    data.note_seq_swing = 0.5f;
    data.note_seq_direction = 0;
    data.note_seq_select = 0;
    data.note_seq_num_steps = 3;
    strncpy(data.note_seq_notes, "84100000841000008410000084100000841000008410000084100000841000008410000084100000841000008410000084100000841000008410000084100000", 2047);
    data.note_seq_notes[2047] = 0;
    strncpy(data.note_seq_gates, "7e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e000000", 2047);
    data.note_seq_gates[2047] = 0;
    strncpy(data.note_seq_velocities, "7e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e000000", 2047);
    data.note_seq_velocities[2047] = 0;
    data.cc_seq_mode = 0;
    data.cc_seq_rate = 7;
    data.cc_seq_swing = 0.5f;
    data.cc_seq_direction = 0;
    data.cc_seq_select = 0;
    data.cc_seq_num_steps = 3;
    strncpy(data.cc_seq_cc1, "7e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e000000", 2047);
    data.cc_seq_cc1[2047] = 0;
    strncpy(data.cc_seq_cc2, "7e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e0000007e000000", 2047);
    data.cc_seq_cc2[2047] = 0;
    data.cc_seq_cc1_lag = 0.0f;
    data.cc_seq_cc2_lag = 0.0f;
    data.osc_select = 0;
    data.osc1_wavetable_select = 1000;
    data.osc2_wavetable_select = 1000;
    data.osc3_wavetable_select = 1000;
    data.osc4_wavetable_select = 1000;
    data.osc1_wavetable_position = 0.501960784f;
    data.osc2_wavetable_position = 0.501960784f;
    data.osc3_wavetable_position = 0.501960784f;
    data.osc4_wavetable_position = 0.501960784f;
    data.osc1_morph_select = 0;
    data.osc2_morph_select = 0;
    data.osc3_morph_select = 0;
    data.osc4_morph_select = 0;
    data.osc1_env_morph_select = 1;
    data.osc2_env_morph_select = 1;
    data.osc3_env_morph_select = 1;
    data.osc4_env_morph_select = 1;
    data.osc1_random = 1.0f;
    data.osc2_random = 1.0f;
    data.osc3_random = 1.0f;
    data.osc4_random = 1.0f;
    data.osc1_noise = 0.0f;
    data.osc2_noise = 0.0f;
    data.osc3_noise = 0.0f;
    data.osc4_noise = 0.0f;
    data.osc1_mod1_select = 0;
    data.osc2_mod1_select = 0;
    data.osc3_mod1_select = 0;
    data.osc4_mod1_select = 0;
    data.osc1_mod2_select = 0;
    data.osc2_mod2_select = 0;
    data.osc3_mod2_select = 0;
    data.osc4_mod2_select = 0;
    data.osc1_mod3_select = 0;
    data.osc2_mod3_select = 0;
    data.osc3_mod3_select = 0;
    data.osc4_mod3_select = 0;
    data.osc1_mod1_amount = 0.0f;
    data.osc2_mod1_amount = 0.0f;
    data.osc3_mod1_amount = 0.0f;
    data.osc4_mod1_amount = 0.0f;
    data.osc1_mod2_amount = 0.0f;
    data.osc2_mod2_amount = 0.0f;
    data.osc3_mod2_amount = 0.0f;
    data.osc4_mod2_amount = 0.0f;
    data.osc1_mod3_amount = 0.0f;
    data.osc2_mod3_amount = 0.0f;
    data.osc3_mod3_amount = 0.0f;
    data.osc4_mod3_amount = 0.0f;
    data.osc1_mod1_post = 0;
    data.osc2_mod1_post = 0;
    data.osc3_mod1_post = 0;
    data.osc4_mod1_post = 0;
    data.osc1_mod2_post = 0;
    data.osc2_mod2_post = 0;
    data.osc3_mod2_post = 0;
    data.osc4_mod2_post = 0;
    data.osc1_mod3_post = 0;
    data.osc2_mod3_post = 0;
    data.osc3_mod3_post = 0;
    data.osc4_mod3_post = 0;
    data.main_display_select = 0;
    strncpy(data.osc_copy_buffer, "", 2047);
    data.osc_copy_buffer[2047] = 0;
    strncpy(data.harmonics_copy_buffer, "", 2047);
    data.harmonics_copy_buffer[2047] = 0;
    strncpy(data.eq_copy_buffer, "", 2047);
    data.eq_copy_buffer[2047] = 0;
    strncpy(data.env_copy_buffer, "", 2047);
    data.env_copy_buffer[2047] = 0;
    strncpy(data.editor_copy_buffer, "", 2047);
    data.editor_copy_buffer[2047] = 0;
    strncpy(data.osc1_magnitudes, "7f000000", 2047);
    data.osc1_magnitudes[2047] = 0;
    strncpy(data.osc1_phases, "00000000", 2047);
    data.osc1_phases[2047] = 0;
    strncpy(data.osc2_magnitudes, "7f000000", 2047);
    data.osc2_magnitudes[2047] = 0;
    strncpy(data.osc2_phases, "00000000", 2047);
    data.osc2_phases[2047] = 0;
    strncpy(data.osc3_magnitudes, "7f000000", 2047);
    data.osc3_magnitudes[2047] = 0;
    strncpy(data.osc3_phases, "00000000", 2047);
    data.osc3_phases[2047] = 0;
    strncpy(data.osc4_magnitudes, "7f000000", 2047);
    data.osc4_magnitudes[2047] = 0;
    strncpy(data.osc4_phases, "00000000", 2047);
    data.osc4_phases[2047] = 0;
    data.osc1_kbd = 1.0f;
    data.osc2_kbd = 1.0f;
    data.osc3_kbd = 1.0f;
    data.osc4_kbd = 1.0f;
    data.osc1_drift = 0.0f;
    data.osc2_drift = 0.0f;
    data.osc3_drift = 0.0f;
    data.osc4_drift = 0.0f;
    strncpy(data.harmonics_updating_string, "", 2047);
    data.harmonics_updating_string[2047] = 0;
    data.osc1_octave = 3;
    data.osc2_octave = 3;
    data.osc3_octave = 3;
    data.osc4_octave = 3;
    data.osc1_semi = 11;
    data.osc2_semi = 11;
    data.osc3_semi = 11;
    data.osc4_semi = 11;
    data.osc1_fine = 0.5f;
    data.osc2_fine = 0.5f;
    data.osc3_fine = 0.5f;
    data.osc4_fine = 0.5f;
    data.osc1_unison_tuning = 3;
    data.osc2_unison_tuning = 3;
    data.osc3_unison_tuning = 3;
    data.osc4_unison_tuning = 3;
    data.osc1_unison_density = 0;
    data.osc2_unison_density = 0;
    data.osc3_unison_density = 0;
    data.osc4_unison_density = 0;
    data.osc1_unison_blend = 1.0f;
    data.osc2_unison_blend = 1.0f;
    data.osc3_unison_blend = 1.0f;
    data.osc4_unison_blend = 1.0f;
    data.osc1_unison_detune = 0.0f;
    data.osc2_unison_detune = 0.0f;
    data.osc3_unison_detune = 0.0f;
    data.osc4_unison_detune = 0.0f;
    data.osc1_unison_spread = 0.0f;
    data.osc2_unison_spread = 0.0f;
    data.osc3_unison_spread = 0.0f;
    data.osc4_unison_spread = 0.0f;
    data.osc1_pan = 0.5f;
    data.osc2_pan = 0.5f;
    data.osc3_pan = 0.5f;
    data.osc4_pan = 0.5f;
    data.osc1_mix = 1.0f;
    data.osc2_mix = 0.0f;
    data.osc3_mix = 0.0f;
    data.osc4_mix = 0.0f;
    data.osc1_filter12_mix = 0.0f;
    data.osc2_filter12_mix = 0.0f;
    data.osc3_filter12_mix = 0.0f;
    data.osc4_filter12_mix = 0.0f;
    data.osc1_solo = false;
    data.osc2_solo = false;
    data.osc3_solo = false;
    data.osc4_solo = false;
    strncpy(data.osc1_eq_draw_points, "000000007e0000007e0000007f0000007e0000007e000000", 2047);
    data.osc1_eq_draw_points[2047] = 0;
    strncpy(data.osc2_eq_draw_points, "000000007e0000007e0000007f0000007e0000007e000000", 2047);
    data.osc2_eq_draw_points[2047] = 0;
    strncpy(data.osc3_eq_draw_points, "000000007e0000007e0000007f0000007e0000007e000000", 2047);
    data.osc3_eq_draw_points[2047] = 0;
    strncpy(data.osc4_eq_draw_points, "000000007e0000007e0000007f0000007e0000007e000000", 2047);
    data.osc4_eq_draw_points[2047] = 0;
    data.osc1_eq_enable = 0;
    data.osc2_eq_enable = 0;
    data.osc3_eq_enable = 0;
    data.osc4_eq_enable = 0;
    data.osc1_eq_offset = 0.5f;
    data.osc2_eq_offset = 0.5f;
    data.osc3_eq_offset = 0.5f;
    data.osc4_eq_offset = 0.5f;
    data.osc1_eq_depth = 0.5f;
    data.osc2_eq_depth = 0.5f;
    data.osc3_eq_depth = 0.5f;
    data.osc4_eq_depth = 0.5f;
    data.filter1_type = 1;
    data.filter1_frequency = 0.75f;
    data.filter1_resonance = 0.0f;
    data.filter1_kbd_amount = 0.0f;
    data.filter1_env_amount = 0.5f;
    data.filter1_env_select = 0;
    data.filter_1_to_2 = false;
    data.filter2_type = 0;
    data.filter2_frequency = 0.75f;
    data.filter2_resonance = 0.0f;
    data.filter2_kbd_amount = 0.0f;
    data.filter2_env_amount = 0.5f;
    data.filter2_env_select = 1;
    data.lfo_select = 0;
    data.lfo1_rate = 0.25f;
    data.lfo2_rate = 0.25f;
    data.lfo3_rate = 0.25f;
    data.lfo1_fade = 0.0f;
    data.lfo2_fade = 0.0f;
    data.lfo3_fade = 0.0f;
    data.lfo1_lag = 0.0f;
    data.lfo2_lag = 0.0f;
    data.lfo3_lag = 0.0f;
    data.lfo1_sync = 0;
    data.lfo2_sync = 0;
    data.lfo3_sync = 0;
    data.lfo1_scale = 0;
    data.lfo2_scale = 0;
    data.lfo3_scale = 0;
    data.lfo1_scale_amt = 1.0f;
    data.lfo2_scale_amt = 1.0f;
    data.lfo3_scale_amt = 1.0f;
    data.lfo1_target_1 = 0.5f;
    data.lfo2_target_1 = 0.5f;
    data.lfo3_target_1 = 0.5f;
    data.lfo1_target_2 = 0.5f;
    data.lfo2_target_2 = 0.5f;
    data.lfo3_target_2 = 0.5f;
    data.lfo1_target_3 = 0.5f;
    data.lfo2_target_3 = 0.5f;
    data.lfo3_target_3 = 0.5f;
    data.lfo1_target_4 = 0.5f;
    data.lfo2_target_4 = 0.5f;
    data.lfo3_target_4 = 0.5f;
    data.lfo1_waveform = 0;
    data.lfo2_waveform = 0;
    data.lfo3_waveform = 0;
    data.mod_env_select = 0;
    strncpy(data.env_updating_string, "", 2047);
    data.env_updating_string[2047] = 0;
    data.mod_env1_mode = 2;
    data.mod_env2_mode = 2;
    data.mod_env3_mode = 2;
    data.mod_env1_units = 0;
    data.mod_env2_units = 0;
    data.mod_env3_units = 0;
    data.mod_env1_loop = 0;
    data.mod_env2_loop = 0;
    data.mod_env3_loop = 0;
    data.mod_env1_scale = 0;
    data.mod_env2_scale = 0;
    data.mod_env3_scale = 0;
    data.mod_env1_scale_amount = 1.0f;
    data.mod_env2_scale_amount = 1.0f;
    data.mod_env3_scale_amount = 1.0f;
    data.mod_env1_loop_start = 0;
    data.mod_env1_loop_end = 3;
    data.mod_env2_loop_start = 0;
    data.mod_env2_loop_end = 3;
    data.mod_env3_loop_start = 0;
    data.mod_env3_loop_end = 3;
    data.mod_env1_draw_loop_start = 0;
    data.mod_env1_draw_loop_end = 0;
    data.mod_env1_draw_sustain_stage = 1;
    data.mod_env2_draw_loop_start = 0;
    data.mod_env2_draw_loop_end = 0;
    data.mod_env2_draw_sustain_stage = 1;
    data.mod_env3_draw_loop_start = 0;
    data.mod_env3_draw_loop_end = 0;
    data.mod_env3_draw_sustain_stage = 1;
    data.mod_env1_level0 = 0.0f;
    data.mod_env1_time1_sec = 0.1f;
    data.mod_env1_time1_div = 11;
    data.mod_env1_curve1 = 0.5f;
    data.mod_env1_level1 = 1.0f;
    data.mod_env1_time2_sec = 0.501074903f;
    data.mod_env1_time2_div = 11;
    data.mod_env1_curve2 = 0.5f;
    data.mod_env1_level2 = 0.75f;
    data.mod_env1_time3_sec = 0.501074903f;
    data.mod_env1_time3_div = 11;
    data.mod_env1_curve3 = 0.5f;
    data.mod_env1_level3 = 0.0f;
    data.mod_env1_time4_sec = 0.501074903f;
    data.mod_env1_curve4 = 0.5f;
    data.mod_env1_time4_div = 11;
    data.mod_env1_level4 = 0.0f;
    strncpy(data.mod_env1_draw_points, "000000007f0000007e0000007f000000000000007e000000", 2047);
    data.mod_env1_draw_points[2047] = 0;
    data.mod_env1_draw_time_sec = 0.675f;
    data.mod_env1_draw_time_div = 15;
    data.mod_env2_level0 = 0.0f;
    data.mod_env2_time1_sec = 0.1f;
    data.mod_env2_time1_div = 11;
    data.mod_env2_curve1 = 0.5f;
    data.mod_env2_level1 = 1.0f;
    data.mod_env2_time2_sec = 0.501074903f;
    data.mod_env2_time2_div = 11;
    data.mod_env2_curve2 = 0.5f;
    data.mod_env2_level2 = 0.75f;
    data.mod_env2_time3_sec = 0.501074903f;
    data.mod_env2_time3_div = 11;
    data.mod_env2_curve3 = 0.5f;
    data.mod_env2_level3 = 0.0f;
    data.mod_env2_time4_sec = 0.501074903f;
    data.mod_env2_time4_div = 11;
    data.mod_env2_curve4 = 0.5f;
    data.mod_env2_level4 = 0.0f;
    strncpy(data.mod_env2_draw_points, "000000007f0000007e0000007f000000000000007e000000", 2047);
    data.mod_env2_draw_points[2047] = 0;
    data.mod_env2_draw_time_sec = 0.675f;
    data.mod_env2_draw_time_div = 15;
    data.mod_env3_level0 = 0.0f;
    data.mod_env3_time1_sec = 0.1f;
    data.mod_env3_time1_div = 11;
    data.mod_env3_curve1 = 0.5f;
    data.mod_env3_level1 = 1.0f;
    data.mod_env3_time2_sec = 0.501074903f;
    data.mod_env3_time2_div = 11;
    data.mod_env3_curve2 = 0.5f;
    data.mod_env3_level2 = 0.75f;
    data.mod_env3_time3_sec = 0.501074903f;
    data.mod_env3_time3_div = 11;
    data.mod_env3_curve3 = 0.5f;
    data.mod_env3_level3 = 0.0f;
    data.mod_env3_time4_sec = 0.501074903f;
    data.mod_env3_time4_div = 11;
    data.mod_env3_curve4 = 0.5f;
    data.mod_env3_level4 = 0.0f;
    strncpy(data.mod_env3_draw_points, "000000007f0000007e0000007f000000000000007e000000", 2047);
    data.mod_env3_draw_points[2047] = 0;
    data.mod_env3_draw_time_sec = 0.675f;
    data.mod_env3_draw_time_div = 15;
    data.amp_env_select = 0;
    data.amp_env_1_2_connect = false;
    data.amp_env1_mode = 2;
    data.amp_env2_mode = 2;
    data.amp_env1_units = 0;
    data.amp_env2_units = 0;
    data.amp_env1_loop = 0;
    data.amp_env2_loop = 0;
    data.amp_env1_scale = 0;
    data.amp_env2_scale = 0;
    data.amp_env1_scale_amount = 1.0f;
    data.amp_env2_scale_amount = 1.0f;
    data.amp_env1_loop_start = 0;
    data.amp_env1_loop_end = 3;
    data.amp_env2_loop_start = 0;
    data.amp_env2_loop_end = 3;
    data.amp_env1_draw_loop_start = 0;
    data.amp_env1_draw_loop_end = 0;
    data.amp_env1_draw_sustain_stage = 1;
    data.amp_env2_draw_loop_start = 0;
    data.amp_env2_draw_loop_end = 0;
    data.amp_env2_draw_sustain_stage = 1;
    data.amp_env1_level0 = 0.0f;
    data.amp_env1_time1_sec = 0.1f;
    data.amp_env1_time1_div = 11;
    data.amp_env1_curve1 = 0.5f;
    data.amp_env1_level1 = 1.0f;
    data.amp_env1_time2_sec = 0.501074903f;
    data.amp_env1_time2_div = 11;
    data.amp_env1_curve2 = 0.5f;
    data.amp_env1_level2 = 0.75f;
    data.amp_env1_time3_sec = 0.501074903f;
    data.amp_env1_time3_div = 11;
    data.amp_env1_curve3 = 0.5f;
    data.amp_env1_level3 = 0.0f;
    data.amp_env1_time4_sec = 0.501074903f;
    data.amp_env1_curve4 = 0.5f;
    data.amp_env1_time4_div = 11;
    data.amp_env1_level4 = 0.0f;
    strncpy(data.amp_env1_draw_points, "000000007f0000007e0000007f000000000000007e000000", 2047);
    data.amp_env1_draw_points[2047] = 0;
    data.amp_env1_draw_time_sec = 0.675f;
    data.amp_env1_draw_time_div = 15;
    data.amp_env2_level0 = 0.0f;
    data.amp_env2_time1_sec = 0.1f;
    data.amp_env2_time1_div = 11;
    data.amp_env2_curve1 = 0.5f;
    data.amp_env2_level1 = 1.0f;
    data.amp_env2_time2_sec = 0.501074903f;
    data.amp_env2_time2_div = 11;
    data.amp_env2_curve2 = 0.5f;
    data.amp_env2_level2 = 0.75f;
    data.amp_env2_time3_sec = 0.501074903f;
    data.amp_env2_time3_div = 11;
    data.amp_env2_curve3 = 0.5f;
    data.amp_env2_level3 = 0.0f;
    data.amp_env2_time4_sec = 0.501074903f;
    data.amp_env2_time4_div = 11;
    data.amp_env2_curve4 = 0.5f;
    data.amp_env2_level4 = 0.0f;
    strncpy(data.amp_env2_draw_points, "000000007f0000007e0000007f000000000000007e000000", 2047);
    data.amp_env2_draw_points[2047] = 0;
    data.amp_env2_draw_time_sec = 0.675f;
    data.amp_env2_draw_time_div = 15;
    data.double_click_snapshot = 0.0f;
    data.effects_select = 0;
    data.fx_comp_input_gain = 0.5f;
    data.fx_eq_low_freq = 0.5f;
    data.fx_dist_mode_1 = 0;
    data.fx_phaser_num_stages = 5;
    data.fx_delay_mode = 5;
    data.fx_reverb_low_time = 0.597494f;
    data.fx_comp_threshold = 0.7f;
    data.fx_eq_mid_freq = 0.5f;
    data.fx_dist_amount_1 = 0.25f;
    data.fx_phaser_rate = 7;
    data.fx_delay_left_time = 7;
    data.fx_reverb_mid_time = 0.5f;
    data.fx_comp_knee = 0.00361111111f;
    data.fx_eq_high_freq = 0.5f;
    data.fx_dist_tone_1 = 0.5f;
    data.fx_phaser_freq = 0.5f;
    data.fx_delay_right_time = 7;
    data.fx_reverb_crossover = 0.880939f;
    data.fx_comp_ratio = 0.21f;
    data.fx_eq_mid_q = 0.444444444f;
    data.fx_dist_balance = 0.0f;
    data.fx_phaser_feedback = 0.510204082f;
    data.fx_delay_feedback = 0.410526316f;
    data.fx_reverb_damping = 0.5162f;
    data.fx_comp_attack = 0.343434343f;
    data.fx_eq_low_gain = 0.5f;
    data.fx_dist_mode_2 = 0;
    data.fx_phaser_shape = 2;
    data.fx_delay_tone = 0.5f;
    data.fx_reverb_delay = 0.08f;
    data.fx_comp_release = 0.314545455f;
    data.fx_eq_mid_gain = 0.5f;
    data.fx_dist_amount_2 = 0.25f;
    data.fx_phaser_offset = 1;
    data.fx_delay_mod_amt = 0.2f;
    data.fx_reverb_mod_amt = 0.38f;
    data.fx_comp_output_gain = 0.5f;
    data.fx_eq_high_gain = 0.5f;
    data.fx_dist_tone_2 = 0.5f;
    data.fx_phaser_spread = 1.0f;
    data.fx_delay_mod_rate = 0.215682f;
    data.fx_reverb_mod_rate = 0.440598f;
    data.fx_comp_mix = 1.0f;
    data.fx_eq_mix = 1.0f;
    data.fx_dist_mix = 1.0f;
    data.fx_phaser_mix = 0.5f;
    data.fx_delay_mix = 0.25f;
    data.fx_reverb_mix = 0.25f;
    data.fx_comp_enable = 0;
    data.fx_eq_enable = 0;
    data.fx_dist_enable = 0;
    data.fx_phaser_enable = 0;
    data.fx_delay_enable = 0;
    data.fx_reverb_enable = 0;
    data.fx_comp_slot = 0;
    data.fx_eq_slot = 1;
    data.fx_dist_slot = 2;
    data.fx_phaser_slot = 3;
    data.fx_delay_slot = 4;
    data.fx_reverb_slot = 5;
    data.row1_unipolar = false;
    data.row2_unipolar = false;
    data.row3_unipolar = false;
    data.row4_unipolar = false;
    data.row5_unipolar = false;
    data.row6_unipolar = false;
    data.row1_source_select = 0;
    data.row2_source_select = 0;
    data.row3_source_select = 0;
    data.row4_source_select = 0;
    data.row5_source_select = 0;
    data.row6_source_select = 0;
    data.row1_destination1_amount = 0.5f;
    data.row2_destination1_amount = 0.5f;
    data.row3_destination1_amount = 0.5f;
    data.row4_destination1_amount = 0.5f;
    data.row5_destination1_amount = 0.5f;
    data.row6_destination1_amount = 0.5f;
    data.row1_destination1_select = 0;
    data.row2_destination1_select = 0;
    data.row3_destination1_select = 0;
    data.row4_destination1_select = 0;
    data.row5_destination1_select = 0;
    data.row6_destination1_select = 0;
    data.drag_select_row = 0;
    data.drag_select_dest = 0;
    data.row1_destination2_amount = 0.5f;
    data.row2_destination2_amount = 0.5f;
    data.row3_destination2_amount = 0.5f;
    data.row4_destination2_amount = 0.5f;
    data.row5_destination2_amount = 0.5f;
    data.row6_destination2_amount = 0.5f;
    data.row1_destination2_select = 0;
    data.row2_destination2_select = 0;
    data.row3_destination2_select = 0;
    data.row4_destination2_select = 0;
    data.row5_destination2_select = 0;
    data.row6_destination2_select = 0;
    data.row1_destination3_amount = 0.5f;
    data.row2_destination3_amount = 0.5f;
    data.row3_destination3_amount = 0.5f;
    data.row4_destination3_amount = 0.5f;
    data.row5_destination3_amount = 0.5f;
    data.row6_destination3_amount = 0.5f;
    data.row1_destination3_select = 0;
    data.row2_destination3_select = 0;
    data.row3_destination3_select = 0;
    data.row4_destination3_select = 0;
    data.row5_destination3_select = 0;
    data.row6_destination3_select = 0;
    data.oversampling = 0;
    data.version = 1;
    data.table_size = 1;
    data.filter_oversampling = 1;
    data.distortion_oversampling = 1;
}

void ExpanseApplyNumber(data_t &data, const char *identifier, float value) {
    if (strcmp(identifier, "pitch_bend") == 0) {
        data.pitch_bend = value;
        return;
    }
    if (strcmp(identifier, "mod_wheel") == 0) {
        data.mod_wheel = value;
        return;
    }
    if (strcmp(identifier, "expression") == 0) {
        data.expression = value;
        return;
    }
    if (strcmp(identifier, "aftertouch") == 0) {
        data.aftertouch = value;
        return;
    }
    if (strcmp(identifier, "breath_control") == 0) {
        data.breath_control = value;
        return;
    }
    if (strcmp(identifier, "sustain_pedal") == 0) {
        data.sustain_pedal = value;
        return;
    }
    if (strcmp(identifier, "pitch_wheel_range") == 0) {
        data.pitch_wheel_range = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "polyphony") == 0) {
        data.polyphony = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "legato") == 0) {
        data.legato = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "portamento_amount") == 0) {
        data.portamento_amount = value;
        return;
    }
    if (strcmp(identifier, "portamento_mode") == 0) {
        data.portamento_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "portamento_glide_mode") == 0) {
        data.portamento_glide_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "portamento_time_mode") == 0) {
        data.portamento_time_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "volume") == 0) {
        data.volume = value;
        return;
    }
    if (strcmp(identifier, "note_seq_mode") == 0) {
        data.note_seq_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "note_seq_rate") == 0) {
        data.note_seq_rate = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "note_seq_swing") == 0) {
        data.note_seq_swing = value;
        return;
    }
    if (strcmp(identifier, "note_seq_direction") == 0) {
        data.note_seq_direction = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "note_seq_select") == 0) {
        data.note_seq_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "note_seq_num_steps") == 0) {
        data.note_seq_num_steps = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "cc_seq_mode") == 0) {
        data.cc_seq_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "cc_seq_rate") == 0) {
        data.cc_seq_rate = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "cc_seq_swing") == 0) {
        data.cc_seq_swing = value;
        return;
    }
    if (strcmp(identifier, "cc_seq_direction") == 0) {
        data.cc_seq_direction = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "cc_seq_select") == 0) {
        data.cc_seq_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "cc_seq_num_steps") == 0) {
        data.cc_seq_num_steps = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "cc_seq_cc1_lag") == 0) {
        data.cc_seq_cc1_lag = value;
        return;
    }
    if (strcmp(identifier, "cc_seq_cc2_lag") == 0) {
        data.cc_seq_cc2_lag = value;
        return;
    }
    if (strcmp(identifier, "osc_select") == 0) {
        data.osc_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_wavetable_select") == 0) {
        data.osc1_wavetable_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_wavetable_select") == 0) {
        data.osc2_wavetable_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_wavetable_select") == 0) {
        data.osc3_wavetable_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_wavetable_select") == 0) {
        data.osc4_wavetable_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_wavetable_position") == 0) {
        data.osc1_wavetable_position = value;
        return;
    }
    if (strcmp(identifier, "osc2_wavetable_position") == 0) {
        data.osc2_wavetable_position = value;
        return;
    }
    if (strcmp(identifier, "osc3_wavetable_position") == 0) {
        data.osc3_wavetable_position = value;
        return;
    }
    if (strcmp(identifier, "osc4_wavetable_position") == 0) {
        data.osc4_wavetable_position = value;
        return;
    }
    if (strcmp(identifier, "osc1_morph_select") == 0) {
        data.osc1_morph_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_morph_select") == 0) {
        data.osc2_morph_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_morph_select") == 0) {
        data.osc3_morph_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_morph_select") == 0) {
        data.osc4_morph_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_env_morph_select") == 0) {
        data.osc1_env_morph_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_env_morph_select") == 0) {
        data.osc2_env_morph_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_env_morph_select") == 0) {
        data.osc3_env_morph_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_env_morph_select") == 0) {
        data.osc4_env_morph_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_random") == 0) {
        data.osc1_random = value;
        return;
    }
    if (strcmp(identifier, "osc2_random") == 0) {
        data.osc2_random = value;
        return;
    }
    if (strcmp(identifier, "osc3_random") == 0) {
        data.osc3_random = value;
        return;
    }
    if (strcmp(identifier, "osc4_random") == 0) {
        data.osc4_random = value;
        return;
    }
    if (strcmp(identifier, "osc1_noise") == 0) {
        data.osc1_noise = value;
        return;
    }
    if (strcmp(identifier, "osc2_noise") == 0) {
        data.osc2_noise = value;
        return;
    }
    if (strcmp(identifier, "osc3_noise") == 0) {
        data.osc3_noise = value;
        return;
    }
    if (strcmp(identifier, "osc4_noise") == 0) {
        data.osc4_noise = value;
        return;
    }
    if (strcmp(identifier, "osc1_mod1_select") == 0) {
        data.osc1_mod1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_mod1_select") == 0) {
        data.osc2_mod1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_mod1_select") == 0) {
        data.osc3_mod1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_mod1_select") == 0) {
        data.osc4_mod1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_mod2_select") == 0) {
        data.osc1_mod2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_mod2_select") == 0) {
        data.osc2_mod2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_mod2_select") == 0) {
        data.osc3_mod2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_mod2_select") == 0) {
        data.osc4_mod2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_mod3_select") == 0) {
        data.osc1_mod3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_mod3_select") == 0) {
        data.osc2_mod3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_mod3_select") == 0) {
        data.osc3_mod3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_mod3_select") == 0) {
        data.osc4_mod3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_mod1_amount") == 0) {
        data.osc1_mod1_amount = value;
        return;
    }
    if (strcmp(identifier, "osc2_mod1_amount") == 0) {
        data.osc2_mod1_amount = value;
        return;
    }
    if (strcmp(identifier, "osc3_mod1_amount") == 0) {
        data.osc3_mod1_amount = value;
        return;
    }
    if (strcmp(identifier, "osc4_mod1_amount") == 0) {
        data.osc4_mod1_amount = value;
        return;
    }
    if (strcmp(identifier, "osc1_mod2_amount") == 0) {
        data.osc1_mod2_amount = value;
        return;
    }
    if (strcmp(identifier, "osc2_mod2_amount") == 0) {
        data.osc2_mod2_amount = value;
        return;
    }
    if (strcmp(identifier, "osc3_mod2_amount") == 0) {
        data.osc3_mod2_amount = value;
        return;
    }
    if (strcmp(identifier, "osc4_mod2_amount") == 0) {
        data.osc4_mod2_amount = value;
        return;
    }
    if (strcmp(identifier, "osc1_mod3_amount") == 0) {
        data.osc1_mod3_amount = value;
        return;
    }
    if (strcmp(identifier, "osc2_mod3_amount") == 0) {
        data.osc2_mod3_amount = value;
        return;
    }
    if (strcmp(identifier, "osc3_mod3_amount") == 0) {
        data.osc3_mod3_amount = value;
        return;
    }
    if (strcmp(identifier, "osc4_mod3_amount") == 0) {
        data.osc4_mod3_amount = value;
        return;
    }
    if (strcmp(identifier, "osc1_mod1_post") == 0) {
        data.osc1_mod1_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_mod1_post") == 0) {
        data.osc2_mod1_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_mod1_post") == 0) {
        data.osc3_mod1_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_mod1_post") == 0) {
        data.osc4_mod1_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_mod2_post") == 0) {
        data.osc1_mod2_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_mod2_post") == 0) {
        data.osc2_mod2_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_mod2_post") == 0) {
        data.osc3_mod2_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_mod2_post") == 0) {
        data.osc4_mod2_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_mod3_post") == 0) {
        data.osc1_mod3_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_mod3_post") == 0) {
        data.osc2_mod3_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_mod3_post") == 0) {
        data.osc3_mod3_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_mod3_post") == 0) {
        data.osc4_mod3_post = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "main_display_select") == 0) {
        data.main_display_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_kbd") == 0) {
        data.osc1_kbd = value;
        return;
    }
    if (strcmp(identifier, "osc2_kbd") == 0) {
        data.osc2_kbd = value;
        return;
    }
    if (strcmp(identifier, "osc3_kbd") == 0) {
        data.osc3_kbd = value;
        return;
    }
    if (strcmp(identifier, "osc4_kbd") == 0) {
        data.osc4_kbd = value;
        return;
    }
    if (strcmp(identifier, "osc1_drift") == 0) {
        data.osc1_drift = value;
        return;
    }
    if (strcmp(identifier, "osc2_drift") == 0) {
        data.osc2_drift = value;
        return;
    }
    if (strcmp(identifier, "osc3_drift") == 0) {
        data.osc3_drift = value;
        return;
    }
    if (strcmp(identifier, "osc4_drift") == 0) {
        data.osc4_drift = value;
        return;
    }
    if (strcmp(identifier, "osc1_octave") == 0) {
        data.osc1_octave = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_octave") == 0) {
        data.osc2_octave = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_octave") == 0) {
        data.osc3_octave = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_octave") == 0) {
        data.osc4_octave = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_semi") == 0) {
        data.osc1_semi = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_semi") == 0) {
        data.osc2_semi = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_semi") == 0) {
        data.osc3_semi = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_semi") == 0) {
        data.osc4_semi = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_fine") == 0) {
        data.osc1_fine = value;
        return;
    }
    if (strcmp(identifier, "osc2_fine") == 0) {
        data.osc2_fine = value;
        return;
    }
    if (strcmp(identifier, "osc3_fine") == 0) {
        data.osc3_fine = value;
        return;
    }
    if (strcmp(identifier, "osc4_fine") == 0) {
        data.osc4_fine = value;
        return;
    }
    if (strcmp(identifier, "osc1_unison_tuning") == 0) {
        data.osc1_unison_tuning = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_unison_tuning") == 0) {
        data.osc2_unison_tuning = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_unison_tuning") == 0) {
        data.osc3_unison_tuning = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_unison_tuning") == 0) {
        data.osc4_unison_tuning = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_unison_density") == 0) {
        data.osc1_unison_density = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_unison_density") == 0) {
        data.osc2_unison_density = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_unison_density") == 0) {
        data.osc3_unison_density = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_unison_density") == 0) {
        data.osc4_unison_density = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_unison_blend") == 0) {
        data.osc1_unison_blend = value;
        return;
    }
    if (strcmp(identifier, "osc2_unison_blend") == 0) {
        data.osc2_unison_blend = value;
        return;
    }
    if (strcmp(identifier, "osc3_unison_blend") == 0) {
        data.osc3_unison_blend = value;
        return;
    }
    if (strcmp(identifier, "osc4_unison_blend") == 0) {
        data.osc4_unison_blend = value;
        return;
    }
    if (strcmp(identifier, "osc1_unison_detune") == 0) {
        data.osc1_unison_detune = value;
        return;
    }
    if (strcmp(identifier, "osc2_unison_detune") == 0) {
        data.osc2_unison_detune = value;
        return;
    }
    if (strcmp(identifier, "osc3_unison_detune") == 0) {
        data.osc3_unison_detune = value;
        return;
    }
    if (strcmp(identifier, "osc4_unison_detune") == 0) {
        data.osc4_unison_detune = value;
        return;
    }
    if (strcmp(identifier, "osc1_unison_spread") == 0) {
        data.osc1_unison_spread = value;
        return;
    }
    if (strcmp(identifier, "osc2_unison_spread") == 0) {
        data.osc2_unison_spread = value;
        return;
    }
    if (strcmp(identifier, "osc3_unison_spread") == 0) {
        data.osc3_unison_spread = value;
        return;
    }
    if (strcmp(identifier, "osc4_unison_spread") == 0) {
        data.osc4_unison_spread = value;
        return;
    }
    if (strcmp(identifier, "osc1_pan") == 0) {
        data.osc1_pan = value;
        return;
    }
    if (strcmp(identifier, "osc2_pan") == 0) {
        data.osc2_pan = value;
        return;
    }
    if (strcmp(identifier, "osc3_pan") == 0) {
        data.osc3_pan = value;
        return;
    }
    if (strcmp(identifier, "osc4_pan") == 0) {
        data.osc4_pan = value;
        return;
    }
    if (strcmp(identifier, "osc1_mix") == 0) {
        data.osc1_mix = value;
        return;
    }
    if (strcmp(identifier, "osc2_mix") == 0) {
        data.osc2_mix = value;
        return;
    }
    if (strcmp(identifier, "osc3_mix") == 0) {
        data.osc3_mix = value;
        return;
    }
    if (strcmp(identifier, "osc4_mix") == 0) {
        data.osc4_mix = value;
        return;
    }
    if (strcmp(identifier, "osc1_filter12_mix") == 0) {
        data.osc1_filter12_mix = value;
        return;
    }
    if (strcmp(identifier, "osc2_filter12_mix") == 0) {
        data.osc2_filter12_mix = value;
        return;
    }
    if (strcmp(identifier, "osc3_filter12_mix") == 0) {
        data.osc3_filter12_mix = value;
        return;
    }
    if (strcmp(identifier, "osc4_filter12_mix") == 0) {
        data.osc4_filter12_mix = value;
        return;
    }
    if (strcmp(identifier, "osc1_solo") == 0) {
        data.osc1_solo = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "osc2_solo") == 0) {
        data.osc2_solo = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "osc3_solo") == 0) {
        data.osc3_solo = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "osc4_solo") == 0) {
        data.osc4_solo = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "osc1_eq_enable") == 0) {
        data.osc1_eq_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc2_eq_enable") == 0) {
        data.osc2_eq_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc3_eq_enable") == 0) {
        data.osc3_eq_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc4_eq_enable") == 0) {
        data.osc4_eq_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "osc1_eq_offset") == 0) {
        data.osc1_eq_offset = value;
        return;
    }
    if (strcmp(identifier, "osc2_eq_offset") == 0) {
        data.osc2_eq_offset = value;
        return;
    }
    if (strcmp(identifier, "osc3_eq_offset") == 0) {
        data.osc3_eq_offset = value;
        return;
    }
    if (strcmp(identifier, "osc4_eq_offset") == 0) {
        data.osc4_eq_offset = value;
        return;
    }
    if (strcmp(identifier, "osc1_eq_depth") == 0) {
        data.osc1_eq_depth = value;
        return;
    }
    if (strcmp(identifier, "osc2_eq_depth") == 0) {
        data.osc2_eq_depth = value;
        return;
    }
    if (strcmp(identifier, "osc3_eq_depth") == 0) {
        data.osc3_eq_depth = value;
        return;
    }
    if (strcmp(identifier, "osc4_eq_depth") == 0) {
        data.osc4_eq_depth = value;
        return;
    }
    if (strcmp(identifier, "filter1_type") == 0) {
        data.filter1_type = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "filter1_frequency") == 0) {
        data.filter1_frequency = value;
        return;
    }
    if (strcmp(identifier, "filter1_resonance") == 0) {
        data.filter1_resonance = value;
        return;
    }
    if (strcmp(identifier, "filter1_kbd_amount") == 0) {
        data.filter1_kbd_amount = value;
        return;
    }
    if (strcmp(identifier, "filter1_env_amount") == 0) {
        data.filter1_env_amount = value;
        return;
    }
    if (strcmp(identifier, "filter1_env_select") == 0) {
        data.filter1_env_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "filter_1_to_2") == 0) {
        data.filter_1_to_2 = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "filter2_type") == 0) {
        data.filter2_type = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "filter2_frequency") == 0) {
        data.filter2_frequency = value;
        return;
    }
    if (strcmp(identifier, "filter2_resonance") == 0) {
        data.filter2_resonance = value;
        return;
    }
    if (strcmp(identifier, "filter2_kbd_amount") == 0) {
        data.filter2_kbd_amount = value;
        return;
    }
    if (strcmp(identifier, "filter2_env_amount") == 0) {
        data.filter2_env_amount = value;
        return;
    }
    if (strcmp(identifier, "filter2_env_select") == 0) {
        data.filter2_env_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo_select") == 0) {
        data.lfo_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo1_rate") == 0) {
        data.lfo1_rate = value;
        return;
    }
    if (strcmp(identifier, "lfo2_rate") == 0) {
        data.lfo2_rate = value;
        return;
    }
    if (strcmp(identifier, "lfo3_rate") == 0) {
        data.lfo3_rate = value;
        return;
    }
    if (strcmp(identifier, "lfo1_fade") == 0) {
        data.lfo1_fade = value;
        return;
    }
    if (strcmp(identifier, "lfo2_fade") == 0) {
        data.lfo2_fade = value;
        return;
    }
    if (strcmp(identifier, "lfo3_fade") == 0) {
        data.lfo3_fade = value;
        return;
    }
    if (strcmp(identifier, "lfo1_lag") == 0) {
        data.lfo1_lag = value;
        return;
    }
    if (strcmp(identifier, "lfo2_lag") == 0) {
        data.lfo2_lag = value;
        return;
    }
    if (strcmp(identifier, "lfo3_lag") == 0) {
        data.lfo3_lag = value;
        return;
    }
    if (strcmp(identifier, "lfo1_sync") == 0) {
        data.lfo1_sync = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo2_sync") == 0) {
        data.lfo2_sync = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo3_sync") == 0) {
        data.lfo3_sync = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo1_scale") == 0) {
        data.lfo1_scale = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo2_scale") == 0) {
        data.lfo2_scale = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo3_scale") == 0) {
        data.lfo3_scale = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo1_scale_amt") == 0) {
        data.lfo1_scale_amt = value;
        return;
    }
    if (strcmp(identifier, "lfo2_scale_amt") == 0) {
        data.lfo2_scale_amt = value;
        return;
    }
    if (strcmp(identifier, "lfo3_scale_amt") == 0) {
        data.lfo3_scale_amt = value;
        return;
    }
    if (strcmp(identifier, "lfo1_target_1") == 0) {
        data.lfo1_target_1 = value;
        return;
    }
    if (strcmp(identifier, "lfo2_target_1") == 0) {
        data.lfo2_target_1 = value;
        return;
    }
    if (strcmp(identifier, "lfo3_target_1") == 0) {
        data.lfo3_target_1 = value;
        return;
    }
    if (strcmp(identifier, "lfo1_target_2") == 0) {
        data.lfo1_target_2 = value;
        return;
    }
    if (strcmp(identifier, "lfo2_target_2") == 0) {
        data.lfo2_target_2 = value;
        return;
    }
    if (strcmp(identifier, "lfo3_target_2") == 0) {
        data.lfo3_target_2 = value;
        return;
    }
    if (strcmp(identifier, "lfo1_target_3") == 0) {
        data.lfo1_target_3 = value;
        return;
    }
    if (strcmp(identifier, "lfo2_target_3") == 0) {
        data.lfo2_target_3 = value;
        return;
    }
    if (strcmp(identifier, "lfo3_target_3") == 0) {
        data.lfo3_target_3 = value;
        return;
    }
    if (strcmp(identifier, "lfo1_target_4") == 0) {
        data.lfo1_target_4 = value;
        return;
    }
    if (strcmp(identifier, "lfo2_target_4") == 0) {
        data.lfo2_target_4 = value;
        return;
    }
    if (strcmp(identifier, "lfo3_target_4") == 0) {
        data.lfo3_target_4 = value;
        return;
    }
    if (strcmp(identifier, "lfo1_waveform") == 0) {
        data.lfo1_waveform = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo2_waveform") == 0) {
        data.lfo2_waveform = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "lfo3_waveform") == 0) {
        data.lfo3_waveform = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env_select") == 0) {
        data.mod_env_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_mode") == 0) {
        data.mod_env1_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_mode") == 0) {
        data.mod_env2_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_mode") == 0) {
        data.mod_env3_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_units") == 0) {
        data.mod_env1_units = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_units") == 0) {
        data.mod_env2_units = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_units") == 0) {
        data.mod_env3_units = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_loop") == 0) {
        data.mod_env1_loop = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_loop") == 0) {
        data.mod_env2_loop = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_loop") == 0) {
        data.mod_env3_loop = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_scale") == 0) {
        data.mod_env1_scale = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_scale") == 0) {
        data.mod_env2_scale = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_scale") == 0) {
        data.mod_env3_scale = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_scale_amount") == 0) {
        data.mod_env1_scale_amount = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_scale_amount") == 0) {
        data.mod_env2_scale_amount = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_scale_amount") == 0) {
        data.mod_env3_scale_amount = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_loop_start") == 0) {
        data.mod_env1_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_loop_end") == 0) {
        data.mod_env1_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_loop_start") == 0) {
        data.mod_env2_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_loop_end") == 0) {
        data.mod_env2_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_loop_start") == 0) {
        data.mod_env3_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_loop_end") == 0) {
        data.mod_env3_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_draw_loop_start") == 0) {
        data.mod_env1_draw_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_draw_loop_end") == 0) {
        data.mod_env1_draw_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_draw_sustain_stage") == 0) {
        data.mod_env1_draw_sustain_stage = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_draw_loop_start") == 0) {
        data.mod_env2_draw_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_draw_loop_end") == 0) {
        data.mod_env2_draw_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_draw_sustain_stage") == 0) {
        data.mod_env2_draw_sustain_stage = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_draw_loop_start") == 0) {
        data.mod_env3_draw_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_draw_loop_end") == 0) {
        data.mod_env3_draw_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_draw_sustain_stage") == 0) {
        data.mod_env3_draw_sustain_stage = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_level0") == 0) {
        data.mod_env1_level0 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_time1_sec") == 0) {
        data.mod_env1_time1_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_time1_div") == 0) {
        data.mod_env1_time1_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_curve1") == 0) {
        data.mod_env1_curve1 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_level1") == 0) {
        data.mod_env1_level1 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_time2_sec") == 0) {
        data.mod_env1_time2_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_time2_div") == 0) {
        data.mod_env1_time2_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_curve2") == 0) {
        data.mod_env1_curve2 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_level2") == 0) {
        data.mod_env1_level2 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_time3_sec") == 0) {
        data.mod_env1_time3_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_time3_div") == 0) {
        data.mod_env1_time3_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_curve3") == 0) {
        data.mod_env1_curve3 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_level3") == 0) {
        data.mod_env1_level3 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_time4_sec") == 0) {
        data.mod_env1_time4_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_curve4") == 0) {
        data.mod_env1_curve4 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_time4_div") == 0) {
        data.mod_env1_time4_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env1_level4") == 0) {
        data.mod_env1_level4 = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_draw_time_sec") == 0) {
        data.mod_env1_draw_time_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env1_draw_time_div") == 0) {
        data.mod_env1_draw_time_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_level0") == 0) {
        data.mod_env2_level0 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_time1_sec") == 0) {
        data.mod_env2_time1_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_time1_div") == 0) {
        data.mod_env2_time1_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_curve1") == 0) {
        data.mod_env2_curve1 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_level1") == 0) {
        data.mod_env2_level1 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_time2_sec") == 0) {
        data.mod_env2_time2_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_time2_div") == 0) {
        data.mod_env2_time2_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_curve2") == 0) {
        data.mod_env2_curve2 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_level2") == 0) {
        data.mod_env2_level2 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_time3_sec") == 0) {
        data.mod_env2_time3_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_time3_div") == 0) {
        data.mod_env2_time3_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_curve3") == 0) {
        data.mod_env2_curve3 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_level3") == 0) {
        data.mod_env2_level3 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_time4_sec") == 0) {
        data.mod_env2_time4_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_time4_div") == 0) {
        data.mod_env2_time4_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env2_curve4") == 0) {
        data.mod_env2_curve4 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_level4") == 0) {
        data.mod_env2_level4 = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_draw_time_sec") == 0) {
        data.mod_env2_draw_time_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env2_draw_time_div") == 0) {
        data.mod_env2_draw_time_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_level0") == 0) {
        data.mod_env3_level0 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_time1_sec") == 0) {
        data.mod_env3_time1_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_time1_div") == 0) {
        data.mod_env3_time1_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_curve1") == 0) {
        data.mod_env3_curve1 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_level1") == 0) {
        data.mod_env3_level1 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_time2_sec") == 0) {
        data.mod_env3_time2_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_time2_div") == 0) {
        data.mod_env3_time2_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_curve2") == 0) {
        data.mod_env3_curve2 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_level2") == 0) {
        data.mod_env3_level2 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_time3_sec") == 0) {
        data.mod_env3_time3_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_time3_div") == 0) {
        data.mod_env3_time3_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_curve3") == 0) {
        data.mod_env3_curve3 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_level3") == 0) {
        data.mod_env3_level3 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_time4_sec") == 0) {
        data.mod_env3_time4_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_time4_div") == 0) {
        data.mod_env3_time4_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "mod_env3_curve4") == 0) {
        data.mod_env3_curve4 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_level4") == 0) {
        data.mod_env3_level4 = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_draw_time_sec") == 0) {
        data.mod_env3_draw_time_sec = value;
        return;
    }
    if (strcmp(identifier, "mod_env3_draw_time_div") == 0) {
        data.mod_env3_draw_time_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env_select") == 0) {
        data.amp_env_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env_1_2_connect") == 0) {
        data.amp_env_1_2_connect = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "amp_env1_mode") == 0) {
        data.amp_env1_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_mode") == 0) {
        data.amp_env2_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_units") == 0) {
        data.amp_env1_units = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_units") == 0) {
        data.amp_env2_units = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_loop") == 0) {
        data.amp_env1_loop = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_loop") == 0) {
        data.amp_env2_loop = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_scale") == 0) {
        data.amp_env1_scale = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_scale") == 0) {
        data.amp_env2_scale = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_scale_amount") == 0) {
        data.amp_env1_scale_amount = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_scale_amount") == 0) {
        data.amp_env2_scale_amount = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_loop_start") == 0) {
        data.amp_env1_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_loop_end") == 0) {
        data.amp_env1_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_loop_start") == 0) {
        data.amp_env2_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_loop_end") == 0) {
        data.amp_env2_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_draw_loop_start") == 0) {
        data.amp_env1_draw_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_draw_loop_end") == 0) {
        data.amp_env1_draw_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_draw_sustain_stage") == 0) {
        data.amp_env1_draw_sustain_stage = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_draw_loop_start") == 0) {
        data.amp_env2_draw_loop_start = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_draw_loop_end") == 0) {
        data.amp_env2_draw_loop_end = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_draw_sustain_stage") == 0) {
        data.amp_env2_draw_sustain_stage = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_level0") == 0) {
        data.amp_env1_level0 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_time1_sec") == 0) {
        data.amp_env1_time1_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_time1_div") == 0) {
        data.amp_env1_time1_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_curve1") == 0) {
        data.amp_env1_curve1 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_level1") == 0) {
        data.amp_env1_level1 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_time2_sec") == 0) {
        data.amp_env1_time2_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_time2_div") == 0) {
        data.amp_env1_time2_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_curve2") == 0) {
        data.amp_env1_curve2 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_level2") == 0) {
        data.amp_env1_level2 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_time3_sec") == 0) {
        data.amp_env1_time3_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_time3_div") == 0) {
        data.amp_env1_time3_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_curve3") == 0) {
        data.amp_env1_curve3 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_level3") == 0) {
        data.amp_env1_level3 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_time4_sec") == 0) {
        data.amp_env1_time4_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_curve4") == 0) {
        data.amp_env1_curve4 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_time4_div") == 0) {
        data.amp_env1_time4_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env1_level4") == 0) {
        data.amp_env1_level4 = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_draw_time_sec") == 0) {
        data.amp_env1_draw_time_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env1_draw_time_div") == 0) {
        data.amp_env1_draw_time_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_level0") == 0) {
        data.amp_env2_level0 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_time1_sec") == 0) {
        data.amp_env2_time1_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_time1_div") == 0) {
        data.amp_env2_time1_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_curve1") == 0) {
        data.amp_env2_curve1 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_level1") == 0) {
        data.amp_env2_level1 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_time2_sec") == 0) {
        data.amp_env2_time2_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_time2_div") == 0) {
        data.amp_env2_time2_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_curve2") == 0) {
        data.amp_env2_curve2 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_level2") == 0) {
        data.amp_env2_level2 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_time3_sec") == 0) {
        data.amp_env2_time3_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_time3_div") == 0) {
        data.amp_env2_time3_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_curve3") == 0) {
        data.amp_env2_curve3 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_level3") == 0) {
        data.amp_env2_level3 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_time4_sec") == 0) {
        data.amp_env2_time4_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_time4_div") == 0) {
        data.amp_env2_time4_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "amp_env2_curve4") == 0) {
        data.amp_env2_curve4 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_level4") == 0) {
        data.amp_env2_level4 = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_draw_time_sec") == 0) {
        data.amp_env2_draw_time_sec = value;
        return;
    }
    if (strcmp(identifier, "amp_env2_draw_time_div") == 0) {
        data.amp_env2_draw_time_div = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "double_click_snapshot") == 0) {
        data.double_click_snapshot = value;
        return;
    }
    if (strcmp(identifier, "effects_select") == 0) {
        data.effects_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_comp_input_gain") == 0) {
        data.fx_comp_input_gain = value;
        return;
    }
    if (strcmp(identifier, "fx_eq_low_freq") == 0) {
        data.fx_eq_low_freq = value;
        return;
    }
    if (strcmp(identifier, "fx_dist_mode_1") == 0) {
        data.fx_dist_mode_1 = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_phaser_num_stages") == 0) {
        data.fx_phaser_num_stages = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_delay_mode") == 0) {
        data.fx_delay_mode = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_reverb_low_time") == 0) {
        data.fx_reverb_low_time = value;
        return;
    }
    if (strcmp(identifier, "fx_comp_threshold") == 0) {
        data.fx_comp_threshold = value;
        return;
    }
    if (strcmp(identifier, "fx_eq_mid_freq") == 0) {
        data.fx_eq_mid_freq = value;
        return;
    }
    if (strcmp(identifier, "fx_dist_amount_1") == 0) {
        data.fx_dist_amount_1 = value;
        return;
    }
    if (strcmp(identifier, "fx_phaser_rate") == 0) {
        data.fx_phaser_rate = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_delay_left_time") == 0) {
        data.fx_delay_left_time = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_reverb_mid_time") == 0) {
        data.fx_reverb_mid_time = value;
        return;
    }
    if (strcmp(identifier, "fx_comp_knee") == 0) {
        data.fx_comp_knee = value;
        return;
    }
    if (strcmp(identifier, "fx_eq_high_freq") == 0) {
        data.fx_eq_high_freq = value;
        return;
    }
    if (strcmp(identifier, "fx_dist_tone_1") == 0) {
        data.fx_dist_tone_1 = value;
        return;
    }
    if (strcmp(identifier, "fx_phaser_freq") == 0) {
        data.fx_phaser_freq = value;
        return;
    }
    if (strcmp(identifier, "fx_delay_right_time") == 0) {
        data.fx_delay_right_time = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_reverb_crossover") == 0) {
        data.fx_reverb_crossover = value;
        return;
    }
    if (strcmp(identifier, "fx_comp_ratio") == 0) {
        data.fx_comp_ratio = value;
        return;
    }
    if (strcmp(identifier, "fx_eq_mid_q") == 0) {
        data.fx_eq_mid_q = value;
        return;
    }
    if (strcmp(identifier, "fx_dist_balance") == 0) {
        data.fx_dist_balance = value;
        return;
    }
    if (strcmp(identifier, "fx_phaser_feedback") == 0) {
        data.fx_phaser_feedback = value;
        return;
    }
    if (strcmp(identifier, "fx_delay_feedback") == 0) {
        data.fx_delay_feedback = value;
        return;
    }
    if (strcmp(identifier, "fx_reverb_damping") == 0) {
        data.fx_reverb_damping = value;
        return;
    }
    if (strcmp(identifier, "fx_comp_attack") == 0) {
        data.fx_comp_attack = value;
        return;
    }
    if (strcmp(identifier, "fx_eq_low_gain") == 0) {
        data.fx_eq_low_gain = value;
        return;
    }
    if (strcmp(identifier, "fx_dist_mode_2") == 0) {
        data.fx_dist_mode_2 = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_phaser_shape") == 0) {
        data.fx_phaser_shape = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_delay_tone") == 0) {
        data.fx_delay_tone = value;
        return;
    }
    if (strcmp(identifier, "fx_reverb_delay") == 0) {
        data.fx_reverb_delay = value;
        return;
    }
    if (strcmp(identifier, "fx_comp_release") == 0) {
        data.fx_comp_release = value;
        return;
    }
    if (strcmp(identifier, "fx_eq_mid_gain") == 0) {
        data.fx_eq_mid_gain = value;
        return;
    }
    if (strcmp(identifier, "fx_dist_amount_2") == 0) {
        data.fx_dist_amount_2 = value;
        return;
    }
    if (strcmp(identifier, "fx_phaser_offset") == 0) {
        data.fx_phaser_offset = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_delay_mod_amt") == 0) {
        data.fx_delay_mod_amt = value;
        return;
    }
    if (strcmp(identifier, "fx_reverb_mod_amt") == 0) {
        data.fx_reverb_mod_amt = value;
        return;
    }
    if (strcmp(identifier, "fx_comp_output_gain") == 0) {
        data.fx_comp_output_gain = value;
        return;
    }
    if (strcmp(identifier, "fx_eq_high_gain") == 0) {
        data.fx_eq_high_gain = value;
        return;
    }
    if (strcmp(identifier, "fx_dist_tone_2") == 0) {
        data.fx_dist_tone_2 = value;
        return;
    }
    if (strcmp(identifier, "fx_phaser_spread") == 0) {
        data.fx_phaser_spread = value;
        return;
    }
    if (strcmp(identifier, "fx_delay_mod_rate") == 0) {
        data.fx_delay_mod_rate = value;
        return;
    }
    if (strcmp(identifier, "fx_reverb_mod_rate") == 0) {
        data.fx_reverb_mod_rate = value;
        return;
    }
    if (strcmp(identifier, "fx_comp_mix") == 0) {
        data.fx_comp_mix = value;
        return;
    }
    if (strcmp(identifier, "fx_eq_mix") == 0) {
        data.fx_eq_mix = value;
        return;
    }
    if (strcmp(identifier, "fx_dist_mix") == 0) {
        data.fx_dist_mix = value;
        return;
    }
    if (strcmp(identifier, "fx_phaser_mix") == 0) {
        data.fx_phaser_mix = value;
        return;
    }
    if (strcmp(identifier, "fx_delay_mix") == 0) {
        data.fx_delay_mix = value;
        return;
    }
    if (strcmp(identifier, "fx_reverb_mix") == 0) {
        data.fx_reverb_mix = value;
        return;
    }
    if (strcmp(identifier, "fx_comp_enable") == 0) {
        data.fx_comp_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_eq_enable") == 0) {
        data.fx_eq_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_dist_enable") == 0) {
        data.fx_dist_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_phaser_enable") == 0) {
        data.fx_phaser_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_delay_enable") == 0) {
        data.fx_delay_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_reverb_enable") == 0) {
        data.fx_reverb_enable = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_comp_slot") == 0) {
        data.fx_comp_slot = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_eq_slot") == 0) {
        data.fx_eq_slot = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_dist_slot") == 0) {
        data.fx_dist_slot = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_phaser_slot") == 0) {
        data.fx_phaser_slot = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_delay_slot") == 0) {
        data.fx_delay_slot = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "fx_reverb_slot") == 0) {
        data.fx_reverb_slot = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row1_unipolar") == 0) {
        data.row1_unipolar = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "row2_unipolar") == 0) {
        data.row2_unipolar = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "row3_unipolar") == 0) {
        data.row3_unipolar = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "row4_unipolar") == 0) {
        data.row4_unipolar = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "row5_unipolar") == 0) {
        data.row5_unipolar = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "row6_unipolar") == 0) {
        data.row6_unipolar = value >= 0.5f;
        return;
    }
    if (strcmp(identifier, "row1_source_select") == 0) {
        data.row1_source_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row2_source_select") == 0) {
        data.row2_source_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row3_source_select") == 0) {
        data.row3_source_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row4_source_select") == 0) {
        data.row4_source_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row5_source_select") == 0) {
        data.row5_source_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row6_source_select") == 0) {
        data.row6_source_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row1_destination1_amount") == 0) {
        data.row1_destination1_amount = value;
        return;
    }
    if (strcmp(identifier, "row2_destination1_amount") == 0) {
        data.row2_destination1_amount = value;
        return;
    }
    if (strcmp(identifier, "row3_destination1_amount") == 0) {
        data.row3_destination1_amount = value;
        return;
    }
    if (strcmp(identifier, "row4_destination1_amount") == 0) {
        data.row4_destination1_amount = value;
        return;
    }
    if (strcmp(identifier, "row5_destination1_amount") == 0) {
        data.row5_destination1_amount = value;
        return;
    }
    if (strcmp(identifier, "row6_destination1_amount") == 0) {
        data.row6_destination1_amount = value;
        return;
    }
    if (strcmp(identifier, "row1_destination1_select") == 0) {
        data.row1_destination1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row2_destination1_select") == 0) {
        data.row2_destination1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row3_destination1_select") == 0) {
        data.row3_destination1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row4_destination1_select") == 0) {
        data.row4_destination1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row5_destination1_select") == 0) {
        data.row5_destination1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row6_destination1_select") == 0) {
        data.row6_destination1_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "drag_select_row") == 0) {
        data.drag_select_row = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "drag_select_dest") == 0) {
        data.drag_select_dest = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row1_destination2_amount") == 0) {
        data.row1_destination2_amount = value;
        return;
    }
    if (strcmp(identifier, "row2_destination2_amount") == 0) {
        data.row2_destination2_amount = value;
        return;
    }
    if (strcmp(identifier, "row3_destination2_amount") == 0) {
        data.row3_destination2_amount = value;
        return;
    }
    if (strcmp(identifier, "row4_destination2_amount") == 0) {
        data.row4_destination2_amount = value;
        return;
    }
    if (strcmp(identifier, "row5_destination2_amount") == 0) {
        data.row5_destination2_amount = value;
        return;
    }
    if (strcmp(identifier, "row6_destination2_amount") == 0) {
        data.row6_destination2_amount = value;
        return;
    }
    if (strcmp(identifier, "row1_destination2_select") == 0) {
        data.row1_destination2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row2_destination2_select") == 0) {
        data.row2_destination2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row3_destination2_select") == 0) {
        data.row3_destination2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row4_destination2_select") == 0) {
        data.row4_destination2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row5_destination2_select") == 0) {
        data.row5_destination2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row6_destination2_select") == 0) {
        data.row6_destination2_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row1_destination3_amount") == 0) {
        data.row1_destination3_amount = value;
        return;
    }
    if (strcmp(identifier, "row2_destination3_amount") == 0) {
        data.row2_destination3_amount = value;
        return;
    }
    if (strcmp(identifier, "row3_destination3_amount") == 0) {
        data.row3_destination3_amount = value;
        return;
    }
    if (strcmp(identifier, "row4_destination3_amount") == 0) {
        data.row4_destination3_amount = value;
        return;
    }
    if (strcmp(identifier, "row5_destination3_amount") == 0) {
        data.row5_destination3_amount = value;
        return;
    }
    if (strcmp(identifier, "row6_destination3_amount") == 0) {
        data.row6_destination3_amount = value;
        return;
    }
    if (strcmp(identifier, "row1_destination3_select") == 0) {
        data.row1_destination3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row2_destination3_select") == 0) {
        data.row2_destination3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row3_destination3_select") == 0) {
        data.row3_destination3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row4_destination3_select") == 0) {
        data.row4_destination3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row5_destination3_select") == 0) {
        data.row5_destination3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "row6_destination3_select") == 0) {
        data.row6_destination3_select = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "oversampling") == 0) {
        data.oversampling = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "version") == 0) {
        data.version = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "table_size") == 0) {
        data.table_size = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "filter_oversampling") == 0) {
        data.filter_oversampling = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
    if (strcmp(identifier, "distortion_oversampling") == 0) {
        data.distortion_oversampling = (int)(value + (value >= 0 ? 0.5f : -0.5f));
        return;
    }
}

void ExpanseApplyString(data_t &data, const char *identifier, const char *value) {
    if (!value) value = "";
    if (strcmp(identifier, "note_seq_notes") == 0) {
        strncpy(data.note_seq_notes, value, 2047);
        data.note_seq_notes[2047] = 0;
        return;
    }
    if (strcmp(identifier, "note_seq_gates") == 0) {
        strncpy(data.note_seq_gates, value, 2047);
        data.note_seq_gates[2047] = 0;
        return;
    }
    if (strcmp(identifier, "note_seq_velocities") == 0) {
        strncpy(data.note_seq_velocities, value, 2047);
        data.note_seq_velocities[2047] = 0;
        return;
    }
    if (strcmp(identifier, "cc_seq_cc1") == 0) {
        strncpy(data.cc_seq_cc1, value, 2047);
        data.cc_seq_cc1[2047] = 0;
        return;
    }
    if (strcmp(identifier, "cc_seq_cc2") == 0) {
        strncpy(data.cc_seq_cc2, value, 2047);
        data.cc_seq_cc2[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc_copy_buffer") == 0) {
        strncpy(data.osc_copy_buffer, value, 2047);
        data.osc_copy_buffer[2047] = 0;
        return;
    }
    if (strcmp(identifier, "harmonics_copy_buffer") == 0) {
        strncpy(data.harmonics_copy_buffer, value, 2047);
        data.harmonics_copy_buffer[2047] = 0;
        return;
    }
    if (strcmp(identifier, "eq_copy_buffer") == 0) {
        strncpy(data.eq_copy_buffer, value, 2047);
        data.eq_copy_buffer[2047] = 0;
        return;
    }
    if (strcmp(identifier, "env_copy_buffer") == 0) {
        strncpy(data.env_copy_buffer, value, 2047);
        data.env_copy_buffer[2047] = 0;
        return;
    }
    if (strcmp(identifier, "editor_copy_buffer") == 0) {
        strncpy(data.editor_copy_buffer, value, 2047);
        data.editor_copy_buffer[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc1_magnitudes") == 0) {
        strncpy(data.osc1_magnitudes, value, 2047);
        data.osc1_magnitudes[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc1_phases") == 0) {
        strncpy(data.osc1_phases, value, 2047);
        data.osc1_phases[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc2_magnitudes") == 0) {
        strncpy(data.osc2_magnitudes, value, 2047);
        data.osc2_magnitudes[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc2_phases") == 0) {
        strncpy(data.osc2_phases, value, 2047);
        data.osc2_phases[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc3_magnitudes") == 0) {
        strncpy(data.osc3_magnitudes, value, 2047);
        data.osc3_magnitudes[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc3_phases") == 0) {
        strncpy(data.osc3_phases, value, 2047);
        data.osc3_phases[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc4_magnitudes") == 0) {
        strncpy(data.osc4_magnitudes, value, 2047);
        data.osc4_magnitudes[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc4_phases") == 0) {
        strncpy(data.osc4_phases, value, 2047);
        data.osc4_phases[2047] = 0;
        return;
    }
    if (strcmp(identifier, "harmonics_updating_string") == 0) {
        strncpy(data.harmonics_updating_string, value, 2047);
        data.harmonics_updating_string[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc1_eq_draw_points") == 0) {
        strncpy(data.osc1_eq_draw_points, value, 2047);
        data.osc1_eq_draw_points[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc2_eq_draw_points") == 0) {
        strncpy(data.osc2_eq_draw_points, value, 2047);
        data.osc2_eq_draw_points[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc3_eq_draw_points") == 0) {
        strncpy(data.osc3_eq_draw_points, value, 2047);
        data.osc3_eq_draw_points[2047] = 0;
        return;
    }
    if (strcmp(identifier, "osc4_eq_draw_points") == 0) {
        strncpy(data.osc4_eq_draw_points, value, 2047);
        data.osc4_eq_draw_points[2047] = 0;
        return;
    }
    if (strcmp(identifier, "env_updating_string") == 0) {
        strncpy(data.env_updating_string, value, 2047);
        data.env_updating_string[2047] = 0;
        return;
    }
    if (strcmp(identifier, "mod_env1_draw_points") == 0) {
        strncpy(data.mod_env1_draw_points, value, 2047);
        data.mod_env1_draw_points[2047] = 0;
        return;
    }
    if (strcmp(identifier, "mod_env2_draw_points") == 0) {
        strncpy(data.mod_env2_draw_points, value, 2047);
        data.mod_env2_draw_points[2047] = 0;
        return;
    }
    if (strcmp(identifier, "mod_env3_draw_points") == 0) {
        strncpy(data.mod_env3_draw_points, value, 2047);
        data.mod_env3_draw_points[2047] = 0;
        return;
    }
    if (strcmp(identifier, "amp_env1_draw_points") == 0) {
        strncpy(data.amp_env1_draw_points, value, 2047);
        data.amp_env1_draw_points[2047] = 0;
        return;
    }
    if (strcmp(identifier, "amp_env2_draw_points") == 0) {
        strncpy(data.amp_env2_draw_points, value, 2047);
        data.amp_env2_draw_points[2047] = 0;
        return;
    }
}

float ExpanseReadNumber(const data_t &data, const char *identifier) {
    if (strcmp(identifier, "pitch_bend") == 0) return (float)data.pitch_bend;
    if (strcmp(identifier, "mod_wheel") == 0) return (float)data.mod_wheel;
    if (strcmp(identifier, "expression") == 0) return (float)data.expression;
    if (strcmp(identifier, "aftertouch") == 0) return (float)data.aftertouch;
    if (strcmp(identifier, "breath_control") == 0) return (float)data.breath_control;
    if (strcmp(identifier, "sustain_pedal") == 0) return (float)data.sustain_pedal;
    if (strcmp(identifier, "pitch_wheel_range") == 0) return (float)data.pitch_wheel_range;
    if (strcmp(identifier, "polyphony") == 0) return (float)data.polyphony;
    if (strcmp(identifier, "legato") == 0) return (float)data.legato;
    if (strcmp(identifier, "portamento_amount") == 0) return (float)data.portamento_amount;
    if (strcmp(identifier, "portamento_mode") == 0) return (float)data.portamento_mode;
    if (strcmp(identifier, "portamento_glide_mode") == 0) return (float)data.portamento_glide_mode;
    if (strcmp(identifier, "portamento_time_mode") == 0) return (float)data.portamento_time_mode;
    if (strcmp(identifier, "volume") == 0) return (float)data.volume;
    if (strcmp(identifier, "note_seq_mode") == 0) return (float)data.note_seq_mode;
    if (strcmp(identifier, "note_seq_rate") == 0) return (float)data.note_seq_rate;
    if (strcmp(identifier, "note_seq_swing") == 0) return (float)data.note_seq_swing;
    if (strcmp(identifier, "note_seq_direction") == 0) return (float)data.note_seq_direction;
    if (strcmp(identifier, "note_seq_select") == 0) return (float)data.note_seq_select;
    if (strcmp(identifier, "note_seq_num_steps") == 0) return (float)data.note_seq_num_steps;
    if (strcmp(identifier, "cc_seq_mode") == 0) return (float)data.cc_seq_mode;
    if (strcmp(identifier, "cc_seq_rate") == 0) return (float)data.cc_seq_rate;
    if (strcmp(identifier, "cc_seq_swing") == 0) return (float)data.cc_seq_swing;
    if (strcmp(identifier, "cc_seq_direction") == 0) return (float)data.cc_seq_direction;
    if (strcmp(identifier, "cc_seq_select") == 0) return (float)data.cc_seq_select;
    if (strcmp(identifier, "cc_seq_num_steps") == 0) return (float)data.cc_seq_num_steps;
    if (strcmp(identifier, "cc_seq_cc1_lag") == 0) return (float)data.cc_seq_cc1_lag;
    if (strcmp(identifier, "cc_seq_cc2_lag") == 0) return (float)data.cc_seq_cc2_lag;
    if (strcmp(identifier, "osc_select") == 0) return (float)data.osc_select;
    if (strcmp(identifier, "osc1_wavetable_select") == 0) return (float)data.osc1_wavetable_select;
    if (strcmp(identifier, "osc2_wavetable_select") == 0) return (float)data.osc2_wavetable_select;
    if (strcmp(identifier, "osc3_wavetable_select") == 0) return (float)data.osc3_wavetable_select;
    if (strcmp(identifier, "osc4_wavetable_select") == 0) return (float)data.osc4_wavetable_select;
    if (strcmp(identifier, "osc1_wavetable_position") == 0) return (float)data.osc1_wavetable_position;
    if (strcmp(identifier, "osc2_wavetable_position") == 0) return (float)data.osc2_wavetable_position;
    if (strcmp(identifier, "osc3_wavetable_position") == 0) return (float)data.osc3_wavetable_position;
    if (strcmp(identifier, "osc4_wavetable_position") == 0) return (float)data.osc4_wavetable_position;
    if (strcmp(identifier, "osc1_morph_select") == 0) return (float)data.osc1_morph_select;
    if (strcmp(identifier, "osc2_morph_select") == 0) return (float)data.osc2_morph_select;
    if (strcmp(identifier, "osc3_morph_select") == 0) return (float)data.osc3_morph_select;
    if (strcmp(identifier, "osc4_morph_select") == 0) return (float)data.osc4_morph_select;
    if (strcmp(identifier, "osc1_env_morph_select") == 0) return (float)data.osc1_env_morph_select;
    if (strcmp(identifier, "osc2_env_morph_select") == 0) return (float)data.osc2_env_morph_select;
    if (strcmp(identifier, "osc3_env_morph_select") == 0) return (float)data.osc3_env_morph_select;
    if (strcmp(identifier, "osc4_env_morph_select") == 0) return (float)data.osc4_env_morph_select;
    if (strcmp(identifier, "osc1_random") == 0) return (float)data.osc1_random;
    if (strcmp(identifier, "osc2_random") == 0) return (float)data.osc2_random;
    if (strcmp(identifier, "osc3_random") == 0) return (float)data.osc3_random;
    if (strcmp(identifier, "osc4_random") == 0) return (float)data.osc4_random;
    if (strcmp(identifier, "osc1_noise") == 0) return (float)data.osc1_noise;
    if (strcmp(identifier, "osc2_noise") == 0) return (float)data.osc2_noise;
    if (strcmp(identifier, "osc3_noise") == 0) return (float)data.osc3_noise;
    if (strcmp(identifier, "osc4_noise") == 0) return (float)data.osc4_noise;
    if (strcmp(identifier, "osc1_mod1_select") == 0) return (float)data.osc1_mod1_select;
    if (strcmp(identifier, "osc2_mod1_select") == 0) return (float)data.osc2_mod1_select;
    if (strcmp(identifier, "osc3_mod1_select") == 0) return (float)data.osc3_mod1_select;
    if (strcmp(identifier, "osc4_mod1_select") == 0) return (float)data.osc4_mod1_select;
    if (strcmp(identifier, "osc1_mod2_select") == 0) return (float)data.osc1_mod2_select;
    if (strcmp(identifier, "osc2_mod2_select") == 0) return (float)data.osc2_mod2_select;
    if (strcmp(identifier, "osc3_mod2_select") == 0) return (float)data.osc3_mod2_select;
    if (strcmp(identifier, "osc4_mod2_select") == 0) return (float)data.osc4_mod2_select;
    if (strcmp(identifier, "osc1_mod3_select") == 0) return (float)data.osc1_mod3_select;
    if (strcmp(identifier, "osc2_mod3_select") == 0) return (float)data.osc2_mod3_select;
    if (strcmp(identifier, "osc3_mod3_select") == 0) return (float)data.osc3_mod3_select;
    if (strcmp(identifier, "osc4_mod3_select") == 0) return (float)data.osc4_mod3_select;
    if (strcmp(identifier, "osc1_mod1_amount") == 0) return (float)data.osc1_mod1_amount;
    if (strcmp(identifier, "osc2_mod1_amount") == 0) return (float)data.osc2_mod1_amount;
    if (strcmp(identifier, "osc3_mod1_amount") == 0) return (float)data.osc3_mod1_amount;
    if (strcmp(identifier, "osc4_mod1_amount") == 0) return (float)data.osc4_mod1_amount;
    if (strcmp(identifier, "osc1_mod2_amount") == 0) return (float)data.osc1_mod2_amount;
    if (strcmp(identifier, "osc2_mod2_amount") == 0) return (float)data.osc2_mod2_amount;
    if (strcmp(identifier, "osc3_mod2_amount") == 0) return (float)data.osc3_mod2_amount;
    if (strcmp(identifier, "osc4_mod2_amount") == 0) return (float)data.osc4_mod2_amount;
    if (strcmp(identifier, "osc1_mod3_amount") == 0) return (float)data.osc1_mod3_amount;
    if (strcmp(identifier, "osc2_mod3_amount") == 0) return (float)data.osc2_mod3_amount;
    if (strcmp(identifier, "osc3_mod3_amount") == 0) return (float)data.osc3_mod3_amount;
    if (strcmp(identifier, "osc4_mod3_amount") == 0) return (float)data.osc4_mod3_amount;
    if (strcmp(identifier, "osc1_mod1_post") == 0) return (float)data.osc1_mod1_post;
    if (strcmp(identifier, "osc2_mod1_post") == 0) return (float)data.osc2_mod1_post;
    if (strcmp(identifier, "osc3_mod1_post") == 0) return (float)data.osc3_mod1_post;
    if (strcmp(identifier, "osc4_mod1_post") == 0) return (float)data.osc4_mod1_post;
    if (strcmp(identifier, "osc1_mod2_post") == 0) return (float)data.osc1_mod2_post;
    if (strcmp(identifier, "osc2_mod2_post") == 0) return (float)data.osc2_mod2_post;
    if (strcmp(identifier, "osc3_mod2_post") == 0) return (float)data.osc3_mod2_post;
    if (strcmp(identifier, "osc4_mod2_post") == 0) return (float)data.osc4_mod2_post;
    if (strcmp(identifier, "osc1_mod3_post") == 0) return (float)data.osc1_mod3_post;
    if (strcmp(identifier, "osc2_mod3_post") == 0) return (float)data.osc2_mod3_post;
    if (strcmp(identifier, "osc3_mod3_post") == 0) return (float)data.osc3_mod3_post;
    if (strcmp(identifier, "osc4_mod3_post") == 0) return (float)data.osc4_mod3_post;
    if (strcmp(identifier, "main_display_select") == 0) return (float)data.main_display_select;
    if (strcmp(identifier, "osc1_kbd") == 0) return (float)data.osc1_kbd;
    if (strcmp(identifier, "osc2_kbd") == 0) return (float)data.osc2_kbd;
    if (strcmp(identifier, "osc3_kbd") == 0) return (float)data.osc3_kbd;
    if (strcmp(identifier, "osc4_kbd") == 0) return (float)data.osc4_kbd;
    if (strcmp(identifier, "osc1_drift") == 0) return (float)data.osc1_drift;
    if (strcmp(identifier, "osc2_drift") == 0) return (float)data.osc2_drift;
    if (strcmp(identifier, "osc3_drift") == 0) return (float)data.osc3_drift;
    if (strcmp(identifier, "osc4_drift") == 0) return (float)data.osc4_drift;
    if (strcmp(identifier, "osc1_octave") == 0) return (float)data.osc1_octave;
    if (strcmp(identifier, "osc2_octave") == 0) return (float)data.osc2_octave;
    if (strcmp(identifier, "osc3_octave") == 0) return (float)data.osc3_octave;
    if (strcmp(identifier, "osc4_octave") == 0) return (float)data.osc4_octave;
    if (strcmp(identifier, "osc1_semi") == 0) return (float)data.osc1_semi;
    if (strcmp(identifier, "osc2_semi") == 0) return (float)data.osc2_semi;
    if (strcmp(identifier, "osc3_semi") == 0) return (float)data.osc3_semi;
    if (strcmp(identifier, "osc4_semi") == 0) return (float)data.osc4_semi;
    if (strcmp(identifier, "osc1_fine") == 0) return (float)data.osc1_fine;
    if (strcmp(identifier, "osc2_fine") == 0) return (float)data.osc2_fine;
    if (strcmp(identifier, "osc3_fine") == 0) return (float)data.osc3_fine;
    if (strcmp(identifier, "osc4_fine") == 0) return (float)data.osc4_fine;
    if (strcmp(identifier, "osc1_unison_tuning") == 0) return (float)data.osc1_unison_tuning;
    if (strcmp(identifier, "osc2_unison_tuning") == 0) return (float)data.osc2_unison_tuning;
    if (strcmp(identifier, "osc3_unison_tuning") == 0) return (float)data.osc3_unison_tuning;
    if (strcmp(identifier, "osc4_unison_tuning") == 0) return (float)data.osc4_unison_tuning;
    if (strcmp(identifier, "osc1_unison_density") == 0) return (float)data.osc1_unison_density;
    if (strcmp(identifier, "osc2_unison_density") == 0) return (float)data.osc2_unison_density;
    if (strcmp(identifier, "osc3_unison_density") == 0) return (float)data.osc3_unison_density;
    if (strcmp(identifier, "osc4_unison_density") == 0) return (float)data.osc4_unison_density;
    if (strcmp(identifier, "osc1_unison_blend") == 0) return (float)data.osc1_unison_blend;
    if (strcmp(identifier, "osc2_unison_blend") == 0) return (float)data.osc2_unison_blend;
    if (strcmp(identifier, "osc3_unison_blend") == 0) return (float)data.osc3_unison_blend;
    if (strcmp(identifier, "osc4_unison_blend") == 0) return (float)data.osc4_unison_blend;
    if (strcmp(identifier, "osc1_unison_detune") == 0) return (float)data.osc1_unison_detune;
    if (strcmp(identifier, "osc2_unison_detune") == 0) return (float)data.osc2_unison_detune;
    if (strcmp(identifier, "osc3_unison_detune") == 0) return (float)data.osc3_unison_detune;
    if (strcmp(identifier, "osc4_unison_detune") == 0) return (float)data.osc4_unison_detune;
    if (strcmp(identifier, "osc1_unison_spread") == 0) return (float)data.osc1_unison_spread;
    if (strcmp(identifier, "osc2_unison_spread") == 0) return (float)data.osc2_unison_spread;
    if (strcmp(identifier, "osc3_unison_spread") == 0) return (float)data.osc3_unison_spread;
    if (strcmp(identifier, "osc4_unison_spread") == 0) return (float)data.osc4_unison_spread;
    if (strcmp(identifier, "osc1_pan") == 0) return (float)data.osc1_pan;
    if (strcmp(identifier, "osc2_pan") == 0) return (float)data.osc2_pan;
    if (strcmp(identifier, "osc3_pan") == 0) return (float)data.osc3_pan;
    if (strcmp(identifier, "osc4_pan") == 0) return (float)data.osc4_pan;
    if (strcmp(identifier, "osc1_mix") == 0) return (float)data.osc1_mix;
    if (strcmp(identifier, "osc2_mix") == 0) return (float)data.osc2_mix;
    if (strcmp(identifier, "osc3_mix") == 0) return (float)data.osc3_mix;
    if (strcmp(identifier, "osc4_mix") == 0) return (float)data.osc4_mix;
    if (strcmp(identifier, "osc1_filter12_mix") == 0) return (float)data.osc1_filter12_mix;
    if (strcmp(identifier, "osc2_filter12_mix") == 0) return (float)data.osc2_filter12_mix;
    if (strcmp(identifier, "osc3_filter12_mix") == 0) return (float)data.osc3_filter12_mix;
    if (strcmp(identifier, "osc4_filter12_mix") == 0) return (float)data.osc4_filter12_mix;
    if (strcmp(identifier, "osc1_solo") == 0) return (float)data.osc1_solo;
    if (strcmp(identifier, "osc2_solo") == 0) return (float)data.osc2_solo;
    if (strcmp(identifier, "osc3_solo") == 0) return (float)data.osc3_solo;
    if (strcmp(identifier, "osc4_solo") == 0) return (float)data.osc4_solo;
    if (strcmp(identifier, "osc1_eq_enable") == 0) return (float)data.osc1_eq_enable;
    if (strcmp(identifier, "osc2_eq_enable") == 0) return (float)data.osc2_eq_enable;
    if (strcmp(identifier, "osc3_eq_enable") == 0) return (float)data.osc3_eq_enable;
    if (strcmp(identifier, "osc4_eq_enable") == 0) return (float)data.osc4_eq_enable;
    if (strcmp(identifier, "osc1_eq_offset") == 0) return (float)data.osc1_eq_offset;
    if (strcmp(identifier, "osc2_eq_offset") == 0) return (float)data.osc2_eq_offset;
    if (strcmp(identifier, "osc3_eq_offset") == 0) return (float)data.osc3_eq_offset;
    if (strcmp(identifier, "osc4_eq_offset") == 0) return (float)data.osc4_eq_offset;
    if (strcmp(identifier, "osc1_eq_depth") == 0) return (float)data.osc1_eq_depth;
    if (strcmp(identifier, "osc2_eq_depth") == 0) return (float)data.osc2_eq_depth;
    if (strcmp(identifier, "osc3_eq_depth") == 0) return (float)data.osc3_eq_depth;
    if (strcmp(identifier, "osc4_eq_depth") == 0) return (float)data.osc4_eq_depth;
    if (strcmp(identifier, "filter1_type") == 0) return (float)data.filter1_type;
    if (strcmp(identifier, "filter1_frequency") == 0) return (float)data.filter1_frequency;
    if (strcmp(identifier, "filter1_resonance") == 0) return (float)data.filter1_resonance;
    if (strcmp(identifier, "filter1_kbd_amount") == 0) return (float)data.filter1_kbd_amount;
    if (strcmp(identifier, "filter1_env_amount") == 0) return (float)data.filter1_env_amount;
    if (strcmp(identifier, "filter1_env_select") == 0) return (float)data.filter1_env_select;
    if (strcmp(identifier, "filter_1_to_2") == 0) return (float)data.filter_1_to_2;
    if (strcmp(identifier, "filter2_type") == 0) return (float)data.filter2_type;
    if (strcmp(identifier, "filter2_frequency") == 0) return (float)data.filter2_frequency;
    if (strcmp(identifier, "filter2_resonance") == 0) return (float)data.filter2_resonance;
    if (strcmp(identifier, "filter2_kbd_amount") == 0) return (float)data.filter2_kbd_amount;
    if (strcmp(identifier, "filter2_env_amount") == 0) return (float)data.filter2_env_amount;
    if (strcmp(identifier, "filter2_env_select") == 0) return (float)data.filter2_env_select;
    if (strcmp(identifier, "lfo_select") == 0) return (float)data.lfo_select;
    if (strcmp(identifier, "lfo1_rate") == 0) return (float)data.lfo1_rate;
    if (strcmp(identifier, "lfo2_rate") == 0) return (float)data.lfo2_rate;
    if (strcmp(identifier, "lfo3_rate") == 0) return (float)data.lfo3_rate;
    if (strcmp(identifier, "lfo1_fade") == 0) return (float)data.lfo1_fade;
    if (strcmp(identifier, "lfo2_fade") == 0) return (float)data.lfo2_fade;
    if (strcmp(identifier, "lfo3_fade") == 0) return (float)data.lfo3_fade;
    if (strcmp(identifier, "lfo1_lag") == 0) return (float)data.lfo1_lag;
    if (strcmp(identifier, "lfo2_lag") == 0) return (float)data.lfo2_lag;
    if (strcmp(identifier, "lfo3_lag") == 0) return (float)data.lfo3_lag;
    if (strcmp(identifier, "lfo1_sync") == 0) return (float)data.lfo1_sync;
    if (strcmp(identifier, "lfo2_sync") == 0) return (float)data.lfo2_sync;
    if (strcmp(identifier, "lfo3_sync") == 0) return (float)data.lfo3_sync;
    if (strcmp(identifier, "lfo1_scale") == 0) return (float)data.lfo1_scale;
    if (strcmp(identifier, "lfo2_scale") == 0) return (float)data.lfo2_scale;
    if (strcmp(identifier, "lfo3_scale") == 0) return (float)data.lfo3_scale;
    if (strcmp(identifier, "lfo1_scale_amt") == 0) return (float)data.lfo1_scale_amt;
    if (strcmp(identifier, "lfo2_scale_amt") == 0) return (float)data.lfo2_scale_amt;
    if (strcmp(identifier, "lfo3_scale_amt") == 0) return (float)data.lfo3_scale_amt;
    if (strcmp(identifier, "lfo1_target_1") == 0) return (float)data.lfo1_target_1;
    if (strcmp(identifier, "lfo2_target_1") == 0) return (float)data.lfo2_target_1;
    if (strcmp(identifier, "lfo3_target_1") == 0) return (float)data.lfo3_target_1;
    if (strcmp(identifier, "lfo1_target_2") == 0) return (float)data.lfo1_target_2;
    if (strcmp(identifier, "lfo2_target_2") == 0) return (float)data.lfo2_target_2;
    if (strcmp(identifier, "lfo3_target_2") == 0) return (float)data.lfo3_target_2;
    if (strcmp(identifier, "lfo1_target_3") == 0) return (float)data.lfo1_target_3;
    if (strcmp(identifier, "lfo2_target_3") == 0) return (float)data.lfo2_target_3;
    if (strcmp(identifier, "lfo3_target_3") == 0) return (float)data.lfo3_target_3;
    if (strcmp(identifier, "lfo1_target_4") == 0) return (float)data.lfo1_target_4;
    if (strcmp(identifier, "lfo2_target_4") == 0) return (float)data.lfo2_target_4;
    if (strcmp(identifier, "lfo3_target_4") == 0) return (float)data.lfo3_target_4;
    if (strcmp(identifier, "lfo1_waveform") == 0) return (float)data.lfo1_waveform;
    if (strcmp(identifier, "lfo2_waveform") == 0) return (float)data.lfo2_waveform;
    if (strcmp(identifier, "lfo3_waveform") == 0) return (float)data.lfo3_waveform;
    if (strcmp(identifier, "mod_env_select") == 0) return (float)data.mod_env_select;
    if (strcmp(identifier, "mod_env1_mode") == 0) return (float)data.mod_env1_mode;
    if (strcmp(identifier, "mod_env2_mode") == 0) return (float)data.mod_env2_mode;
    if (strcmp(identifier, "mod_env3_mode") == 0) return (float)data.mod_env3_mode;
    if (strcmp(identifier, "mod_env1_units") == 0) return (float)data.mod_env1_units;
    if (strcmp(identifier, "mod_env2_units") == 0) return (float)data.mod_env2_units;
    if (strcmp(identifier, "mod_env3_units") == 0) return (float)data.mod_env3_units;
    if (strcmp(identifier, "mod_env1_loop") == 0) return (float)data.mod_env1_loop;
    if (strcmp(identifier, "mod_env2_loop") == 0) return (float)data.mod_env2_loop;
    if (strcmp(identifier, "mod_env3_loop") == 0) return (float)data.mod_env3_loop;
    if (strcmp(identifier, "mod_env1_scale") == 0) return (float)data.mod_env1_scale;
    if (strcmp(identifier, "mod_env2_scale") == 0) return (float)data.mod_env2_scale;
    if (strcmp(identifier, "mod_env3_scale") == 0) return (float)data.mod_env3_scale;
    if (strcmp(identifier, "mod_env1_scale_amount") == 0) return (float)data.mod_env1_scale_amount;
    if (strcmp(identifier, "mod_env2_scale_amount") == 0) return (float)data.mod_env2_scale_amount;
    if (strcmp(identifier, "mod_env3_scale_amount") == 0) return (float)data.mod_env3_scale_amount;
    if (strcmp(identifier, "mod_env1_loop_start") == 0) return (float)data.mod_env1_loop_start;
    if (strcmp(identifier, "mod_env1_loop_end") == 0) return (float)data.mod_env1_loop_end;
    if (strcmp(identifier, "mod_env2_loop_start") == 0) return (float)data.mod_env2_loop_start;
    if (strcmp(identifier, "mod_env2_loop_end") == 0) return (float)data.mod_env2_loop_end;
    if (strcmp(identifier, "mod_env3_loop_start") == 0) return (float)data.mod_env3_loop_start;
    if (strcmp(identifier, "mod_env3_loop_end") == 0) return (float)data.mod_env3_loop_end;
    if (strcmp(identifier, "mod_env1_draw_loop_start") == 0) return (float)data.mod_env1_draw_loop_start;
    if (strcmp(identifier, "mod_env1_draw_loop_end") == 0) return (float)data.mod_env1_draw_loop_end;
    if (strcmp(identifier, "mod_env1_draw_sustain_stage") == 0) return (float)data.mod_env1_draw_sustain_stage;
    if (strcmp(identifier, "mod_env2_draw_loop_start") == 0) return (float)data.mod_env2_draw_loop_start;
    if (strcmp(identifier, "mod_env2_draw_loop_end") == 0) return (float)data.mod_env2_draw_loop_end;
    if (strcmp(identifier, "mod_env2_draw_sustain_stage") == 0) return (float)data.mod_env2_draw_sustain_stage;
    if (strcmp(identifier, "mod_env3_draw_loop_start") == 0) return (float)data.mod_env3_draw_loop_start;
    if (strcmp(identifier, "mod_env3_draw_loop_end") == 0) return (float)data.mod_env3_draw_loop_end;
    if (strcmp(identifier, "mod_env3_draw_sustain_stage") == 0) return (float)data.mod_env3_draw_sustain_stage;
    if (strcmp(identifier, "mod_env1_level0") == 0) return (float)data.mod_env1_level0;
    if (strcmp(identifier, "mod_env1_time1_sec") == 0) return (float)data.mod_env1_time1_sec;
    if (strcmp(identifier, "mod_env1_time1_div") == 0) return (float)data.mod_env1_time1_div;
    if (strcmp(identifier, "mod_env1_curve1") == 0) return (float)data.mod_env1_curve1;
    if (strcmp(identifier, "mod_env1_level1") == 0) return (float)data.mod_env1_level1;
    if (strcmp(identifier, "mod_env1_time2_sec") == 0) return (float)data.mod_env1_time2_sec;
    if (strcmp(identifier, "mod_env1_time2_div") == 0) return (float)data.mod_env1_time2_div;
    if (strcmp(identifier, "mod_env1_curve2") == 0) return (float)data.mod_env1_curve2;
    if (strcmp(identifier, "mod_env1_level2") == 0) return (float)data.mod_env1_level2;
    if (strcmp(identifier, "mod_env1_time3_sec") == 0) return (float)data.mod_env1_time3_sec;
    if (strcmp(identifier, "mod_env1_time3_div") == 0) return (float)data.mod_env1_time3_div;
    if (strcmp(identifier, "mod_env1_curve3") == 0) return (float)data.mod_env1_curve3;
    if (strcmp(identifier, "mod_env1_level3") == 0) return (float)data.mod_env1_level3;
    if (strcmp(identifier, "mod_env1_time4_sec") == 0) return (float)data.mod_env1_time4_sec;
    if (strcmp(identifier, "mod_env1_curve4") == 0) return (float)data.mod_env1_curve4;
    if (strcmp(identifier, "mod_env1_time4_div") == 0) return (float)data.mod_env1_time4_div;
    if (strcmp(identifier, "mod_env1_level4") == 0) return (float)data.mod_env1_level4;
    if (strcmp(identifier, "mod_env1_draw_time_sec") == 0) return (float)data.mod_env1_draw_time_sec;
    if (strcmp(identifier, "mod_env1_draw_time_div") == 0) return (float)data.mod_env1_draw_time_div;
    if (strcmp(identifier, "mod_env2_level0") == 0) return (float)data.mod_env2_level0;
    if (strcmp(identifier, "mod_env2_time1_sec") == 0) return (float)data.mod_env2_time1_sec;
    if (strcmp(identifier, "mod_env2_time1_div") == 0) return (float)data.mod_env2_time1_div;
    if (strcmp(identifier, "mod_env2_curve1") == 0) return (float)data.mod_env2_curve1;
    if (strcmp(identifier, "mod_env2_level1") == 0) return (float)data.mod_env2_level1;
    if (strcmp(identifier, "mod_env2_time2_sec") == 0) return (float)data.mod_env2_time2_sec;
    if (strcmp(identifier, "mod_env2_time2_div") == 0) return (float)data.mod_env2_time2_div;
    if (strcmp(identifier, "mod_env2_curve2") == 0) return (float)data.mod_env2_curve2;
    if (strcmp(identifier, "mod_env2_level2") == 0) return (float)data.mod_env2_level2;
    if (strcmp(identifier, "mod_env2_time3_sec") == 0) return (float)data.mod_env2_time3_sec;
    if (strcmp(identifier, "mod_env2_time3_div") == 0) return (float)data.mod_env2_time3_div;
    if (strcmp(identifier, "mod_env2_curve3") == 0) return (float)data.mod_env2_curve3;
    if (strcmp(identifier, "mod_env2_level3") == 0) return (float)data.mod_env2_level3;
    if (strcmp(identifier, "mod_env2_time4_sec") == 0) return (float)data.mod_env2_time4_sec;
    if (strcmp(identifier, "mod_env2_time4_div") == 0) return (float)data.mod_env2_time4_div;
    if (strcmp(identifier, "mod_env2_curve4") == 0) return (float)data.mod_env2_curve4;
    if (strcmp(identifier, "mod_env2_level4") == 0) return (float)data.mod_env2_level4;
    if (strcmp(identifier, "mod_env2_draw_time_sec") == 0) return (float)data.mod_env2_draw_time_sec;
    if (strcmp(identifier, "mod_env2_draw_time_div") == 0) return (float)data.mod_env2_draw_time_div;
    if (strcmp(identifier, "mod_env3_level0") == 0) return (float)data.mod_env3_level0;
    if (strcmp(identifier, "mod_env3_time1_sec") == 0) return (float)data.mod_env3_time1_sec;
    if (strcmp(identifier, "mod_env3_time1_div") == 0) return (float)data.mod_env3_time1_div;
    if (strcmp(identifier, "mod_env3_curve1") == 0) return (float)data.mod_env3_curve1;
    if (strcmp(identifier, "mod_env3_level1") == 0) return (float)data.mod_env3_level1;
    if (strcmp(identifier, "mod_env3_time2_sec") == 0) return (float)data.mod_env3_time2_sec;
    if (strcmp(identifier, "mod_env3_time2_div") == 0) return (float)data.mod_env3_time2_div;
    if (strcmp(identifier, "mod_env3_curve2") == 0) return (float)data.mod_env3_curve2;
    if (strcmp(identifier, "mod_env3_level2") == 0) return (float)data.mod_env3_level2;
    if (strcmp(identifier, "mod_env3_time3_sec") == 0) return (float)data.mod_env3_time3_sec;
    if (strcmp(identifier, "mod_env3_time3_div") == 0) return (float)data.mod_env3_time3_div;
    if (strcmp(identifier, "mod_env3_curve3") == 0) return (float)data.mod_env3_curve3;
    if (strcmp(identifier, "mod_env3_level3") == 0) return (float)data.mod_env3_level3;
    if (strcmp(identifier, "mod_env3_time4_sec") == 0) return (float)data.mod_env3_time4_sec;
    if (strcmp(identifier, "mod_env3_time4_div") == 0) return (float)data.mod_env3_time4_div;
    if (strcmp(identifier, "mod_env3_curve4") == 0) return (float)data.mod_env3_curve4;
    if (strcmp(identifier, "mod_env3_level4") == 0) return (float)data.mod_env3_level4;
    if (strcmp(identifier, "mod_env3_draw_time_sec") == 0) return (float)data.mod_env3_draw_time_sec;
    if (strcmp(identifier, "mod_env3_draw_time_div") == 0) return (float)data.mod_env3_draw_time_div;
    if (strcmp(identifier, "amp_env_select") == 0) return (float)data.amp_env_select;
    if (strcmp(identifier, "amp_env_1_2_connect") == 0) return (float)data.amp_env_1_2_connect;
    if (strcmp(identifier, "amp_env1_mode") == 0) return (float)data.amp_env1_mode;
    if (strcmp(identifier, "amp_env2_mode") == 0) return (float)data.amp_env2_mode;
    if (strcmp(identifier, "amp_env1_units") == 0) return (float)data.amp_env1_units;
    if (strcmp(identifier, "amp_env2_units") == 0) return (float)data.amp_env2_units;
    if (strcmp(identifier, "amp_env1_loop") == 0) return (float)data.amp_env1_loop;
    if (strcmp(identifier, "amp_env2_loop") == 0) return (float)data.amp_env2_loop;
    if (strcmp(identifier, "amp_env1_scale") == 0) return (float)data.amp_env1_scale;
    if (strcmp(identifier, "amp_env2_scale") == 0) return (float)data.amp_env2_scale;
    if (strcmp(identifier, "amp_env1_scale_amount") == 0) return (float)data.amp_env1_scale_amount;
    if (strcmp(identifier, "amp_env2_scale_amount") == 0) return (float)data.amp_env2_scale_amount;
    if (strcmp(identifier, "amp_env1_loop_start") == 0) return (float)data.amp_env1_loop_start;
    if (strcmp(identifier, "amp_env1_loop_end") == 0) return (float)data.amp_env1_loop_end;
    if (strcmp(identifier, "amp_env2_loop_start") == 0) return (float)data.amp_env2_loop_start;
    if (strcmp(identifier, "amp_env2_loop_end") == 0) return (float)data.amp_env2_loop_end;
    if (strcmp(identifier, "amp_env1_draw_loop_start") == 0) return (float)data.amp_env1_draw_loop_start;
    if (strcmp(identifier, "amp_env1_draw_loop_end") == 0) return (float)data.amp_env1_draw_loop_end;
    if (strcmp(identifier, "amp_env1_draw_sustain_stage") == 0) return (float)data.amp_env1_draw_sustain_stage;
    if (strcmp(identifier, "amp_env2_draw_loop_start") == 0) return (float)data.amp_env2_draw_loop_start;
    if (strcmp(identifier, "amp_env2_draw_loop_end") == 0) return (float)data.amp_env2_draw_loop_end;
    if (strcmp(identifier, "amp_env2_draw_sustain_stage") == 0) return (float)data.amp_env2_draw_sustain_stage;
    if (strcmp(identifier, "amp_env1_level0") == 0) return (float)data.amp_env1_level0;
    if (strcmp(identifier, "amp_env1_time1_sec") == 0) return (float)data.amp_env1_time1_sec;
    if (strcmp(identifier, "amp_env1_time1_div") == 0) return (float)data.amp_env1_time1_div;
    if (strcmp(identifier, "amp_env1_curve1") == 0) return (float)data.amp_env1_curve1;
    if (strcmp(identifier, "amp_env1_level1") == 0) return (float)data.amp_env1_level1;
    if (strcmp(identifier, "amp_env1_time2_sec") == 0) return (float)data.amp_env1_time2_sec;
    if (strcmp(identifier, "amp_env1_time2_div") == 0) return (float)data.amp_env1_time2_div;
    if (strcmp(identifier, "amp_env1_curve2") == 0) return (float)data.amp_env1_curve2;
    if (strcmp(identifier, "amp_env1_level2") == 0) return (float)data.amp_env1_level2;
    if (strcmp(identifier, "amp_env1_time3_sec") == 0) return (float)data.amp_env1_time3_sec;
    if (strcmp(identifier, "amp_env1_time3_div") == 0) return (float)data.amp_env1_time3_div;
    if (strcmp(identifier, "amp_env1_curve3") == 0) return (float)data.amp_env1_curve3;
    if (strcmp(identifier, "amp_env1_level3") == 0) return (float)data.amp_env1_level3;
    if (strcmp(identifier, "amp_env1_time4_sec") == 0) return (float)data.amp_env1_time4_sec;
    if (strcmp(identifier, "amp_env1_curve4") == 0) return (float)data.amp_env1_curve4;
    if (strcmp(identifier, "amp_env1_time4_div") == 0) return (float)data.amp_env1_time4_div;
    if (strcmp(identifier, "amp_env1_level4") == 0) return (float)data.amp_env1_level4;
    if (strcmp(identifier, "amp_env1_draw_time_sec") == 0) return (float)data.amp_env1_draw_time_sec;
    if (strcmp(identifier, "amp_env1_draw_time_div") == 0) return (float)data.amp_env1_draw_time_div;
    if (strcmp(identifier, "amp_env2_level0") == 0) return (float)data.amp_env2_level0;
    if (strcmp(identifier, "amp_env2_time1_sec") == 0) return (float)data.amp_env2_time1_sec;
    if (strcmp(identifier, "amp_env2_time1_div") == 0) return (float)data.amp_env2_time1_div;
    if (strcmp(identifier, "amp_env2_curve1") == 0) return (float)data.amp_env2_curve1;
    if (strcmp(identifier, "amp_env2_level1") == 0) return (float)data.amp_env2_level1;
    if (strcmp(identifier, "amp_env2_time2_sec") == 0) return (float)data.amp_env2_time2_sec;
    if (strcmp(identifier, "amp_env2_time2_div") == 0) return (float)data.amp_env2_time2_div;
    if (strcmp(identifier, "amp_env2_curve2") == 0) return (float)data.amp_env2_curve2;
    if (strcmp(identifier, "amp_env2_level2") == 0) return (float)data.amp_env2_level2;
    if (strcmp(identifier, "amp_env2_time3_sec") == 0) return (float)data.amp_env2_time3_sec;
    if (strcmp(identifier, "amp_env2_time3_div") == 0) return (float)data.amp_env2_time3_div;
    if (strcmp(identifier, "amp_env2_curve3") == 0) return (float)data.amp_env2_curve3;
    if (strcmp(identifier, "amp_env2_level3") == 0) return (float)data.amp_env2_level3;
    if (strcmp(identifier, "amp_env2_time4_sec") == 0) return (float)data.amp_env2_time4_sec;
    if (strcmp(identifier, "amp_env2_time4_div") == 0) return (float)data.amp_env2_time4_div;
    if (strcmp(identifier, "amp_env2_curve4") == 0) return (float)data.amp_env2_curve4;
    if (strcmp(identifier, "amp_env2_level4") == 0) return (float)data.amp_env2_level4;
    if (strcmp(identifier, "amp_env2_draw_time_sec") == 0) return (float)data.amp_env2_draw_time_sec;
    if (strcmp(identifier, "amp_env2_draw_time_div") == 0) return (float)data.amp_env2_draw_time_div;
    if (strcmp(identifier, "double_click_snapshot") == 0) return (float)data.double_click_snapshot;
    if (strcmp(identifier, "effects_select") == 0) return (float)data.effects_select;
    if (strcmp(identifier, "fx_comp_input_gain") == 0) return (float)data.fx_comp_input_gain;
    if (strcmp(identifier, "fx_eq_low_freq") == 0) return (float)data.fx_eq_low_freq;
    if (strcmp(identifier, "fx_dist_mode_1") == 0) return (float)data.fx_dist_mode_1;
    if (strcmp(identifier, "fx_phaser_num_stages") == 0) return (float)data.fx_phaser_num_stages;
    if (strcmp(identifier, "fx_delay_mode") == 0) return (float)data.fx_delay_mode;
    if (strcmp(identifier, "fx_reverb_low_time") == 0) return (float)data.fx_reverb_low_time;
    if (strcmp(identifier, "fx_comp_threshold") == 0) return (float)data.fx_comp_threshold;
    if (strcmp(identifier, "fx_eq_mid_freq") == 0) return (float)data.fx_eq_mid_freq;
    if (strcmp(identifier, "fx_dist_amount_1") == 0) return (float)data.fx_dist_amount_1;
    if (strcmp(identifier, "fx_phaser_rate") == 0) return (float)data.fx_phaser_rate;
    if (strcmp(identifier, "fx_delay_left_time") == 0) return (float)data.fx_delay_left_time;
    if (strcmp(identifier, "fx_reverb_mid_time") == 0) return (float)data.fx_reverb_mid_time;
    if (strcmp(identifier, "fx_comp_knee") == 0) return (float)data.fx_comp_knee;
    if (strcmp(identifier, "fx_eq_high_freq") == 0) return (float)data.fx_eq_high_freq;
    if (strcmp(identifier, "fx_dist_tone_1") == 0) return (float)data.fx_dist_tone_1;
    if (strcmp(identifier, "fx_phaser_freq") == 0) return (float)data.fx_phaser_freq;
    if (strcmp(identifier, "fx_delay_right_time") == 0) return (float)data.fx_delay_right_time;
    if (strcmp(identifier, "fx_reverb_crossover") == 0) return (float)data.fx_reverb_crossover;
    if (strcmp(identifier, "fx_comp_ratio") == 0) return (float)data.fx_comp_ratio;
    if (strcmp(identifier, "fx_eq_mid_q") == 0) return (float)data.fx_eq_mid_q;
    if (strcmp(identifier, "fx_dist_balance") == 0) return (float)data.fx_dist_balance;
    if (strcmp(identifier, "fx_phaser_feedback") == 0) return (float)data.fx_phaser_feedback;
    if (strcmp(identifier, "fx_delay_feedback") == 0) return (float)data.fx_delay_feedback;
    if (strcmp(identifier, "fx_reverb_damping") == 0) return (float)data.fx_reverb_damping;
    if (strcmp(identifier, "fx_comp_attack") == 0) return (float)data.fx_comp_attack;
    if (strcmp(identifier, "fx_eq_low_gain") == 0) return (float)data.fx_eq_low_gain;
    if (strcmp(identifier, "fx_dist_mode_2") == 0) return (float)data.fx_dist_mode_2;
    if (strcmp(identifier, "fx_phaser_shape") == 0) return (float)data.fx_phaser_shape;
    if (strcmp(identifier, "fx_delay_tone") == 0) return (float)data.fx_delay_tone;
    if (strcmp(identifier, "fx_reverb_delay") == 0) return (float)data.fx_reverb_delay;
    if (strcmp(identifier, "fx_comp_release") == 0) return (float)data.fx_comp_release;
    if (strcmp(identifier, "fx_eq_mid_gain") == 0) return (float)data.fx_eq_mid_gain;
    if (strcmp(identifier, "fx_dist_amount_2") == 0) return (float)data.fx_dist_amount_2;
    if (strcmp(identifier, "fx_phaser_offset") == 0) return (float)data.fx_phaser_offset;
    if (strcmp(identifier, "fx_delay_mod_amt") == 0) return (float)data.fx_delay_mod_amt;
    if (strcmp(identifier, "fx_reverb_mod_amt") == 0) return (float)data.fx_reverb_mod_amt;
    if (strcmp(identifier, "fx_comp_output_gain") == 0) return (float)data.fx_comp_output_gain;
    if (strcmp(identifier, "fx_eq_high_gain") == 0) return (float)data.fx_eq_high_gain;
    if (strcmp(identifier, "fx_dist_tone_2") == 0) return (float)data.fx_dist_tone_2;
    if (strcmp(identifier, "fx_phaser_spread") == 0) return (float)data.fx_phaser_spread;
    if (strcmp(identifier, "fx_delay_mod_rate") == 0) return (float)data.fx_delay_mod_rate;
    if (strcmp(identifier, "fx_reverb_mod_rate") == 0) return (float)data.fx_reverb_mod_rate;
    if (strcmp(identifier, "fx_comp_mix") == 0) return (float)data.fx_comp_mix;
    if (strcmp(identifier, "fx_eq_mix") == 0) return (float)data.fx_eq_mix;
    if (strcmp(identifier, "fx_dist_mix") == 0) return (float)data.fx_dist_mix;
    if (strcmp(identifier, "fx_phaser_mix") == 0) return (float)data.fx_phaser_mix;
    if (strcmp(identifier, "fx_delay_mix") == 0) return (float)data.fx_delay_mix;
    if (strcmp(identifier, "fx_reverb_mix") == 0) return (float)data.fx_reverb_mix;
    if (strcmp(identifier, "fx_comp_enable") == 0) return (float)data.fx_comp_enable;
    if (strcmp(identifier, "fx_eq_enable") == 0) return (float)data.fx_eq_enable;
    if (strcmp(identifier, "fx_dist_enable") == 0) return (float)data.fx_dist_enable;
    if (strcmp(identifier, "fx_phaser_enable") == 0) return (float)data.fx_phaser_enable;
    if (strcmp(identifier, "fx_delay_enable") == 0) return (float)data.fx_delay_enable;
    if (strcmp(identifier, "fx_reverb_enable") == 0) return (float)data.fx_reverb_enable;
    if (strcmp(identifier, "fx_comp_slot") == 0) return (float)data.fx_comp_slot;
    if (strcmp(identifier, "fx_eq_slot") == 0) return (float)data.fx_eq_slot;
    if (strcmp(identifier, "fx_dist_slot") == 0) return (float)data.fx_dist_slot;
    if (strcmp(identifier, "fx_phaser_slot") == 0) return (float)data.fx_phaser_slot;
    if (strcmp(identifier, "fx_delay_slot") == 0) return (float)data.fx_delay_slot;
    if (strcmp(identifier, "fx_reverb_slot") == 0) return (float)data.fx_reverb_slot;
    if (strcmp(identifier, "row1_unipolar") == 0) return (float)data.row1_unipolar;
    if (strcmp(identifier, "row2_unipolar") == 0) return (float)data.row2_unipolar;
    if (strcmp(identifier, "row3_unipolar") == 0) return (float)data.row3_unipolar;
    if (strcmp(identifier, "row4_unipolar") == 0) return (float)data.row4_unipolar;
    if (strcmp(identifier, "row5_unipolar") == 0) return (float)data.row5_unipolar;
    if (strcmp(identifier, "row6_unipolar") == 0) return (float)data.row6_unipolar;
    if (strcmp(identifier, "row1_source_select") == 0) return (float)data.row1_source_select;
    if (strcmp(identifier, "row2_source_select") == 0) return (float)data.row2_source_select;
    if (strcmp(identifier, "row3_source_select") == 0) return (float)data.row3_source_select;
    if (strcmp(identifier, "row4_source_select") == 0) return (float)data.row4_source_select;
    if (strcmp(identifier, "row5_source_select") == 0) return (float)data.row5_source_select;
    if (strcmp(identifier, "row6_source_select") == 0) return (float)data.row6_source_select;
    if (strcmp(identifier, "row1_destination1_amount") == 0) return (float)data.row1_destination1_amount;
    if (strcmp(identifier, "row2_destination1_amount") == 0) return (float)data.row2_destination1_amount;
    if (strcmp(identifier, "row3_destination1_amount") == 0) return (float)data.row3_destination1_amount;
    if (strcmp(identifier, "row4_destination1_amount") == 0) return (float)data.row4_destination1_amount;
    if (strcmp(identifier, "row5_destination1_amount") == 0) return (float)data.row5_destination1_amount;
    if (strcmp(identifier, "row6_destination1_amount") == 0) return (float)data.row6_destination1_amount;
    if (strcmp(identifier, "row1_destination1_select") == 0) return (float)data.row1_destination1_select;
    if (strcmp(identifier, "row2_destination1_select") == 0) return (float)data.row2_destination1_select;
    if (strcmp(identifier, "row3_destination1_select") == 0) return (float)data.row3_destination1_select;
    if (strcmp(identifier, "row4_destination1_select") == 0) return (float)data.row4_destination1_select;
    if (strcmp(identifier, "row5_destination1_select") == 0) return (float)data.row5_destination1_select;
    if (strcmp(identifier, "row6_destination1_select") == 0) return (float)data.row6_destination1_select;
    if (strcmp(identifier, "drag_select_row") == 0) return (float)data.drag_select_row;
    if (strcmp(identifier, "drag_select_dest") == 0) return (float)data.drag_select_dest;
    if (strcmp(identifier, "row1_destination2_amount") == 0) return (float)data.row1_destination2_amount;
    if (strcmp(identifier, "row2_destination2_amount") == 0) return (float)data.row2_destination2_amount;
    if (strcmp(identifier, "row3_destination2_amount") == 0) return (float)data.row3_destination2_amount;
    if (strcmp(identifier, "row4_destination2_amount") == 0) return (float)data.row4_destination2_amount;
    if (strcmp(identifier, "row5_destination2_amount") == 0) return (float)data.row5_destination2_amount;
    if (strcmp(identifier, "row6_destination2_amount") == 0) return (float)data.row6_destination2_amount;
    if (strcmp(identifier, "row1_destination2_select") == 0) return (float)data.row1_destination2_select;
    if (strcmp(identifier, "row2_destination2_select") == 0) return (float)data.row2_destination2_select;
    if (strcmp(identifier, "row3_destination2_select") == 0) return (float)data.row3_destination2_select;
    if (strcmp(identifier, "row4_destination2_select") == 0) return (float)data.row4_destination2_select;
    if (strcmp(identifier, "row5_destination2_select") == 0) return (float)data.row5_destination2_select;
    if (strcmp(identifier, "row6_destination2_select") == 0) return (float)data.row6_destination2_select;
    if (strcmp(identifier, "row1_destination3_amount") == 0) return (float)data.row1_destination3_amount;
    if (strcmp(identifier, "row2_destination3_amount") == 0) return (float)data.row2_destination3_amount;
    if (strcmp(identifier, "row3_destination3_amount") == 0) return (float)data.row3_destination3_amount;
    if (strcmp(identifier, "row4_destination3_amount") == 0) return (float)data.row4_destination3_amount;
    if (strcmp(identifier, "row5_destination3_amount") == 0) return (float)data.row5_destination3_amount;
    if (strcmp(identifier, "row6_destination3_amount") == 0) return (float)data.row6_destination3_amount;
    if (strcmp(identifier, "row1_destination3_select") == 0) return (float)data.row1_destination3_select;
    if (strcmp(identifier, "row2_destination3_select") == 0) return (float)data.row2_destination3_select;
    if (strcmp(identifier, "row3_destination3_select") == 0) return (float)data.row3_destination3_select;
    if (strcmp(identifier, "row4_destination3_select") == 0) return (float)data.row4_destination3_select;
    if (strcmp(identifier, "row5_destination3_select") == 0) return (float)data.row5_destination3_select;
    if (strcmp(identifier, "row6_destination3_select") == 0) return (float)data.row6_destination3_select;
    if (strcmp(identifier, "oversampling") == 0) return (float)data.oversampling;
    if (strcmp(identifier, "version") == 0) return (float)data.version;
    if (strcmp(identifier, "table_size") == 0) return (float)data.table_size;
    if (strcmp(identifier, "filter_oversampling") == 0) return (float)data.filter_oversampling;
    if (strcmp(identifier, "distortion_oversampling") == 0) return (float)data.distortion_oversampling;
    return 0.0f;
}

const char *ExpanseReadString(const data_t &data, const char *identifier) {
    if (strcmp(identifier, "note_seq_notes") == 0) return data.note_seq_notes;
    if (strcmp(identifier, "note_seq_gates") == 0) return data.note_seq_gates;
    if (strcmp(identifier, "note_seq_velocities") == 0) return data.note_seq_velocities;
    if (strcmp(identifier, "cc_seq_cc1") == 0) return data.cc_seq_cc1;
    if (strcmp(identifier, "cc_seq_cc2") == 0) return data.cc_seq_cc2;
    if (strcmp(identifier, "osc_copy_buffer") == 0) return data.osc_copy_buffer;
    if (strcmp(identifier, "harmonics_copy_buffer") == 0) return data.harmonics_copy_buffer;
    if (strcmp(identifier, "eq_copy_buffer") == 0) return data.eq_copy_buffer;
    if (strcmp(identifier, "env_copy_buffer") == 0) return data.env_copy_buffer;
    if (strcmp(identifier, "editor_copy_buffer") == 0) return data.editor_copy_buffer;
    if (strcmp(identifier, "osc1_magnitudes") == 0) return data.osc1_magnitudes;
    if (strcmp(identifier, "osc1_phases") == 0) return data.osc1_phases;
    if (strcmp(identifier, "osc2_magnitudes") == 0) return data.osc2_magnitudes;
    if (strcmp(identifier, "osc2_phases") == 0) return data.osc2_phases;
    if (strcmp(identifier, "osc3_magnitudes") == 0) return data.osc3_magnitudes;
    if (strcmp(identifier, "osc3_phases") == 0) return data.osc3_phases;
    if (strcmp(identifier, "osc4_magnitudes") == 0) return data.osc4_magnitudes;
    if (strcmp(identifier, "osc4_phases") == 0) return data.osc4_phases;
    if (strcmp(identifier, "harmonics_updating_string") == 0) return data.harmonics_updating_string;
    if (strcmp(identifier, "osc1_eq_draw_points") == 0) return data.osc1_eq_draw_points;
    if (strcmp(identifier, "osc2_eq_draw_points") == 0) return data.osc2_eq_draw_points;
    if (strcmp(identifier, "osc3_eq_draw_points") == 0) return data.osc3_eq_draw_points;
    if (strcmp(identifier, "osc4_eq_draw_points") == 0) return data.osc4_eq_draw_points;
    if (strcmp(identifier, "env_updating_string") == 0) return data.env_updating_string;
    if (strcmp(identifier, "mod_env1_draw_points") == 0) return data.mod_env1_draw_points;
    if (strcmp(identifier, "mod_env2_draw_points") == 0) return data.mod_env2_draw_points;
    if (strcmp(identifier, "mod_env3_draw_points") == 0) return data.mod_env3_draw_points;
    if (strcmp(identifier, "amp_env1_draw_points") == 0) return data.amp_env1_draw_points;
    if (strcmp(identifier, "amp_env2_draw_points") == 0) return data.amp_env2_draw_points;
    return "";
}

