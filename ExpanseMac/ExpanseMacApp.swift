import SwiftUI

@main
struct ExpanseMacApp: App {
    var body: some Scene {
        WindowGroup {
            VStack(alignment: .leading, spacing: 12) {
                Text("Expanse Hyperwave Synthesizer")
                    .font(.largeTitle)
                Text("Native macOS AUv3 instrument. Load Blamsoft: Expanse in Logic Pro or another Audio Unit host.")
                Text("Bundle ID com.blamsoft.ExpanseMac")
                    .foregroundStyle(.secondary)
            }
            .padding(32)
            .frame(minWidth: 640, minHeight: 420)
        }
    }
}
