// Extracted from Expanse RE main.cpp derived-value updates.
// CV inputs stay disconnected in AUv3 v1; the assignments still run.
#include <math.h>
#include <stdlib.h>
#include "ExpanseHost.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "simd.h"
#include "dsp.h"
#include "lfos.h"
#include "routing.h"
#include "ExpanseDerived.h"

void ExpanseUpdateDerived(data_t *curData, dsp_t *curDSP) {
        curData->pitch_bend_with_cv = curData->pitch_bend;
        curData->mod_wheel_with_cv = curData->mod_wheel;
        curData->aftertouch_with_cv = curData->aftertouch;
        curData->sustain_pedal_with_cv = curData->sustain_pedal;
        curData->osc1_wavetable_position_with_cv = curData->osc1_wavetable_position;
        curData->osc2_wavetable_position_with_cv = curData->osc2_wavetable_position;
        curData->osc3_wavetable_position_with_cv = curData->osc3_wavetable_position;
        curData->osc4_wavetable_position_with_cv = curData->osc4_wavetable_position;
        curData->osc1_mod1_amount_with_cv = curData->osc1_mod1_amount;
        curData->osc2_mod1_amount_with_cv = curData->osc2_mod1_amount;
        curData->osc3_mod1_amount_with_cv = curData->osc3_mod1_amount;
        curData->osc4_mod1_amount_with_cv = curData->osc4_mod1_amount;
        curData->osc1_mod2_amount_with_cv = curData->osc1_mod2_amount;
        curData->osc2_mod2_amount_with_cv = curData->osc2_mod2_amount;
        curData->osc3_mod2_amount_with_cv = curData->osc3_mod2_amount;
        curData->osc4_mod2_amount_with_cv = curData->osc4_mod2_amount;
        curData->osc1_mod3_amount_with_cv = curData->osc1_mod3_amount;
        curData->osc2_mod3_amount_with_cv = curData->osc2_mod3_amount;
        curData->osc3_mod3_amount_with_cv = curData->osc3_mod3_amount;
        curData->osc4_mod3_amount_with_cv = curData->osc4_mod3_amount;
        curData->filter1_frequency_with_cv = curData->filter1_frequency;
        curData->filter1_resonance_with_cv = curData->filter1_resonance;
        curData->filter2_frequency_with_cv = curData->filter2_frequency;
        curData->filter2_resonance_with_cv = curData->filter2_resonance;
        // Apply CV In
        if (curData->cv_in_pw_connected) {
            curData->pitch_bend_with_cv = clip(curData->pitch_bend_with_cv + curData->cv_in_pw_value);
        }
        if (curData->cv_in_mw_connected) {
            curData->mod_wheel_with_cv = clip(curData->mod_wheel_with_cv + curData->cv_in_mw_value);
        }
        if (curData->cv_in_at_connected) {
            curData->aftertouch_with_cv = clip(curData->aftertouch_with_cv + curData->cv_in_at_value);
        }
        if (curData->cv_in_sust_connected) {
            curData->sustain_pedal_with_cv = clip(curData->sustain_pedal_with_cv + curData->cv_in_sust_value);
        }
        if (curData->cv_in_freq_connected) {
            curData->filter1_frequency_with_cv = clip(curData->filter1_frequency_with_cv + curData->cv_in_freq_value);
        }
        if (curData->cv_in_freq_connected) {
            curData->filter2_frequency_with_cv = clip(curData->filter2_frequency_with_cv + curData->cv_in_freq_value);
        }
        if (curData->cv_in_freq_1_connected) {
            curData->filter1_frequency_with_cv = clip(curData->filter1_frequency_with_cv + curData->cv_in_freq_1_value);
        }
        if (curData->cv_in_freq_2_connected) {
            curData->filter2_frequency_with_cv = clip(curData->filter2_frequency_with_cv + curData->cv_in_freq_2_value);
        }
        if (curData->cv_in_res_connected) {
            curData->filter1_resonance_with_cv = clip(curData->filter1_resonance_with_cv + curData->cv_in_res_value);
        }
        if (curData->cv_in_res_connected) {
            curData->filter2_resonance_with_cv = clip(curData->filter2_resonance_with_cv + curData->cv_in_res_value);
        }
        if (curData->cv_in_res_1_connected) {
            curData->filter1_resonance_with_cv = clip(curData->filter1_resonance_with_cv + curData->cv_in_res_1_value);
        }
        if (curData->cv_in_res_2_connected) {
            curData->filter2_resonance_with_cv = clip(curData->filter2_resonance_with_cv + curData->cv_in_res_2_value);
        }
        if (curData->cv_in_osc1_position_connected) {
            if (curData->cv_in_osc1_position_value > 0) {
                curData->osc1_wavetable_position_with_cv += curData->cv_in_osc1_position_value*(1 - curData->osc1_wavetable_position_with_cv);
            }
            else {
                curData->osc1_wavetable_position_with_cv += curData->cv_in_osc1_position_value*curData->osc1_wavetable_position_with_cv;
            }
        }
        if (curData->cv_in_osc1_mod_1_connected) {
            if (curData->cv_in_osc1_mod_1_value > 0) {
                curData->osc1_mod1_amount_with_cv += curData->cv_in_osc1_mod_1_value*(1 - curData->osc1_mod1_amount_with_cv);
            }
            else {
                curData->osc1_mod1_amount_with_cv += curData->cv_in_osc1_mod_1_value*curData->osc1_mod1_amount_with_cv;
            }
        }
        if (curData->cv_in_osc1_mod_2_connected) {
            if (curData->cv_in_osc1_mod_2_value > 0) {
                curData->osc1_mod2_amount_with_cv += curData->cv_in_osc1_mod_2_value*(1 - curData->osc1_mod2_amount_with_cv);
            }
            else {
                curData->osc1_mod2_amount_with_cv += curData->cv_in_osc1_mod_2_value*curData->osc1_mod2_amount_with_cv;
            }
        }
        if (curData->cv_in_osc1_mod_3_connected) {
            if (curData->cv_in_osc1_mod_3_value > 0) {
                curData->osc1_mod3_amount_with_cv += curData->cv_in_osc1_mod_3_value*(1 - curData->osc1_mod3_amount_with_cv);
            }
            else {
                curData->osc1_mod3_amount_with_cv += curData->cv_in_osc1_mod_3_value*curData->osc1_mod3_amount_with_cv;
            }
        }
        if (curData->cv_in_osc2_position_connected) {
            if (curData->cv_in_osc2_position_value > 0) {
                curData->osc2_wavetable_position_with_cv += curData->cv_in_osc2_position_value*(1 - curData->osc2_wavetable_position_with_cv);
            }
            else {
                curData->osc2_wavetable_position_with_cv += curData->cv_in_osc2_position_value*curData->osc2_wavetable_position_with_cv;
            }
        }
        if (curData->cv_in_osc2_mod_1_connected) {
            if (curData->cv_in_osc2_mod_1_value > 0) {
                curData->osc2_mod1_amount_with_cv += curData->cv_in_osc2_mod_1_value*(1 - curData->osc2_mod1_amount_with_cv);
            }
            else {
                curData->osc2_mod1_amount_with_cv += curData->cv_in_osc2_mod_1_value*curData->osc2_mod1_amount_with_cv;
            }
        }
        if (curData->cv_in_osc2_mod_2_connected) {
            if (curData->cv_in_osc2_mod_2_value > 0) {
                curData->osc2_mod2_amount_with_cv += curData->cv_in_osc2_mod_2_value*(1 - curData->osc2_mod2_amount_with_cv);
            }
            else {
                curData->osc2_mod2_amount_with_cv += curData->cv_in_osc2_mod_2_value*curData->osc2_mod2_amount_with_cv;
            }
        }
        if (curData->cv_in_osc2_mod_3_connected) {
            if (curData->cv_in_osc2_mod_3_value > 0) {
                curData->osc2_mod3_amount_with_cv += curData->cv_in_osc2_mod_3_value*(1 - curData->osc2_mod3_amount_with_cv);
            }
            else {
                curData->osc2_mod3_amount_with_cv += curData->cv_in_osc2_mod_3_value*curData->osc2_mod3_amount_with_cv;
            }
        }
        if (curData->cv_in_osc3_position_connected) {
            if (curData->cv_in_osc3_position_value > 0) {
                curData->osc3_wavetable_position_with_cv += curData->cv_in_osc3_position_value*(1 - curData->osc3_wavetable_position_with_cv);
            }
            else {
                curData->osc3_wavetable_position_with_cv += curData->cv_in_osc3_position_value*curData->osc3_wavetable_position_with_cv;
            }
        }
        if (curData->cv_in_osc3_mod_1_connected) {
            if (curData->cv_in_osc3_mod_1_value > 0) {
                curData->osc3_mod1_amount_with_cv += curData->cv_in_osc3_mod_1_value*(1 - curData->osc3_mod1_amount_with_cv);
            }
            else {
                curData->osc3_mod1_amount_with_cv += curData->cv_in_osc3_mod_1_value*curData->osc3_mod1_amount_with_cv;
            }
        }
        if (curData->cv_in_osc3_mod_2_connected) {
            if (curData->cv_in_osc3_mod_2_value > 0) {
                curData->osc3_mod2_amount_with_cv += curData->cv_in_osc3_mod_2_value*(1 - curData->osc3_mod2_amount_with_cv);
            }
            else {
                curData->osc3_mod2_amount_with_cv += curData->cv_in_osc3_mod_2_value*curData->osc3_mod2_amount_with_cv;
            }
        }
        if (curData->cv_in_osc3_mod_3_connected) {
            if (curData->cv_in_osc3_mod_3_value > 0) {
                curData->osc3_mod3_amount_with_cv += curData->cv_in_osc3_mod_3_value*(1 - curData->osc3_mod3_amount_with_cv);
            }
            else {
                curData->osc3_mod3_amount_with_cv += curData->cv_in_osc3_mod_3_value*curData->osc3_mod3_amount_with_cv;
            }
        }
        if (curData->cv_in_osc4_position_connected) {
            if (curData->cv_in_osc4_position_value > 0) {
                curData->osc4_wavetable_position_with_cv += curData->cv_in_osc4_position_value*(1 - curData->osc4_wavetable_position_with_cv);
            }
            else {
                curData->osc4_wavetable_position_with_cv += curData->cv_in_osc4_position_value*curData->osc4_wavetable_position_with_cv;
            }
        }
        if (curData->cv_in_osc4_mod_1_connected) {
            if (curData->cv_in_osc4_mod_1_value > 0) {
                curData->osc4_mod1_amount_with_cv += curData->cv_in_osc4_mod_1_value*(1 - curData->osc4_mod1_amount_with_cv);
            }
            else {
                curData->osc4_mod1_amount_with_cv += curData->cv_in_osc4_mod_1_value*curData->osc4_mod1_amount_with_cv;
            }
        }
        if (curData->cv_in_osc4_mod_2_connected) {
            if (curData->cv_in_osc4_mod_2_value > 0) {
                curData->osc4_mod2_amount_with_cv += curData->cv_in_osc4_mod_2_value*(1 - curData->osc4_mod2_amount_with_cv);
            }
            else {
                curData->osc4_mod2_amount_with_cv += curData->cv_in_osc4_mod_2_value*curData->osc4_mod2_amount_with_cv;
            }
        }
        if (curData->cv_in_osc4_mod_3_connected) {
            if (curData->cv_in_osc4_mod_3_value > 0) {
                curData->osc4_mod3_amount_with_cv += curData->cv_in_osc4_mod_3_value*(1 - curData->osc4_mod3_amount_with_cv);
            }
            else {
                curData->osc4_mod3_amount_with_cv += curData->cv_in_osc4_mod_3_value*curData->osc4_mod3_amount_with_cv;
            }
        }
        // Unfiltered Values
        curData->note_seq_swing_value = 25 + 50*curData->note_seq_swing;
        curData->note_seq_num_steps_value = curData->note_seq_num_steps + 1;
        curData->cc_seq_swing_value = 25 + 50*curData->cc_seq_swing;
        curData->cc_seq_num_steps_value = curData->cc_seq_num_steps + 1;
        curData->cc_seq_cc1_lag_value = 0 + 250*curData->cc_seq_cc1_lag;
        curData->cc_seq_cc2_lag_value = 0 + 250*curData->cc_seq_cc2_lag;
        curData->osc_select_value = curData->osc_select + 0;
        curData->osc1_wavetable_select_value = curData->osc1_wavetable_select + 1;
        curData->osc2_wavetable_select_value = curData->osc2_wavetable_select + 1;
        curData->osc3_wavetable_select_value = curData->osc3_wavetable_select + 1;
        curData->osc4_wavetable_select_value = curData->osc4_wavetable_select + 1;
        curData->osc1_random_value = 0 + 100*curData->osc1_random;
        curData->osc2_random_value = 0 + 100*curData->osc2_random;
        curData->osc3_random_value = 0 + 100*curData->osc3_random;
        curData->osc4_random_value = 0 + 100*curData->osc4_random;
        curData->osc1_kbd_value = 0 + 100*curData->osc1_kbd;
        curData->osc2_kbd_value = 0 + 100*curData->osc2_kbd;
        curData->osc3_kbd_value = 0 + 100*curData->osc3_kbd;
        curData->osc4_kbd_value = 0 + 100*curData->osc4_kbd;
        curData->osc1_drift_value = 0 + 100*curData->osc1_drift;
        curData->osc2_drift_value = 0 + 100*curData->osc2_drift;
        curData->osc3_drift_value = 0 + 100*curData->osc3_drift;
        curData->osc4_drift_value = 0 + 100*curData->osc4_drift;
        curData->osc1_octave_value = curData->osc1_octave + -3;
        curData->osc2_octave_value = curData->osc2_octave + -3;
        curData->osc3_octave_value = curData->osc3_octave + -3;
        curData->osc4_octave_value = curData->osc4_octave + -3;
        curData->osc1_semi_value = curData->osc1_semi + -11;
        curData->osc2_semi_value = curData->osc2_semi + -11;
        curData->osc3_semi_value = curData->osc3_semi + -11;
        curData->osc4_semi_value = curData->osc4_semi + -11;
        curData->osc1_fine_value = -0.5f + 1*curData->osc1_fine;
        curData->osc2_fine_value = -0.5f + 1*curData->osc2_fine;
        curData->osc3_fine_value = -0.5f + 1*curData->osc3_fine;
        curData->osc4_fine_value = -0.5f + 1*curData->osc4_fine;
        curData->osc1_unison_density_value = curData->osc1_unison_density + 1;
        curData->osc2_unison_density_value = curData->osc2_unison_density + 1;
        curData->osc3_unison_density_value = curData->osc3_unison_density + 1;
        curData->osc4_unison_density_value = curData->osc4_unison_density + 1;
        curData->osc1_unison_detune_value = 0 + 100*curData->osc1_unison_detune;
        curData->osc2_unison_detune_value = 0 + 100*curData->osc2_unison_detune;
        curData->osc3_unison_detune_value = 0 + 100*curData->osc3_unison_detune;
        curData->osc4_unison_detune_value = 0 + 100*curData->osc4_unison_detune;
        curData->lfo_select_value = curData->lfo_select + 0;
        curData->lfo1_fade_value = 0 + 5000*curData->lfo1_fade;
        curData->lfo2_fade_value = 0 + 5000*curData->lfo2_fade;
        curData->lfo3_fade_value = 0 + 5000*curData->lfo3_fade;
        curData->lfo1_lag_value = 0 + 250*curData->lfo1_lag;
        curData->lfo2_lag_value = 0 + 250*curData->lfo2_lag;
        curData->lfo3_lag_value = 0 + 250*curData->lfo3_lag;
        curData->lfo1_waveform_value = curData->lfo1_waveform + 0;
        curData->lfo2_waveform_value = curData->lfo2_waveform + 0;
        curData->lfo3_waveform_value = curData->lfo3_waveform + 0;
        curData->mod_env_select_value = curData->mod_env_select + 0;
        curData->mod_env1_loop_start_value = curData->mod_env1_loop_start + 0;
        curData->mod_env1_loop_end_value = curData->mod_env1_loop_end + 1;
        curData->mod_env2_loop_start_value = curData->mod_env2_loop_start + 0;
        curData->mod_env2_loop_end_value = curData->mod_env2_loop_end + 1;
        curData->mod_env3_loop_start_value = curData->mod_env3_loop_start + 0;
        curData->mod_env3_loop_end_value = curData->mod_env3_loop_end + 1;
        curData->mod_env1_draw_loop_start_value = curData->mod_env1_draw_loop_start + 0;
        curData->mod_env1_draw_loop_end_value = curData->mod_env1_draw_loop_end + 1;
        curData->mod_env1_draw_sustain_stage_value = curData->mod_env1_draw_sustain_stage + 0;
        curData->mod_env2_draw_loop_start_value = curData->mod_env2_draw_loop_start + 0;
        curData->mod_env2_draw_loop_end_value = curData->mod_env2_draw_loop_end + 1;
        curData->mod_env2_draw_sustain_stage_value = curData->mod_env2_draw_sustain_stage + 0;
        curData->mod_env3_draw_loop_start_value = curData->mod_env3_draw_loop_start + 0;
        curData->mod_env3_draw_loop_end_value = curData->mod_env3_draw_loop_end + 1;
        curData->mod_env3_draw_sustain_stage_value = curData->mod_env3_draw_sustain_stage + 0;
        curData->mod_env1_level0_value = 0 + 10*curData->mod_env1_level0;
        if (curData->mod_env1_time1_sec != curData->mod_env1_time1_sec_prev) {
            curData->mod_env1_time1_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env1_time1_sec) - 0.001f);
            curData->mod_env1_time1_sec_prev = curData->mod_env1_time1_sec;
        }
        curData->mod_env1_curve1_value = -10 + 20*curData->mod_env1_curve1;
        curData->mod_env1_level1_value = 0 + 10*curData->mod_env1_level1;
        if (curData->mod_env1_time2_sec != curData->mod_env1_time2_sec_prev) {
            curData->mod_env1_time2_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env1_time2_sec) - 0.001f);
            curData->mod_env1_time2_sec_prev = curData->mod_env1_time2_sec;
        }
        curData->mod_env1_curve2_value = -10 + 20*curData->mod_env1_curve2;
        curData->mod_env1_level2_value = 0 + 10*curData->mod_env1_level2;
        if (curData->mod_env1_time3_sec != curData->mod_env1_time3_sec_prev) {
            curData->mod_env1_time3_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env1_time3_sec) - 0.001f);
            curData->mod_env1_time3_sec_prev = curData->mod_env1_time3_sec;
        }
        curData->mod_env1_curve3_value = -10 + 20*curData->mod_env1_curve3;
        curData->mod_env1_level3_value = 0 + 10*curData->mod_env1_level3;
        if (curData->mod_env1_time4_sec != curData->mod_env1_time4_sec_prev) {
            curData->mod_env1_time4_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env1_time4_sec) - 0.001f);
            curData->mod_env1_time4_sec_prev = curData->mod_env1_time4_sec;
        }
        curData->mod_env1_curve4_value = -10 + 20*curData->mod_env1_curve4;
        curData->mod_env1_level4_value = 0 + 10*curData->mod_env1_level4;
        if (curData->mod_env1_draw_time_sec != curData->mod_env1_draw_time_sec_prev) {
            curData->mod_env1_draw_time_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env1_draw_time_sec) - 0.001f);
            curData->mod_env1_draw_time_sec_prev = curData->mod_env1_draw_time_sec;
        }
        curData->mod_env2_level0_value = 0 + 10*curData->mod_env2_level0;
        if (curData->mod_env2_time1_sec != curData->mod_env2_time1_sec_prev) {
            curData->mod_env2_time1_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env2_time1_sec) - 0.001f);
            curData->mod_env2_time1_sec_prev = curData->mod_env2_time1_sec;
        }
        curData->mod_env2_curve1_value = -10 + 20*curData->mod_env2_curve1;
        curData->mod_env2_level1_value = 0 + 10*curData->mod_env2_level1;
        if (curData->mod_env2_time2_sec != curData->mod_env2_time2_sec_prev) {
            curData->mod_env2_time2_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env2_time2_sec) - 0.001f);
            curData->mod_env2_time2_sec_prev = curData->mod_env2_time2_sec;
        }
        curData->mod_env2_curve2_value = -10 + 20*curData->mod_env2_curve2;
        curData->mod_env2_level2_value = 0 + 10*curData->mod_env2_level2;
        if (curData->mod_env2_time3_sec != curData->mod_env2_time3_sec_prev) {
            curData->mod_env2_time3_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env2_time3_sec) - 0.001f);
            curData->mod_env2_time3_sec_prev = curData->mod_env2_time3_sec;
        }
        curData->mod_env2_curve3_value = -10 + 20*curData->mod_env2_curve3;
        curData->mod_env2_level3_value = 0 + 10*curData->mod_env2_level3;
        if (curData->mod_env2_time4_sec != curData->mod_env2_time4_sec_prev) {
            curData->mod_env2_time4_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env2_time4_sec) - 0.001f);
            curData->mod_env2_time4_sec_prev = curData->mod_env2_time4_sec;
        }
        curData->mod_env2_curve4_value = -10 + 20*curData->mod_env2_curve4;
        curData->mod_env2_level4_value = 0 + 10*curData->mod_env2_level4;
        if (curData->mod_env2_draw_time_sec != curData->mod_env2_draw_time_sec_prev) {
            curData->mod_env2_draw_time_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env2_draw_time_sec) - 0.001f);
            curData->mod_env2_draw_time_sec_prev = curData->mod_env2_draw_time_sec;
        }
        curData->mod_env3_level0_value = 0 + 10*curData->mod_env3_level0;
        if (curData->mod_env3_time1_sec != curData->mod_env3_time1_sec_prev) {
            curData->mod_env3_time1_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env3_time1_sec) - 0.001f);
            curData->mod_env3_time1_sec_prev = curData->mod_env3_time1_sec;
        }
        curData->mod_env3_curve1_value = -10 + 20*curData->mod_env3_curve1;
        curData->mod_env3_level1_value = 0 + 10*curData->mod_env3_level1;
        if (curData->mod_env3_time2_sec != curData->mod_env3_time2_sec_prev) {
            curData->mod_env3_time2_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env3_time2_sec) - 0.001f);
            curData->mod_env3_time2_sec_prev = curData->mod_env3_time2_sec;
        }
        curData->mod_env3_curve2_value = -10 + 20*curData->mod_env3_curve2;
        curData->mod_env3_level2_value = 0 + 10*curData->mod_env3_level2;
        if (curData->mod_env3_time3_sec != curData->mod_env3_time3_sec_prev) {
            curData->mod_env3_time3_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env3_time3_sec) - 0.001f);
            curData->mod_env3_time3_sec_prev = curData->mod_env3_time3_sec;
        }
        curData->mod_env3_curve3_value = -10 + 20*curData->mod_env3_curve3;
        curData->mod_env3_level3_value = 0 + 10*curData->mod_env3_level3;
        if (curData->mod_env3_time4_sec != curData->mod_env3_time4_sec_prev) {
            curData->mod_env3_time4_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env3_time4_sec) - 0.001f);
            curData->mod_env3_time4_sec_prev = curData->mod_env3_time4_sec;
        }
        curData->mod_env3_curve4_value = -10 + 20*curData->mod_env3_curve4;
        curData->mod_env3_level4_value = 0 + 10*curData->mod_env3_level4;
        if (curData->mod_env3_draw_time_sec != curData->mod_env3_draw_time_sec_prev) {
            curData->mod_env3_draw_time_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->mod_env3_draw_time_sec) - 0.001f);
            curData->mod_env3_draw_time_sec_prev = curData->mod_env3_draw_time_sec;
        }
        curData->amp_env_select_value = curData->amp_env_select + 0;
        curData->amp_env1_loop_start_value = curData->amp_env1_loop_start + 0;
        curData->amp_env1_loop_end_value = curData->amp_env1_loop_end + 1;
        curData->amp_env2_loop_start_value = curData->amp_env2_loop_start + 0;
        curData->amp_env2_loop_end_value = curData->amp_env2_loop_end + 1;
        curData->amp_env1_draw_loop_start_value = curData->amp_env1_draw_loop_start + 0;
        curData->amp_env1_draw_loop_end_value = curData->amp_env1_draw_loop_end + 1;
        curData->amp_env1_draw_sustain_stage_value = curData->amp_env1_draw_sustain_stage + 0;
        curData->amp_env2_draw_loop_start_value = curData->amp_env2_draw_loop_start + 0;
        curData->amp_env2_draw_loop_end_value = curData->amp_env2_draw_loop_end + 1;
        curData->amp_env2_draw_sustain_stage_value = curData->amp_env2_draw_sustain_stage + 0;
        curData->amp_env1_level0_value = 0 + 10*curData->amp_env1_level0;
        if (curData->amp_env1_time1_sec != curData->amp_env1_time1_sec_prev) {
            curData->amp_env1_time1_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env1_time1_sec) - 0.001f);
            curData->amp_env1_time1_sec_prev = curData->amp_env1_time1_sec;
        }
        curData->amp_env1_curve1_value = -10 + 20*curData->amp_env1_curve1;
        curData->amp_env1_level1_value = 0 + 10*curData->amp_env1_level1;
        if (curData->amp_env1_time2_sec != curData->amp_env1_time2_sec_prev) {
            curData->amp_env1_time2_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env1_time2_sec) - 0.001f);
            curData->amp_env1_time2_sec_prev = curData->amp_env1_time2_sec;
        }
        curData->amp_env1_curve2_value = -10 + 20*curData->amp_env1_curve2;
        curData->amp_env1_level2_value = 0 + 10*curData->amp_env1_level2;
        if (curData->amp_env1_time3_sec != curData->amp_env1_time3_sec_prev) {
            curData->amp_env1_time3_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env1_time3_sec) - 0.001f);
            curData->amp_env1_time3_sec_prev = curData->amp_env1_time3_sec;
        }
        curData->amp_env1_curve3_value = -10 + 20*curData->amp_env1_curve3;
        curData->amp_env1_level3_value = 0 + 10*curData->amp_env1_level3;
        if (curData->amp_env1_time4_sec != curData->amp_env1_time4_sec_prev) {
            curData->amp_env1_time4_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env1_time4_sec) - 0.001f);
            curData->amp_env1_time4_sec_prev = curData->amp_env1_time4_sec;
        }
        curData->amp_env1_curve4_value = -10 + 20*curData->amp_env1_curve4;
        curData->amp_env1_level4_value = 0 + 10*curData->amp_env1_level4;
        if (curData->amp_env1_draw_time_sec != curData->amp_env1_draw_time_sec_prev) {
            curData->amp_env1_draw_time_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env1_draw_time_sec) - 0.001f);
            curData->amp_env1_draw_time_sec_prev = curData->amp_env1_draw_time_sec;
        }
        curData->amp_env2_level0_value = 0 + 10*curData->amp_env2_level0;
        if (curData->amp_env2_time1_sec != curData->amp_env2_time1_sec_prev) {
            curData->amp_env2_time1_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env2_time1_sec) - 0.001f);
            curData->amp_env2_time1_sec_prev = curData->amp_env2_time1_sec;
        }
        curData->amp_env2_curve1_value = -10 + 20*curData->amp_env2_curve1;
        curData->amp_env2_level1_value = 0 + 10*curData->amp_env2_level1;
        if (curData->amp_env2_time2_sec != curData->amp_env2_time2_sec_prev) {
            curData->amp_env2_time2_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env2_time2_sec) - 0.001f);
            curData->amp_env2_time2_sec_prev = curData->amp_env2_time2_sec;
        }
        curData->amp_env2_curve2_value = -10 + 20*curData->amp_env2_curve2;
        curData->amp_env2_level2_value = 0 + 10*curData->amp_env2_level2;
        if (curData->amp_env2_time3_sec != curData->amp_env2_time3_sec_prev) {
            curData->amp_env2_time3_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env2_time3_sec) - 0.001f);
            curData->amp_env2_time3_sec_prev = curData->amp_env2_time3_sec;
        }
        curData->amp_env2_curve3_value = -10 + 20*curData->amp_env2_curve3;
        curData->amp_env2_level3_value = 0 + 10*curData->amp_env2_level3;
        if (curData->amp_env2_time4_sec != curData->amp_env2_time4_sec_prev) {
            curData->amp_env2_time4_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env2_time4_sec) - 0.001f);
            curData->amp_env2_time4_sec_prev = curData->amp_env2_time4_sec;
        }
        curData->amp_env2_curve4_value = -10 + 20*curData->amp_env2_curve4;
        curData->amp_env2_level4_value = 0 + 10*curData->amp_env2_level4;
        if (curData->amp_env2_draw_time_sec != curData->amp_env2_draw_time_sec_prev) {
            curData->amp_env2_draw_time_sec_value = 2*(powf(10, -3.0f + 4.0000434272768626696373135275851f*curData->amp_env2_draw_time_sec) - 0.001f);
            curData->amp_env2_draw_time_sec_prev = curData->amp_env2_draw_time_sec;
        }
        curData->double_click_snapshot_value = 0 + 1*curData->double_click_snapshot;
        curData->effects_select_value = curData->effects_select + 0;
        curData->fx_phaser_num_stages_value = curData->fx_phaser_num_stages + 1;
        curData->fx_comp_slot_value = curData->fx_comp_slot + 0;
        curData->fx_eq_slot_value = curData->fx_eq_slot + 0;
        curData->fx_dist_slot_value = curData->fx_dist_slot + 0;
        curData->fx_phaser_slot_value = curData->fx_phaser_slot + 0;
        curData->fx_delay_slot_value = curData->fx_delay_slot + 0;
        curData->fx_reverb_slot_value = curData->fx_reverb_slot + 0;
        curData->row2_destination1_select_value = curData->row2_destination1_select + 0;
        curData->row3_destination1_select_value = curData->row3_destination1_select + 0;
        curData->row4_destination1_select_value = curData->row4_destination1_select + 0;
        curData->row5_destination1_select_value = curData->row5_destination1_select + 0;
        curData->row6_destination1_select_value = curData->row6_destination1_select + 0;
        curData->drag_select_row_value = curData->drag_select_row + 0;
        curData->drag_select_dest_value = curData->drag_select_dest + 0;
        curData->row1_destination2_select_value = curData->row1_destination2_select + 0;
        curData->row2_destination2_select_value = curData->row2_destination2_select + 0;
        curData->row3_destination2_select_value = curData->row3_destination2_select + 0;
        curData->row4_destination2_select_value = curData->row4_destination2_select + 0;
        curData->row5_destination2_select_value = curData->row5_destination2_select + 0;
        curData->row6_destination2_select_value = curData->row6_destination2_select + 0;
        curData->row1_destination3_select_value = curData->row1_destination3_select + 0;
        curData->row2_destination3_select_value = curData->row2_destination3_select + 0;
        curData->row3_destination3_select_value = curData->row3_destination3_select + 0;
        curData->row4_destination3_select_value = curData->row4_destination3_select + 0;
        curData->row5_destination3_select_value = curData->row5_destination3_select + 0;
        curData->row6_destination3_select_value = curData->row6_destination3_select + 0;
    // FX with_mod
    curData->fx_comp_input_gain_with_mod = curData->fx_comp_input_gain;
    curData->fx_eq_low_freq_with_mod = curData->fx_eq_low_freq;
    curData->fx_reverb_low_time_with_mod = curData->fx_reverb_low_time;
    curData->fx_comp_threshold_with_mod = curData->fx_comp_threshold;
    curData->fx_eq_mid_freq_with_mod = curData->fx_eq_mid_freq;
    curData->fx_dist_amount_1_with_mod = curData->fx_dist_amount_1;
    curData->fx_reverb_mid_time_with_mod = curData->fx_reverb_mid_time;
    curData->fx_comp_knee_with_mod = curData->fx_comp_knee;
    curData->fx_eq_high_freq_with_mod = curData->fx_eq_high_freq;
    curData->fx_dist_tone_1_with_mod = curData->fx_dist_tone_1;
    curData->fx_phaser_freq_with_mod = curData->fx_phaser_freq;
    curData->fx_reverb_crossover_with_mod = curData->fx_reverb_crossover;
    curData->fx_comp_ratio_with_mod = curData->fx_comp_ratio;
    curData->fx_eq_mid_q_with_mod = curData->fx_eq_mid_q;
    curData->fx_dist_balance_with_mod = curData->fx_dist_balance;
    curData->fx_phaser_feedback_with_mod = curData->fx_phaser_feedback;
    curData->fx_delay_feedback_with_mod = curData->fx_delay_feedback;
    curData->fx_reverb_damping_with_mod = curData->fx_reverb_damping;
    curData->fx_comp_attack_with_mod = curData->fx_comp_attack;
    curData->fx_eq_low_gain_with_mod = curData->fx_eq_low_gain;
    curData->fx_delay_tone_with_mod = curData->fx_delay_tone;
    curData->fx_reverb_delay_with_mod = curData->fx_reverb_delay;
    curData->fx_comp_release_with_mod = curData->fx_comp_release;
    curData->fx_eq_mid_gain_with_mod = curData->fx_eq_mid_gain;
    curData->fx_dist_amount_2_with_mod = curData->fx_dist_amount_2;
    curData->fx_delay_mod_amt_with_mod = curData->fx_delay_mod_amt;
    curData->fx_reverb_mod_amt_with_mod = curData->fx_reverb_mod_amt;
    curData->fx_comp_output_gain_with_mod = curData->fx_comp_output_gain;
    curData->fx_eq_high_gain_with_mod = curData->fx_eq_high_gain;
    curData->fx_dist_tone_2_with_mod = curData->fx_dist_tone_2;
    curData->fx_phaser_spread_with_mod = curData->fx_phaser_spread;
    curData->fx_delay_mod_rate_with_mod = curData->fx_delay_mod_rate;
    curData->fx_reverb_mod_rate_with_mod = curData->fx_reverb_mod_rate;
    curData->fx_comp_mix_with_mod = curData->fx_comp_mix;
    curData->fx_eq_mix_with_mod = curData->fx_eq_mix;
    curData->fx_dist_mix_with_mod = curData->fx_dist_mix;
    curData->fx_phaser_mix_with_mod = curData->fx_phaser_mix;
    curData->fx_delay_mix_with_mod = curData->fx_delay_mix;
    curData->fx_reverb_mix_with_mod = curData->fx_reverb_mix;
    // Apply Modulation
    curData->fx_comp_input_gain_with_mod = clip(curData->fx_comp_input_gain_with_mod + curDSP->routing->destination_comp_in_gain_value(curDSP->routing->cur_voice));
    curData->fx_eq_low_freq_with_mod = clip(curData->fx_eq_low_freq_with_mod + curDSP->routing->destination_eq_low_freq_value(curDSP->routing->cur_voice));
    curData->fx_reverb_low_time_with_mod = clip(curData->fx_reverb_low_time_with_mod + curDSP->routing->destination_reverb_lo_time_value(curDSP->routing->cur_voice));
    curData->fx_comp_threshold_with_mod = clip(curData->fx_comp_threshold_with_mod + curDSP->routing->destination_comp_threshold_value(curDSP->routing->cur_voice));
    curData->fx_eq_mid_freq_with_mod = clip(curData->fx_eq_mid_freq_with_mod + curDSP->routing->destination_eq_mid_freq_value(curDSP->routing->cur_voice));
    curData->fx_dist_amount_1_with_mod = clip(curData->fx_dist_amount_1_with_mod + curDSP->routing->destination_dist_amt_1_value(curDSP->routing->cur_voice));
    curData->fx_reverb_mid_time_with_mod = clip(curData->fx_reverb_mid_time_with_mod + curDSP->routing->destination_reverb_mid_time_value(curDSP->routing->cur_voice));
    curData->fx_comp_knee_with_mod = clip(curData->fx_comp_knee_with_mod + curDSP->routing->destination_comp_knee_value(curDSP->routing->cur_voice));
    curData->fx_eq_high_freq_with_mod = clip(curData->fx_eq_high_freq_with_mod + curDSP->routing->destination_eq_high_freq_value(curDSP->routing->cur_voice));
    curData->fx_dist_tone_1_with_mod = clip(curData->fx_dist_tone_1_with_mod + curDSP->routing->destination_dist_tone_1_value(curDSP->routing->cur_voice));
    curData->fx_phaser_freq_with_mod = clip(curData->fx_phaser_freq_with_mod + curDSP->routing->destination_phaser_freq_value(curDSP->routing->cur_voice));
    curData->fx_reverb_crossover_with_mod = clip(curData->fx_reverb_crossover_with_mod + curDSP->routing->destination_reverb_x_over_value(curDSP->routing->cur_voice));
    curData->fx_comp_ratio_with_mod = clip(curData->fx_comp_ratio_with_mod + curDSP->routing->destination_comp_ratio_value(curDSP->routing->cur_voice));
    curData->fx_eq_mid_q_with_mod = clip(curData->fx_eq_mid_q_with_mod + curDSP->routing->destination_eq_mid_q_value(curDSP->routing->cur_voice));
    curData->fx_dist_balance_with_mod = clip(curData->fx_dist_balance_with_mod + curDSP->routing->destination_dist_balance_value(curDSP->routing->cur_voice));
    curData->fx_phaser_feedback_with_mod = clip(curData->fx_phaser_feedback_with_mod + curDSP->routing->destination_phaser_feedbk_value(curDSP->routing->cur_voice));
    curData->fx_delay_feedback_with_mod = clip(curData->fx_delay_feedback_with_mod + curDSP->routing->destination_delay_feedbk_value(curDSP->routing->cur_voice));
    curData->fx_reverb_damping_with_mod = clip(curData->fx_reverb_damping_with_mod + curDSP->routing->destination_reverb_damping_value(curDSP->routing->cur_voice));
    curData->fx_comp_attack_with_mod = clip(curData->fx_comp_attack_with_mod + curDSP->routing->destination_comp_attack_value(curDSP->routing->cur_voice));
    curData->fx_eq_low_gain_with_mod = clip(curData->fx_eq_low_gain_with_mod + curDSP->routing->destination_eq_low_gain_value(curDSP->routing->cur_voice));
    curData->fx_delay_tone_with_mod = clip(curData->fx_delay_tone_with_mod + curDSP->routing->destination_delay_tone_value(curDSP->routing->cur_voice));
    curData->fx_reverb_delay_with_mod = clip(curData->fx_reverb_delay_with_mod + curDSP->routing->destination_reverb_in_delay_value(curDSP->routing->cur_voice));
    curData->fx_comp_release_with_mod = clip(curData->fx_comp_release_with_mod + curDSP->routing->destination_comp_release_value(curDSP->routing->cur_voice));
    curData->fx_eq_mid_gain_with_mod = clip(curData->fx_eq_mid_gain_with_mod + curDSP->routing->destination_eq_mid_gain_value(curDSP->routing->cur_voice));
    curData->fx_dist_amount_2_with_mod = clip(curData->fx_dist_amount_2_with_mod + curDSP->routing->destination_dist_amt_2_value(curDSP->routing->cur_voice));
    curData->fx_delay_mod_amt_with_mod = clip(curData->fx_delay_mod_amt_with_mod + curDSP->routing->destination_delay_m_amt_value(curDSP->routing->cur_voice));
    curData->fx_reverb_mod_amt_with_mod = clip(curData->fx_reverb_mod_amt_with_mod + curDSP->routing->destination_reverb_m_amt_value(curDSP->routing->cur_voice));
    curData->fx_comp_output_gain_with_mod = clip(curData->fx_comp_output_gain_with_mod + curDSP->routing->destination_comp_out_gain_value(curDSP->routing->cur_voice));
    curData->fx_eq_high_gain_with_mod = clip(curData->fx_eq_high_gain_with_mod + curDSP->routing->destination_eq_high_gain_value(curDSP->routing->cur_voice));
    curData->fx_dist_tone_2_with_mod = clip(curData->fx_dist_tone_2_with_mod + curDSP->routing->destination_dist_tone_2_value(curDSP->routing->cur_voice));
    curData->fx_phaser_spread_with_mod = clip(curData->fx_phaser_spread_with_mod + curDSP->routing->destination_phaser_spread_value(curDSP->routing->cur_voice));
    curData->fx_delay_mod_rate_with_mod = clip(curData->fx_delay_mod_rate_with_mod + curDSP->routing->destination_delay_m_rate_value(curDSP->routing->cur_voice));
    curData->fx_reverb_mod_rate_with_mod = clip(curData->fx_reverb_mod_rate_with_mod + curDSP->routing->destination_reverb_m_rate_value(curDSP->routing->cur_voice));
    curData->fx_comp_mix_with_mod = clip(curData->fx_comp_mix_with_mod + curDSP->routing->destination_comp_mix_value(curDSP->routing->cur_voice));
    curData->fx_eq_mix_with_mod = clip(curData->fx_eq_mix_with_mod + curDSP->routing->destination_eq_mix_value(curDSP->routing->cur_voice));
    curData->fx_dist_mix_with_mod = clip(curData->fx_dist_mix_with_mod + curDSP->routing->destination_dist_mix_value(curDSP->routing->cur_voice));
    curData->fx_phaser_mix_with_mod = clip(curData->fx_phaser_mix_with_mod + curDSP->routing->destination_phaser_mix_value(curDSP->routing->cur_voice));
    curData->fx_delay_mix_with_mod = clip(curData->fx_delay_mix_with_mod + curDSP->routing->destination_delay_mix_value(curDSP->routing->cur_voice));
    curData->fx_reverb_mix_with_mod = clip(curData->fx_reverb_mix_with_mod + curDSP->routing->destination_reverb_mix_value(curDSP->routing->cur_voice));
}

