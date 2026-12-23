# Preset resources

All 815 Expanse factory presets are committed here under the repository MIT
license. Each preset is one JSON file in its category folder:

- `Bass/`
- `Lead/`
- `Pad/`
- `Pluck/`
- `Polysynth/`
- `Rhythmic/`
- `Seq/`
- `Sfx/`

Each file uses the preset name, for example `Bass/Acid Bass -EX.json`. The
converted files include `parameters`, `booleans`, and `strings` for the document
properties, plus metadata such as `missingProperties` and `userSamples`.
Properties omitted from a file take the motherboard default. Preset numbers stay
tied to the compiled catalog order (Bass, Lead, Pad, Pluck, Polysynth, Rhythmic,
Seq, Sfx, then name), not to the order of files on disk.
