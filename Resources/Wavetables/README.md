# Wavetable resources

Factory Expanse wavetables, including the Exode tables, are not committed here.
Redistribution rights are still being confirmed with the owner.

Place the 67 oscillator WAV files and `LFO Shapes.wav` in this folder when they
are cleared. The loader accepts 16-bit PCM and 32-bit float WAV files whose
sample count is a multiple of 2048. A Serum `clm ` chunk is read for the frame
size and interpolation flags, which is how `LFO Shapes.wav` is identified.

If this folder is missing or a factory file is absent, Expanse falls back to
the procedural tables: Sine, Saw, Square, Triangle, Harmonic Morph, and LFO
Shapes. Select indices stay aligned with `realtime_controller.lua`.
