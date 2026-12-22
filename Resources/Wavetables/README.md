# Wavetable resources

Factory Expanse wavetables, including the Exode tables, are not committed here.
Redistribution rights are still being confirmed with the owner.

Milestone 1 generates a small procedural bank at runtime:

- Sine
- Saw
- Square
- Triangle
- Harmonic Morph
- LFO Shapes

`WavetableBank::loadDirectory` loads PCM 16/24/32-bit and 32-bit float WAV files,
including Serum `clm ` frame-size chunks, from a resource directory once those
files are cleared for redistribution. The factory selection order matches
`realtime_controller.lua` and `docs/wavetable_manifest.csv`.
