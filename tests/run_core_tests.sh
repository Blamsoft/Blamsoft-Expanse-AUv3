#!/bin/sh
# Host-free Expanse core tests. Linux (clang++/g++) and macOS (clang++).
set -eu
ROOT="$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)"
cd "$ROOT"

CXX="${CXX:-}"
if [ -z "$CXX" ]; then
    if command -v clang++ >/dev/null 2>&1; then
        CXX=clang++
    else
        CXX=g++
    fi
fi

python3 "$ROOT/scripts/generate_params.py"
python3 "$ROOT/scripts/generate_preset_catalog.py"

INCLUDES="
-I$ROOT/ExpanseCore/Host
-I$ROOT/ExpanseCore/DSP
-I$ROOT/ExpanseCore/DSP/Oversampler
-I$ROOT/ExpanseCore/DSP/PolyCV
-I$ROOT/ExpanseCore/Params
-I$ROOT/ExpanseCore/Engine
-I$ROOT/ExpanseCore/Wavetables
-I$ROOT/ExpanseCore/Presets
"

SRCS="
$ROOT/ExpanseCore/Host/ExpanseHost.cpp
$ROOT/ExpanseCore/Host/ExpanseFFT.cpp
$ROOT/ExpanseCore/Params/ExpanseParams.cpp
$ROOT/ExpanseCore/Engine/ExpanseDerived.cpp
$ROOT/ExpanseCore/Engine/ExpanseEngine.cpp
$ROOT/ExpanseCore/Wavetables/WavetableBank.cpp
$ROOT/ExpanseCore/Presets/PresetBank.cpp
$ROOT/ExpanseCore/Presets/FactoryPresetCatalog.cpp
$ROOT/ExpanseCore/DSP/dsp.cpp
$ROOT/ExpanseCore/DSP/voice.cpp
$ROOT/ExpanseCore/DSP/oscillators.cpp
$ROOT/ExpanseCore/DSP/wavetables.cpp
$ROOT/ExpanseCore/DSP/envelope.cpp
$ROOT/ExpanseCore/DSP/lfos.cpp
$ROOT/ExpanseCore/DSP/note_seq.cpp
$ROOT/ExpanseCore/DSP/cc_seq.cpp
$ROOT/ExpanseCore/DSP/routing.cpp
$ROOT/ExpanseCore/DSP/vcf.cpp
$ROOT/ExpanseCore/DSP/effects.cpp
$ROOT/ExpanseCore/DSP/distortion.cpp
$ROOT/ExpanseCore/DSP/compressor.cpp
$ROOT/ExpanseCore/DSP/eq.cpp
$ROOT/ExpanseCore/DSP/phaser.cpp
$ROOT/ExpanseCore/DSP/delay.cpp
$ROOT/ExpanseCore/DSP/reverb.cpp
$ROOT/ExpanseCore/DSP/resample.cpp
$ROOT/ExpanseCore/DSP/circular_mono.cpp
$ROOT/ExpanseCore/DSP/debug.cpp
$ROOT/ExpanseCore/DSP/Oversampler/circular.cpp
$ROOT/ExpanseCore/DSP/PolyCV/PolyCV.cpp
$ROOT/tests/expanse_core_tests.cpp
"

SANITIZE=""
if [ "${EXPANSE_SANITIZE:-1}" = "1" ]; then
    # The imported DSP RNG and fastpow2 rely on signed wrap and float-to-int
    # conversion. Keep ASan/UBSan, but allow those original behaviors.
    SANITIZE="-fsanitize=address,undefined -fno-sanitize=signed-integer-overflow,float-cast-overflow -fno-omit-frame-pointer"
fi

# shellcheck disable=SC2086
"$CXX" -std=c++17 -O1 -g $SANITIZE $INCLUDES $SRCS -lm -o /tmp/expanse_core_tests
# The imported Reason DSP allocates most objects with new and historically had
# no teardown, because Reason never destroyed the device instance. ASan still
# checks bounds and use-after-free. Leak detection stays off until every nested
# DSP object has a destructor.
ASAN_OPTIONS="${ASAN_OPTIONS:-detect_leaks=0}" /tmp/expanse_core_tests
