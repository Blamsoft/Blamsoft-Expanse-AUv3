# DSP source provenance

Imported from the public MIT repository
[Blamsoft/Blamsoft-Expanse-RE](https://github.com/Blamsoft/Blamsoft-Expanse-RE)
at commit `788f1d1e7635315bf4623e3db730178175898b71`.

`main.cpp` was not copied. Its Reason host glue is reimplemented in `ExpanseCore/Engine`.

No Reason Studios SDK files (`Jukebox.h`, `JukeboxTypes.h`, SDK libraries) are included.
`#include "Jukebox.h"` was replaced with the Blamsoft host header `ExpanseHost.h`.
`debug.h` no longer includes `<asl.h>`.

## Files

RackExtension DSP:

- `cc_seq.cpp/.h`, `circular_mono.cpp/.h`, `blam_complex.h` (renamed from `complex.h` so Apple SDK modules are not shadowed)
- `compressor.cpp/.h`, `debug.cpp/.h`, `delay.cpp/.h`, `distortion.cpp/.h`
- `dsp.cpp/.h`, `effects.cpp/.h`, `envelope.cpp/.h`, `eq.cpp/.h`
- `lfos.cpp/.h`, `note_seq.cpp/.h`, `oscillators.cpp/.h`, `outputs.h`
- `packed.h`, `phaser.cpp/.h`, `properties.h`, `resample.cpp/.h`
- `reverb.cpp/.h`, `routing.cpp/.h`, `simd.h`, `sin.h`, `tan.h`, `tanh.h`
- `vcf.cpp/.h`, `voice.cpp/.h`, `wavetables.cpp/.h`

Oversampler:

- `circular.cpp/.h`, `oversample.h`, `simd.h`

PolyCV reference implementation (Blamsoft MIT):

- `PolyCV.cpp/.h`
