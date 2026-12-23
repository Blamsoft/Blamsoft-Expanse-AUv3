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
    private let model = ExpansePanelModel()
    #if os(iOS)
    private var host: UIHostingController<AnyView>?
    #else
    private var host: NSHostingController<AnyView>?
    #endif

    public override func viewDidLoad() {
        super.viewDidLoad()
        installPanel()
    }

    public func createAudioUnit(with componentDescription: AudioComponentDescription) throws -> AUAudioUnit {
        let unit = try ExpanseAudioUnit(componentDescription: componentDescription, options: [])
        audioUnit = unit as? ExpanseAudioUnit
        model.attach(audioUnit)
        return unit
    }

    private func installPanel() {
        let root: AnyView
        #if os(iOS)
        root = AnyView(ExpanseiOSPanel(model: model))
        let host = UIHostingController(rootView: root)
        addChild(host)
        host.view.frame = view.bounds
        host.view.autoresizingMask = [.flexibleWidth, .flexibleHeight]
        host.view.backgroundColor = .black
        view.addSubview(host.view)
        host.didMove(toParent: self)
        self.host = host
        #else
        root = AnyView(ExpanseMacPanel(model: model))
        let host = NSHostingController(rootView: root)
        addChild(host)
        host.view.frame = view.bounds
        host.view.autoresizingMask = [.width, .height]
        view.addSubview(host.view)
        self.host = host
        #endif
    }
}
