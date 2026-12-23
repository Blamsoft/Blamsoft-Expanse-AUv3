import AudioToolbox
import Combine
import Foundation

final class ExpansePanelModel: ObservableObject {
    @Published var audioUnit: ExpanseAudioUnit?
    @Published var revision: Int = 0
    @Published var presetQuery: String = ""

    func attach(_ unit: ExpanseAudioUnit?) {
        audioUnit = unit
        revision += 1
    }

    func parameter(_ identifier: String) -> AUParameter? {
        audioUnit?.parameterTree?.parameter(withID: identifier, scope: 0, element: 0)
            ?? audioUnit?.parameterTree?.allParameters.first(where: { $0.identifier == identifier })
    }

    func value(_ identifier: String) -> Float {
        parameter(identifier)?.value ?? 0
    }

    func setValue(_ identifier: String, _ value: Float) {
        guard let parameter = parameter(identifier) else { return }
        let clamped = min(max(value, parameter.minValue), parameter.maxValue)
        parameter.setValue(clamped, originator: nil)
        revision += 1
    }

    func range(_ identifier: String) -> ClosedRange<Float> {
        guard let parameter = parameter(identifier) else { return 0...1 }
        if parameter.maxValue <= parameter.minValue {
            return parameter.minValue...(parameter.minValue + 1)
        }
        return parameter.minValue...parameter.maxValue
    }

    func displayValue(_ identifier: String) -> String {
        guard let parameter = parameter(identifier) else { return "—" }
        if parameter.unit == .indexed || parameter.unit == .boolean {
            return String(Int(parameter.value.rounded()))
        }
        return String(format: "%.2f", parameter.value)
    }

    var presetCount: Int {
        Int(audioUnit?.factoryPresetCount() ?? 0)
    }

    func presetName(_ index: Int) -> String {
        audioUnit?.factoryPresetName(at: index) ?? ""
    }

    func presetCategory(_ index: Int) -> String {
        audioUnit?.factoryPresetCategory(at: index) ?? ""
    }

    var currentPresetIndex: Int {
        Int(audioUnit?.currentFactoryPresetIndex() ?? -1)
    }

    func selectPreset(_ index: Int) {
        audioUnit?.selectFactoryPreset(at: index)
        revision += 1
    }

    func wavetableName(oscillator: Int) -> String {
        audioUnit?.wavetableName(forOscillator: oscillator) ?? "Sine"
    }

    func oscillatorFrame(oscillator: Int) -> [Float] {
        var samples = [Float](repeating: 0, count: 2048)
        let count = samples.withUnsafeMutableBufferPointer { buffer -> Int in
            guard let base = buffer.baseAddress else { return 0 }
            return Int(audioUnit?.copyOscillatorFrame(oscillator, samples: base, count: 2048) ?? 0)
        }
        if count <= 0 { return [] }
        return Array(samples.prefix(count))
    }

    var filteredPresets: [(index: Int, category: String, name: String)] {
        let query = presetQuery.trimmingCharacters(in: .whitespacesAndNewlines).lowercased()
        var rows: [(Int, String, String)] = []
        for index in 0..<presetCount {
            let category = presetCategory(index)
            let name = presetName(index)
            if query.isEmpty || name.lowercased().contains(query) || category.lowercased().contains(query) {
                rows.append((index, category, name))
            }
        }
        return rows
    }
}
