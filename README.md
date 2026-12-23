# Expanse Hyperwave Synthesizer (iOS and macOS AUv3)

Source for **Expanse Hyperwave Synthesizer**, an Audio Unit v3 (AUv3) instrument app for iOS/iPadOS and macOS by [Blamsoft, Inc.](https://blamsoft.com), released under the MIT license.

Expanse is Blamsoft's wavetable synthesizer for Reason (source: [Blamsoft/Blamsoft-Expanse-RE](https://github.com/Blamsoft/Blamsoft-Expanse-RE)). This repository ports that engine to Apple platforms:

- **One shared C++ DSP and preset core** (`ExpanseCore/`), with no Reason SDK dependency.
- **Separate iOS and macOS app + AUv3 extension targets** that share the core but have their own UI: a touch-first tabbed UI on iOS/iPadOS, and a resizable desktop UI on macOS.
- Audio Unit component: type `aumu`, subtype `xpns`, manufacturer `Blam`.
- Host-free tests: `bash tests/run_core_tests.sh`.
- Xcode project: `xcodegen generate` from `project.yml`.

> Status: Milestone 2. WAV and JSON bank loaders, plus separate iOS and macOS panels, are in place. All 68 factory wavetables and 815 factory presets are committed under the MIT license. The panels still need visual approval before shipping.

## Documents

| File | Purpose |
| --- | --- |
| [ARCHITECTURE.md](ARCHITECTURE.md) | Engineering spec for the port: core design, Reason SDK removal, buffer handling, state and preset handling, targets, tests, CI |
| [docs/expanse_properties.csv](docs/expanse_properties.csv) | Every Reason motherboard property of Expanse 3.2.0d1 (name, owner, type, tag, default, steps, UI name) |
| [docs/wavetable_manifest.csv](docs/wavetable_manifest.csv) | The 68 factory wavetable files (67 wavetables + LFO shapes) and where they are stored |
| [docs/factory_presets_manifest.csv](docs/factory_presets_manifest.csv) | The 815 factory presets by category, with the device version each was saved with |

## Reference projects

- [Blamsoft/Blamsoft-Expanse-RE](https://github.com/Blamsoft/Blamsoft-Expanse-RE): the Reason Rack Extension source that holds the DSP.
- [Blamsoft/Blamsoft-VikingSynth-AUv3](https://github.com/Blamsoft/Blamsoft-VikingSynth-AUv3): Blamsoft's AUv3 instrument (`aumu`) conventions.
- [Blamsoft/Blamsoft-ZeroReverb-AUv3](https://github.com/Blamsoft/Blamsoft-ZeroReverb-AUv3) (branch `cursor/zeroreverb-stage2-alpha-91c4`, PR #1): iOS + native macOS AUv3 in one Xcode project, host-free kernel tests, `auval` CI and TestFlight workflows.

## License

Blamsoft's code is released under the [MIT License](LICENSE). The Reason Studios Rack Extension (Jukebox) SDK is not part of this repository and must not be added to it.

---

Prepared by Blamsoft AI Assistant.
