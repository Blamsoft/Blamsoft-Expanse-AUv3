import SwiftUI

enum ExpanseTheme {
    static let background = Color(red: 0.07, green: 0.08, blue: 0.10)
    static let panel = Color(red: 0.12, green: 0.13, blue: 0.16)
    static let panelRaised = Color(red: 0.16, green: 0.17, blue: 0.21)
    static let stroke = Color.white.opacity(0.08)
    static let text = Color(red: 0.93, green: 0.94, blue: 0.96)
    static let muted = Color(red: 0.62, green: 0.66, blue: 0.72)
    static let accent = Color(red: 0.86, green: 0.64, blue: 0.32)
    static let accentSoft = Color(red: 0.86, green: 0.64, blue: 0.32).opacity(0.22)
}

struct ExpansePanelBackground: ViewModifier {
    func body(content: Content) -> some View {
        content
            .background(ExpanseTheme.background)
            .preferredColorScheme(.dark)
    }
}

struct ExpanseSection<Content: View>: View {
    let title: String
    let content: Content

    init(_ title: String, @ViewBuilder content: () -> Content) {
        self.title = title
        self.content = content()
    }

    var body: some View {
        VStack(alignment: .leading, spacing: 10) {
            Text(title.uppercased())
                .font(.system(size: 11, weight: .semibold, design: .rounded))
                .foregroundColor(ExpanseTheme.accent)
                .tracking(0.8)
            content
        }
        .padding(12)
        .background(ExpanseTheme.panel)
        .overlay(RoundedRectangle(cornerRadius: 12).stroke(ExpanseTheme.stroke, lineWidth: 1))
        .cornerRadius(12)
    }
}

struct ExpanseKnob: View {
    @ObservedObject var model: ExpansePanelModel
    let identifier: String
    let title: String
    var compact: Bool = false

    var body: some View {
        let range = model.range(identifier)
        let value = model.value(identifier)
        VStack(spacing: compact ? 4 : 6) {
            Text(title)
                .font(.system(size: compact ? 10 : 11, weight: .medium))
                .foregroundColor(ExpanseTheme.muted)
                .lineLimit(1)
            ZStack {
                Circle()
                    .stroke(ExpanseTheme.panelRaised, lineWidth: compact ? 5 : 7)
                Circle()
                    .trim(from: 0, to: CGFloat(normalized(value, range)))
                    .stroke(ExpanseTheme.accent, style: StrokeStyle(lineWidth: compact ? 5 : 7, lineCap: .round))
                    .rotationEffect(.degrees(-90))
                Text(model.displayValue(identifier))
                    .font(.system(size: compact ? 10 : 12, weight: .semibold, design: .monospaced))
                    .foregroundColor(ExpanseTheme.text)
            }
            .frame(width: compact ? 54 : 68, height: compact ? 54 : 68)
            .contentShape(Circle())
            .gesture(
                DragGesture(minimumDistance: 0)
                    .onChanged { drag in
                        let span = range.upperBound - range.lowerBound
                        let delta = Float(-drag.translation.height / 140) * span
                        model.setValue(identifier, value + delta)
                    }
            )
        }
        .frame(minWidth: compact ? 64 : 78)
        .accessibilityLabel(title)
    }

    private func normalized(_ value: Float, _ range: ClosedRange<Float>) -> Float {
        let span = range.upperBound - range.lowerBound
        guard span > 0 else { return 0 }
        return min(max((value - range.lowerBound) / span, 0), 1)
    }
}

struct ExpanseToggle: View {
    @ObservedObject var model: ExpansePanelModel
    let identifier: String
    let title: String

    var body: some View {
        Button(action: {
            model.setValue(identifier, model.value(identifier) >= 0.5 ? 0 : 1)
        }) {
            HStack(spacing: 8) {
                Circle()
                    .fill(model.value(identifier) >= 0.5 ? ExpanseTheme.accent : ExpanseTheme.panelRaised)
                    .frame(width: 10, height: 10)
                Text(title)
                    .font(.system(size: 12, weight: .medium))
                    .foregroundColor(ExpanseTheme.text)
            }
            .padding(.horizontal, 10)
            .padding(.vertical, 8)
            .background(ExpanseTheme.panelRaised)
            .cornerRadius(8)
        }
        .buttonStyle(.plain)
    }
}

struct WavetableScope: View {
    let samples: [Float]
    let title: String

    var body: some View {
        VStack(alignment: .leading, spacing: 6) {
            Text(title)
                .font(.system(size: 11, weight: .medium))
                .foregroundColor(ExpanseTheme.muted)
            Canvas { context, size in
                guard samples.count > 1 else { return }
                var path = Path()
                for index in samples.indices {
                    let x = size.width * CGFloat(index) / CGFloat(samples.count - 1)
                    let y = size.height * (0.5 - CGFloat(samples[index]) * 0.42)
                    if index == 0 {
                        path.move(to: CGPoint(x: x, y: y))
                    } else {
                        path.addLine(to: CGPoint(x: x, y: y))
                    }
                }
                context.stroke(path, with: .color(ExpanseTheme.accent), lineWidth: 1.5)
            }
            .frame(height: 88)
            .background(Color.black.opacity(0.35))
            .cornerRadius(8)
        }
    }
}

struct PresetBrowser: View {
    @ObservedObject var model: ExpansePanelModel

    var body: some View {
        VStack(alignment: .leading, spacing: 8) {
            TextField("Search presets", text: $model.presetQuery)
                .textFieldStyle(.roundedBorder)
            ScrollView {
                LazyVStack(alignment: .leading, spacing: 4) {
                    ForEach(model.filteredPresets, id: \.index) { row in
                        Button(action: { model.selectPreset(row.index) }) {
                            HStack {
                                Text(row.category)
                                    .font(.system(size: 11, weight: .semibold))
                                    .foregroundColor(ExpanseTheme.accent)
                                    .frame(width: 78, alignment: .leading)
                                Text(row.name)
                                    .font(.system(size: 13))
                                    .foregroundColor(ExpanseTheme.text)
                                    .lineLimit(1)
                                Spacer()
                            }
                            .padding(.horizontal, 8)
                            .padding(.vertical, 7)
                            .background(row.index == model.currentPresetIndex ? ExpanseTheme.accentSoft : Color.clear)
                            .cornerRadius(6)
                        }
                        .buttonStyle(.plain)
                    }
                }
            }
        }
    }
}
