#if os(macOS)
import SwiftUI

struct ExpanseMacPanel: View {
    @ObservedObject var model: ExpansePanelModel
    @State private var frames: [[Float]] = Array(repeating: [], count: 4)

    var body: some View {
        HStack(spacing: 0) {
            presetSidebar
                .frame(width: 280)
            Divider().background(ExpanseTheme.stroke)
            ScrollView {
                VStack(alignment: .leading, spacing: 12) {
                    header
                    oscillatorOverview
                    HStack(alignment: .top, spacing: 12) {
                        filterColumn
                        fxColumn
                    }
                    modMatrix
                }
                .padding(16)
            }
        }
        .modifier(ExpansePanelBackground())
        .frame(minWidth: 1080, minHeight: 720)
        .onAppear(perform: refreshFrames)
        .onChange(of: model.revision) { _ in refreshFrames() }
    }

    private var header: some View {
        HStack(alignment: .center) {
            VStack(alignment: .leading, spacing: 2) {
                Text("Blamsoft Expanse")
                    .font(.system(size: 22, weight: .bold, design: .rounded))
                    .foregroundColor(ExpanseTheme.text)
                Text(currentPresetLabel)
                    .foregroundColor(ExpanseTheme.muted)
            }
            Spacer()
            ExpanseKnob(model: model, identifier: "polyphony", title: "Poly", compact: true)
            ExpanseKnob(model: model, identifier: "volume", title: "Volume", compact: true)
        }
    }

    private var presetSidebar: some View {
        VStack(alignment: .leading, spacing: 10) {
            Text("PRESETS")
                .font(.system(size: 11, weight: .semibold))
                .foregroundColor(ExpanseTheme.accent)
                .padding(.top, 16)
                .padding(.horizontal, 14)
            PresetBrowser(model: model)
                .padding(.horizontal, 12)
                .padding(.bottom, 12)
        }
        .background(ExpanseTheme.panel)
    }

    private var oscillatorOverview: some View {
        ExpanseSection("Oscillators") {
            HStack(alignment: .top, spacing: 10) {
                ForEach(0..<4, id: \.self) { index in
                    oscillatorCard(index)
                }
            }
        }
    }

    private func oscillatorCard(_ index: Int) -> some View {
        let prefix = "osc\(index + 1)"
        return VStack(alignment: .leading, spacing: 8) {
            WavetableScope(samples: frames[index], title: "Osc \(index + 1)  \(model.wavetableName(oscillator: index))")
            HStack {
                ExpanseKnob(model: model, identifier: "\(prefix)_wavetable_position", title: "Pos", compact: true)
                ExpanseKnob(model: model, identifier: "\(prefix)_mix", title: "Level", compact: true)
                ExpanseKnob(model: model, identifier: "\(prefix)_wavetable_select", title: "Table", compact: true)
            }
            HStack {
                ExpanseKnob(model: model, identifier: "\(prefix)_octave", title: "Oct", compact: true)
                ExpanseKnob(model: model, identifier: "\(prefix)_semi", title: "Semi", compact: true)
                ExpanseKnob(model: model, identifier: "\(prefix)_fine", title: "Fine", compact: true)
            }
        }
        .frame(maxWidth: .infinity, alignment: .leading)
    }

    private var filterColumn: some View {
        ExpanseSection("Filter / Amp / LFO") {
            HStack {
                ExpanseKnob(model: model, identifier: "filter1_frequency", title: "F1 Cut", compact: true)
                ExpanseKnob(model: model, identifier: "filter1_resonance", title: "F1 Res", compact: true)
                ExpanseKnob(model: model, identifier: "filter2_frequency", title: "F2 Cut", compact: true)
                ExpanseKnob(model: model, identifier: "filter2_resonance", title: "F2 Res", compact: true)
            }
            HStack {
                ExpanseKnob(model: model, identifier: "amp_env1_time1_sec", title: "Attack", compact: true)
                ExpanseKnob(model: model, identifier: "amp_env1_time2_sec", title: "Decay", compact: true)
                ExpanseKnob(model: model, identifier: "amp_env1_level2", title: "Sustain", compact: true)
                ExpanseKnob(model: model, identifier: "amp_env1_time4_sec", title: "Release", compact: true)
            }
            HStack {
                ExpanseKnob(model: model, identifier: "lfo1_rate", title: "LFO 1", compact: true)
                ExpanseKnob(model: model, identifier: "lfo2_rate", title: "LFO 2", compact: true)
                ExpanseKnob(model: model, identifier: "lfo3_rate", title: "LFO 3", compact: true)
                ExpanseKnob(model: model, identifier: "mod_env1_time1_sec", title: "Mod Env", compact: true)
            }
        }
        .frame(maxWidth: .infinity, alignment: .leading)
    }

    private var fxColumn: some View {
        ExpanseSection("Effects") {
            fxRow("Comp", enable: "fx_comp_enable", mix: "fx_comp_mix", slot: "fx_comp_slot")
            fxRow("EQ", enable: "fx_eq_enable", mix: "fx_eq_mix", slot: "fx_eq_slot")
            fxRow("Dist", enable: "fx_dist_enable", mix: "fx_dist_mix", slot: "fx_dist_slot")
            fxRow("Phaser", enable: "fx_phaser_enable", mix: "fx_phaser_mix", slot: "fx_phaser_slot")
            fxRow("Delay", enable: "fx_delay_enable", mix: "fx_delay_mix", slot: "fx_delay_slot")
            fxRow("Reverb", enable: "fx_reverb_enable", mix: "fx_reverb_mix", slot: "fx_reverb_slot")
        }
        .frame(maxWidth: .infinity, alignment: .leading)
    }

    private func fxRow(_ title: String, enable: String, mix: String, slot: String) -> some View {
        HStack {
            Text(title)
                .font(.system(size: 12, weight: .medium))
                .foregroundColor(ExpanseTheme.text)
                .frame(width: 52, alignment: .leading)
            ExpanseToggle(model: model, identifier: enable, title: "On")
            ExpanseKnob(model: model, identifier: mix, title: "Mix", compact: true)
            ExpanseKnob(model: model, identifier: slot, title: "Slot", compact: true)
            Spacer()
        }
    }

    private var modMatrix: some View {
        ExpanseSection("Mod Matrix") {
            ForEach(1...6, id: \.self) { row in
                HStack {
                    Text("Row \(row)")
                        .font(.system(size: 12, weight: .semibold))
                        .foregroundColor(ExpanseTheme.muted)
                        .frame(width: 48, alignment: .leading)
                    ExpanseKnob(model: model, identifier: "row\(row)_source_select", title: "Source", compact: true)
                    ExpanseKnob(model: model, identifier: "row\(row)_destination1_select", title: "Dest 1", compact: true)
                    ExpanseKnob(model: model, identifier: "row\(row)_destination1_amount", title: "Amt 1", compact: true)
                    ExpanseKnob(model: model, identifier: "row\(row)_destination2_select", title: "Dest 2", compact: true)
                    ExpanseKnob(model: model, identifier: "row\(row)_destination2_amount", title: "Amt 2", compact: true)
                    ExpanseKnob(model: model, identifier: "row\(row)_destination3_select", title: "Dest 3", compact: true)
                    ExpanseKnob(model: model, identifier: "row\(row)_destination3_amount", title: "Amt 3", compact: true)
                    ExpanseToggle(model: model, identifier: "row\(row)_unipolar", title: "Uni")
                    Spacer()
                }
            }
        }
    }

    private var currentPresetLabel: String {
        let index = model.currentPresetIndex
        if index >= 0 {
            return model.presetName(index)
        }
        return "Init patch"
    }

    private func refreshFrames() {
        for index in 0..<4 {
            frames[index] = model.oscillatorFrame(oscillator: index)
        }
    }
}
#endif
