import CoreAudioKit
import SwiftUI

#if os(iOS)
import UIKit
public typealias ExpansePlatformViewController = AUViewController
#elseif os(macOS)
import AppKit
public typealias ExpansePlatformViewController = AUViewController
#endif

@objc(ExpanseViewController)
public class ExpanseViewController: AUViewController, AUAudioUnitFactory {
    var audioUnit: ExpanseAudioUnit?

    public override func viewDidLoad() {
        super.viewDidLoad()
        #if os(iOS)
        let host = UIHostingController(rootView: ExpanseRootView())
        addChild(host)
        host.view.frame = view.bounds
        host.view.autoresizingMask = [.flexibleWidth, .flexibleHeight]
        view.addSubview(host.view)
        host.didMove(toParent: self)
        #else
        let host = NSHostingController(rootView: ExpanseRootView())
        addChild(host)
        host.view.frame = view.bounds
        host.view.autoresizingMask = [.width, .height]
        view.addSubview(host.view)
        #endif
    }

    public func createAudioUnit(with componentDescription: AudioComponentDescription) throws -> AUAudioUnit {
        let unit = try ExpanseAudioUnit(componentDescription: componentDescription, options: [])
        audioUnit = unit as? ExpanseAudioUnit
        return unit
    }
}

struct ExpanseRootView: View {
    @State private var tab = 0
    private let titles = ["Osc", "Filter/Amp", "Mod", "Seq", "FX", "Presets"]

    var body: some View {
        VStack(spacing: 12) {
            Text("Blamsoft Expanse")
                .font(.headline)
            Picker("Section", selection: $tab) {
                ForEach(0..<titles.count, id: \.self) { index in
                    Text(titles[index]).tag(index)
                }
            }
            .pickerStyle(.segmented)
            Text(sectionBlurb)
                .font(.body)
                .multilineTextAlignment(.center)
                .padding()
            Spacer()
            Text("Milestone 1 panel. Full control layout ships after visual approval.")
                .font(.footnote)
                .foregroundStyle(.secondary)
        }
        .padding()
        #if os(macOS)
        .frame(minWidth: 720, minHeight: 480)
        #endif
    }

    private var sectionBlurb: String {
        switch tab {
        case 0: return "Four wavetable oscillators, position, modifiers, and unison."
        case 1: return "Two filters and two amp envelopes."
        case 2: return "Three mod envelopes, three LFOs, and the 6-row mod matrix."
        case 3: return "Note sequencer and CC sequencer."
        case 4: return "Six reorderable effects: compressor, EQ, distortion, phaser, delay, reverb."
        default: return "Factory preset catalog: 815 names. Patch data is added when redistribution is cleared."
        }
    }
}
