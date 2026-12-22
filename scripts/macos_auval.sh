#!/bin/bash
# Build the native macOS AUv3, validate it with auval, and run the shared DSP tests.
# Component type / subtype / manufacturer: aumu / xpns / Blam.
set -euo pipefail

ROOT="$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)"
cd "$ROOT"

echo "---- host-free DSP tests ----"
bash "$ROOT/tests/run_core_tests.sh"

if ! command -v xcodegen >/dev/null 2>&1; then
    echo "xcodegen is required to generate Expanse.xcodeproj"
    exit 1
fi
xcodegen generate

echo "---- macOS app ----"
DERIVED="$ROOT/build/macos"
rm -rf "$DERIVED"
xcodebuild \
    -project "$ROOT/Expanse.xcodeproj" \
    -scheme ExpanseMac \
    -configuration Debug \
    -destination "platform=macOS" \
    -derivedDataPath "$DERIVED" \
    build \
    CODE_SIGN_IDENTITY="-" \
    CODE_SIGN_STYLE=Manual \
    ENABLE_HARDENED_RUNTIME=NO

APP="$(find "$DERIVED" -type d -name 'ExpanseMac.app' | head -n 1)"
if [ -z "$APP" ]; then
    echo "ExpanseMac.app was not produced"
    exit 1
fi
echo "Built $APP"

STAGE="${RUNNER_TEMP:-/tmp}/ExpanseMac.app"
rm -rf "$STAGE"
cp -R "$APP" "$STAGE"
EXT="$STAGE/Contents/PlugIns/ExpanseMacExtension.appex"
if [ ! -d "$EXT" ]; then
    echo "Audio Unit extension was not embedded"
    find "$STAGE" -maxdepth 4 -type d -print
    exit 1
fi
codesign --force --sign - \
    --entitlements "$ROOT/ExpanseMac/ExpanseMacExtension.entitlements" \
    "$EXT"
codesign --force --sign - \
    --entitlements "$ROOT/ExpanseMac/ExpanseMac.entitlements" \
    "$STAGE"

pluginkit -a -v "$EXT" || true
killall -9 AudioComponentRegistrar >/dev/null 2>&1 || true
sleep 2

set +e
perl -e 'alarm 180; exec @ARGV' auval -v aumu xpns Blam
status=$?
set -e
if [ "$status" -ne 0 ]; then
    echo "---- auval -a (Expanse / Blam) ----"
    auval -a 2>/dev/null | grep -i -e expanse -e Blam -e xpns || true
    echo "---- pluginkit ----"
    pluginkit -m -A -v 2>/dev/null | grep -i -e expanse -e blamsoft || true
    echo "---- extension signature ----"
    codesign -d --entitlements :- "$EXT" || true
    exit "$status"
fi
echo "auval passed"
