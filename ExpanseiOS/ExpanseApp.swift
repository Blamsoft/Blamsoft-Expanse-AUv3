import SwiftUI

@main
struct ExpanseApp: App {
    var body: some Scene {
        WindowGroup {
            VStack(spacing: 16) {
                Text("Expanse Hyperwave Synthesizer")
                    .font(.title)
                Text("Open Expanse as an Audio Unit instrument in GarageBand, AUM, or another AUv3 host.")
                    .multilineTextAlignment(.center)
                Text("Bundle ID com.blamsoft.Expanse")
                    .font(.footnote)
                    .foregroundStyle(.secondary)
            }
            .padding()
        }
    }
}
