# Preset resources

Factory Expanse preset payloads are not committed here. Redistribution is still
being confirmed with the owner.

When the converted bank is cleared, place one JSON file per preset under the
category folders:

- `Bass/`
- `Lead/`
- `Pad/`
- `Pluck/`
- `Polysynth/`
- `Rhythmic/`
- `Seq/`
- `Sfx/`

Each file uses the preset name, for example `Bass/Acid Bass -EX.json`:

```json
{
  "name": "Acid Bass -EX",
  "category": "Bass",
  "parameters": {
    "volume": 0.7
  },
  "strings": {
    "osc1_magnitudes": "7f000000"
  }
}
```

`parameters` and `strings` may contain any of the 499 document properties from
`docs/expanse_properties.csv`. Properties omitted from a file take the
motherboard default. Preset numbers stay tied to the compiled catalog order
(Bass, Lead, Pad, Pluck, Polysynth, Rhythmic, Seq, Sfx, then name), not to the
order of files on disk.

Until those JSON files are present, the audio unit still lists all 815 catalog
names and loads motherboard defaults for a selected preset.
