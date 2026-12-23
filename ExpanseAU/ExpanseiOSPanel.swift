#if os(iOS)
import SwiftUI

struct ExpanseiOSPanel: View {
    @ObservedObject var model: ExpansePanelModel
    @State private var tab = 0
    @State private var oscillator = 0
    @State private var frames: [[Float]] = Array(repeating: [], count: 4)

    private let tabs = ["Osc", "Tone", "Mod", "FX", "Presets"]

    var body: some View {
        VStack(spacing: 0) {
            header
            tabBar
            ScrollView {
                Group {
                    switch tab {
                    case 0: oscillatorTab
                    case 1: toneTab
                    case 2: modTab
                    case 3: fxTab
                    default: presetTab
                    }
                }
                .padding(12)
            }
        }
        .modifier(ExpansePanelBackground())
        .onAppear(perform: refreshFrames)
        .onChange(of: model.revision) { _ in refreshFrames() }
    }

    private var header: some View {
        HStack {
            VStack(alignment: .leading, spacing: 2) {
                Text("EXPANSE")
                    .font(.system(size: 18, weight: .bold, design: .rounded))
                    .foregroundColor(ExpanseTheme.text)
                Text(currentPresetLabel)
                    .font(.system(size: 12))
                    .foregroundColor(ExpanseTheme.muted)
                    .lineLimit(1)
            }
            Spacer()
            ExpanseKnob(model: model, identifier: "volume", title: "Volume", compact: true)
        }
        .padding(.horizontal, 14)
        .padding(.top, 10)
        .padding(.bottom, 6)
    }

    private var tabBar: some View {
        HStack(spacing: 6) {
            ForEach(0..<tabs.count, id: \.self) { index in
                Button(action: { tab = index }) {
                    Text(tabs[index])
                        .font(.system(size: 13, weight: .semibold))
                        .foregroundColor(tab == index ? ExpanseTheme.background : ExpanseTheme.text)
                        .frame(maxWidth: .infinity)
                        .padding(.vertical, 10)
                        .background(tab == index ? ExpanseTheme.accent : ExpanseTheme.panelRaised)
                        .cornerRadius(8)
                }
                .buttonStyle(.plain)
            }
        }
        .padding(.horizontal, 12)
        .padding(.bottom, 4)
    }

    private var oscillatorTab: some View {
        VStack(alignment: .leading, spacing: 12) {
            Picker("Oscillator", selection: $oscillator) {
                ForEach(0..<4, id: \.self) { index in
                    Text("Osc \(index + 1)").tag(index)
                }
            }
            .pickerStyle(.segmented)
            .onChange(of: oscillator) { _ in refreshFrames() }

            let prefix = "osc\(oscillator + 1)"
            ExpanseSection("Oscillator \(oscillator + 1)") {
                WavetableScope(samples: frames[oscillator], title: model.wavetableName(oscillator: oscillator))
                knobRow([
                    ("\(prefix)_wavetable_select", "Table"),
                    ("\(prefix)_wavetable_position", "Position"),
                    ("\(prefix)_mix", "Level"),
                    ("\(prefix)_pan", "Pan")
                ])
                knobRow([
                    ("\(prefix)_octave", "Octave"),
                    ("\(prefix)_semi", "Semi"),
                    ("\(prefix)_fine", "Fine"),
                    ("\(prefix)_unison_detune", "Detune")
                ])
                knobRow([
                    ("\(prefix)_mod1_amount", "Mod 1"),
                    ("\(prefix)_mod2_amount", "Mod 2"),
                    ("\(prefix)_mod3_amount", "Mod 3"),
                    ("\(prefix)_noise", "Noise")
                ])
            }
        }
    }

    private var toneTab: some View {
        VStack(alignment: .leading, spacing: 12) {
            ExpanseSection("Filters") {
                knobRow([
                    ("filter1_frequency", "F1 Cut"),
                    ("filter1_resonance", "F1 Res"),
                    ("filter1_env_amount", "F1 Env"),
                    ("filter1_type", "F1 Type")
                ])
                knobRow([
                    ("filter2_frequency", "F2 Cut"),
                    ("filter2_resonance", "F2 Res"),
                    ("filter2_env_amount", "F2 Env"),
                    ("filter2_type", "F2 Type")
                ])
            }
            ExpanseSection("Amp Envelope 1") {
                knobRow([
                    ("amp_env1_time1_sec", "Attack"),
                    ("amp_env1_time2_sec", "Decay"),
                    ("amp_env1_level2", "Sustain"),
                    ("amp_env1_time4_sec", "Release")
                ])
            }
            ExpanseSection("LFOs") {
                knobRow([
                    ("lfo1_rate", "LFO 1"),
                    ("lfo2_rate", "LFO 2"),
                    ("lfo3_rate", "LFO 3"),
                    ("lfo1_waveform", "LFO Wave")
                ])
            }
        }
    }

    private var modTab: some View {
        VStack(alignment: .leading, spacing: 12) {
            ForEach(1...6, id: \.self) { row in
                ExpanseSection("Mod Row \(row)") {
                    knobRow([
                        ("row\(row)_source_select", "Source"),
                        ("row\(row)_destination1_select", "Dest 1"),
                        ("row\(row)_destination1_amount", "Amt 1"),
                        ("row\(row)_destination2_amount", "Amt 2")
                    ])
                    ExpanseToggle(model: model, identifier: "row\(row)_unipolar", title: "Unipolar")
                }
            }
        }
    }

    private var fxTab: some View {
        VStack(alignment: .leading, spacing: 12) {
            fxCard("Compressor", enable: "fx_comp_enable", mix: "fx_comp_mix", slot: "fx_comp_slot")
            fxCard("EQ", enable: "fx_eq_enable", mix: "fx_eq_mix", slot: "fx_eq_slot")
            fxCard("Distortion", enable: "fx_dist_enable", mix: "fx_dist_mix", slot: "fx_dist_slot")
            fxCard("Phaser", enable: "fx_phaser_enable", mix: "fx_phaser_mix", slot: "fx_phaser_slot")
            fxCard("Delay", enable: "fx_delay_enable", mix: "fx_delay_mix", slot: "fx_delay_slot")
            fxCard("Reverb", enable: "fx_reverb_enable", mix: "fx_reverb_mix", slot: "fx_reverb_slot")
        }
    }

    private var presetTab: some View {
        ExpanseSection("Factory Presets") {
            Text("\(model.presetCount) presets. Patch data loads from Resources/Presets when those files are present.")
                .font(.system(size: 12))
                .foregroundColor(ExpanseTheme.muted)
            PresetBrowser(model: model)
                .frame(minHeight: 420)
        }
    }

    private func fxCard(_ title: String, enable: String, mix: String, slot: String) -> some View {
        ExpanseSection(title) {
            HStack {
                ExpanseToggle(model: model, identifier: enable, title: "Enable")
                Spacer()
                ExpanseKnob(model: model, identifier: mix, title: "Mix", compact: true)
                ExpanseKnob(model: model, identifier: slot, title: "Slot", compact: true)
            }
        }
    }

    private func knobRow(_ items: [(String, String)]) -> some View {
        HStack(spacing: 8) {
            ForEach(items, id: \.0) { item in
                ExpanseKnob(model: model, identifier: item.0, title: item.1, compact: true)
            }
        }
    }

    private var currentPresetLabel: String {
        let index = model.currentPresetIndex
        if index >= 0 {
            return model.presetName(index)
        }
        return "Init"
    }

    private func refreshFrames() {
        for index in 0..<4 {
            frames[index] = model.oscillatorFrame(oscillator: index)
        }
    }
}
#endif
