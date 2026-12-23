# Wavetable resources

All 68 Expanse factory wavetables are committed here under the repository MIT
license: 67 oscillator tables plus `LFO Shapes.wav`.

The loader accepts 16-bit PCM and 32-bit float WAV files whose sample count is a
multiple of 2048. A Serum `clm ` chunk is read for the frame size and
interpolation flags, which is how `LFO Shapes.wav` is identified.

If a factory file is absent, Expanse falls back to the procedural tables for
that slot: Sine, Saw, Square, Triangle, Harmonic Morph, and LFO Shapes. Select
indices stay aligned with `realtime_controller.lua`.
