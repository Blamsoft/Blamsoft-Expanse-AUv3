#include "ExpanseEngine.h"
#include "ExpanseHost.h"
#include "WavetableBank.h"
#include "PresetBank.h"
#include "ExpanseParams.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

static int gFails = 0;

static void expect(bool cond, const char *msg) {
    if (!cond) {
        std::fprintf(stderr, "FAIL: %s\n", msg);
        gFails++;
    } else {
        std::printf("ok: %s\n", msg);
    }
}

static bool finite_buffer(const std::vector<float> &buf) {
    for (float s : buf) {
        if (!std::isfinite(s)) return false;
        if (std::fabs(s) > 8.0f) return false;
    }
    return true;
}

static float rms(const std::vector<float> &buf) {
    double acc = 0.0;
    for (float s : buf) acc += (double)s * (double)s;
    return (float)std::sqrt(acc / (double)buf.size());
}

static float max_jump(const std::vector<float> &buf) {
    float m = 0.0f;
    for (size_t i = 1; i < buf.size(); i++) {
        float d = std::fabs(buf[i] - buf[i - 1]);
        if (d > m) m = d;
    }
    return m;
}

static void test_fft() {
    const int order = 11;
    const int n = 1 << order;
    std::vector<float> original(n), data(n);
    for (int i = 0; i < n; i++) {
        original[i] = std::sin(2.0f * 3.14159265f * 3.0f * (float)i / (float)n) + 0.25f;
        data[i] = original[i];
    }
    JBox_FFTRealForward(order, data.data());
    // Packing: DC at [0], Nyquist at [1], bin 3 near [6]/[7].
    expect(std::fabs(data[0] - 0.25f * n) < 1.0f, "FFT DC packing/scale");
    float bin3 = std::sqrt(data[6] * data[6] + data[7] * data[7]);
    expect(bin3 > 0.4f * n, "FFT sine bin magnitude");
    JBox_FFTRealInverse(order, data.data());
    float err = 0.0f;
    for (int i = 0; i < n; i++) {
        float d = std::fabs(data[i] - original[i]);
        if (d > err) err = d;
    }
    expect(err < 1.0e-4f, "FFT round-trip scaling");

    // Smaller table sizes used by wavetable processing: orders 9, 10, 11.
    for (int o = 9; o <= 11; o++) {
        int m = 1 << o;
        std::vector<float> a(m), b(m);
        for (int i = 0; i < m; i++) {
            a[i] = (i & 1) ? -0.3f : 0.7f;
            b[i] = a[i];
        }
        JBox_FFTRealForward(o, b.data());
        JBox_FFTRealInverse(o, b.data());
        float e = 0.0f;
        for (int i = 0; i < m; i++) e = std::max(e, std::fabs(a[i] - b[i]));
        char msg[64];
        std::snprintf(msg, sizeof(msg), "FFT round-trip order %d", o);
        expect(e < 1.0e-4f, msg);
    }
}

static std::vector<float> render_sequence(ExpanseEngine &engine, const std::vector<int> &blocks, int total) {
    std::vector<float> out(total, 0.0f);
    std::vector<float> right(total, 0.0f);
    int pos = 0;
    size_t bi = 0;
    engine.noteOn(0, 60, 100);
    while (pos < total) {
        int n = blocks[bi % blocks.size()];
        if (n > total - pos) n = total - pos;
        engine.render(out.data() + pos, right.data() + pos, n);
        pos += n;
        bi++;
    }
    engine.noteOff(0, 60, 0);
    return out;
}

static void test_staging() {
    const int total = 2048;
    ExpanseEngine ref;
    ref.prepare(44100.0, 1024);
    std::vector<int> refBlocks;
    refBlocks.push_back(64);
    std::vector<float> reference = render_sequence(ref, refBlocks, total);
    expect(finite_buffer(reference), "reference render finite");
    expect(rms(reference) > 1.0e-4f, "reference render has audio");

    const int sizes[] = {1, 13, 32, 64, 65, 128, 256, 512, 1024, 7, 37, 100, 127, 511};
    for (int size : sizes) {
        ExpanseEngine engine;
        engine.prepare(44100.0, 1024);
        std::vector<int> blocks;
        blocks.push_back(size);
        std::vector<float> got = render_sequence(engine, blocks, total);
        float maxDiff = 0.0f;
        for (int i = 0; i < total; i++) {
            float d = std::fabs(got[i] - reference[i]);
            if (d > maxDiff) maxDiff = d;
        }
        char msg[96];
        std::snprintf(msg, sizeof(msg), "staging block size %d matches 64-sample grid", size);
        expect(maxDiff < 1.0e-5f, msg);
        expect(finite_buffer(got), "staging output finite");
    }

    ExpanseEngine mixed;
    mixed.prepare(48000.0, 1024);
    std::vector<int> mixedBlocks;
    mixedBlocks.push_back(1);
    mixedBlocks.push_back(13);
    mixedBlocks.push_back(65);
    mixedBlocks.push_back(7);
    mixedBlocks.push_back(128);
    std::vector<float> mixedOut = render_sequence(mixed, mixedBlocks, total);
    expect(finite_buffer(mixedOut), "mixed odd buffer sizes finite");
    expect(max_jump(mixedOut) < 1.5f, "mixed buffer sizes have no discontinuity spike");
}

static void test_automation_splits() {
    ExpanseEngine engine;
    engine.prepare(44100.0, 512);
    engine.noteOn(0, 64, 110);
    std::vector<float> out(512), right(512);
    engine.setParameterAt(0, "volume", 0.4f);
    engine.render(out.data(), right.data(), 65);
    engine.setParameterAt(1, "osc1_wavetable_position", 0.2f);
    engine.setParameterAt(63, "filter1_frequency", 0.4f);
    engine.render(out.data() + 65, right.data() + 65, 64);
    engine.setParameterAt(64, "osc1_mix", 0.8f);
    engine.render(out.data() + 129, right.data() + 129, 383);
    engine.noteOff(0, 64, 0);
    std::vector<float> all(out.begin(), out.end());
    expect(finite_buffer(all), "automation splits finite");
    expect(max_jump(all) < 1.5f, "automation splits no crackle spike");
}

static void test_sample_rates() {
    const double rates[] = {44100.0, 48000.0, 88200.0, 96000.0};
    for (double rate : rates) {
        ExpanseEngine engine;
        engine.prepare(rate, 512);
        engine.noteOn(0, 57, 100);
        std::vector<float> l(1024), r(1024);
        engine.render(l.data(), r.data(), 333);
        engine.render(l.data() + 333, r.data() + 333, 691);
        engine.reset();
        engine.noteOn(0, 57, 100);
        engine.render(l.data(), r.data(), 1024);
        char msg[80];
        std::snprintf(msg, sizeof(msg), "sample rate %.0f finite after reset", rate);
        expect(finite_buffer(l) && finite_buffer(r), msg);
        expect(rms(l) > 1.0e-5f, "sample rate render has audio");
    }
}

static void test_polyphony_and_matrix_fx() {
    ExpanseEngine engine;
    engine.prepare(44100.0, 4096);
    engine.setParameter("polyphony", 11); // 12 voices
    engine.setParameter("osc1_mix", 1.0f);
    engine.setParameter("osc2_mix", 0.7f);
    engine.setParameter("osc3_mix", 0.5f);
    engine.setParameter("osc4_mix", 0.4f);
    engine.setParameter("osc2_wavetable_select", 1);
    engine.setParameter("osc3_wavetable_select", 2);
    engine.setParameter("osc4_wavetable_select", 3);
    engine.setParameter("row1_source_select", 1);
    engine.setParameter("row1_destination1_select", 1);
    engine.setParameter("row1_destination1_amount", 0.6f);
    engine.setParameter("fx_comp_enable", 1);
    engine.setParameter("fx_eq_enable", 1);
    engine.setParameter("fx_dist_enable", 1);
    engine.setParameter("fx_phaser_enable", 1);
    engine.setParameter("fx_delay_enable", 1);
    engine.setParameter("fx_reverb_enable", 1);
    engine.setParameter("fx_comp_slot", 0);
    engine.setParameter("fx_eq_slot", 1);
    engine.setParameter("fx_dist_slot", 2);
    engine.setParameter("fx_phaser_slot", 3);
    engine.setParameter("fx_delay_slot", 4);
    engine.setParameter("fx_reverb_slot", 5);
    engine.setParameter("fx_delay_mix", 0.2f);
    engine.setParameter("fx_reverb_mix", 0.2f);
    for (int i = 0; i < 12; i++) {
        engine.noteOn(i, 48 + i, 90);
    }
    std::vector<float> l(4096), r(4096);
    engine.render(l.data(), r.data(), 4096);
    expect(finite_buffer(l) && finite_buffer(r), "12-voice + 4 osc + matrix + 6 FX finite");
    expect(rms(l) > 1.0e-5f, "polyphony render has audio");
    for (int i = 0; i < 12; i++) engine.noteOff(0, 48 + i, 0);
}

static void test_state() {
    expect(kExpanseDocumentPropertyCount == 499, "499 document properties");
    ExpanseEngine engine;
    engine.prepare(44100.0, 128);
    engine.setParameter("volume", 0.33f);
    engine.setParameter("polyphony", 5);
    engine.setParameter("osc1_wavetable_select", 4);
    engine.setStringProperty("osc1_magnitudes", "7f000000");
    ExpanseStateBlob saved;
    expect(engine.saveState(saved), "save state");
    expect(saved.numbers.size() + saved.strings.size() >= 490, "state holds document properties");
    engine.setParameter("volume", 0.9f);
    engine.setParameter("polyphony", 0);
    ExpanseStateBlob changed;
    engine.saveState(changed);
    expect(engine.loadState(saved), "restore state");
    expect(std::fabs(engine.parameter("volume") - 0.33f) < 1.0e-6f, "volume restored by identifier");
    expect(std::fabs(engine.parameter("polyphony") - 5.0f) < 1.0e-6f, "polyphony restored by identifier");
    expect(std::strcmp(engine.stringProperty("osc1_magnitudes"), "7f000000") == 0, "string property restored");
    engine.noteOn(0, 60, 100);
    std::vector<float> l(512), r(512);
    engine.render(l.data(), r.data(), 512);
    expect(finite_buffer(l), "post-restore render finite");
}

static void test_wavetables_and_presets() {
    WavetableBank bank;
    expect(bank.factoryFileCount() == 67, "67 oscillator factory names");
    expect(bank.tableForSelect(0) != NULL, "procedural table available");
    expect(bank.lfoShapes() != NULL && bank.lfoShapes()->samples.size() == 128 * 2048, "LFO shapes table");
    PresetBank presets;
    expect(presets.count() == 815, "815 factory preset catalog entries");
    ExpanseEngine engine;
    expect(engine.factoryPresetCount() == 815, "engine exposes 815 presets");
    expect(engine.loadPreset(0), "load catalog preset 0");
    const char *xml =
        "<JukeboxPatch version=\"1.0\">\r\n"
        "<DeviceNameInEnglish>Expanse</DeviceNameInEnglish>\r\n"
        "<Properties>\r\n"
        "<Object name=\"custom_properties\">\r\n"
        "<Value property=\"volume\" type=\"number\">0.42</Value>\r\n"
        "<Value property=\"polyphony\" type=\"number\">3</Value>\r\n"
        "</Object>\r\n"
        "</Properties>\r\n"
        "</JukeboxPatch>\r\n";
    expect(engine.loadRepatch(xml), "parse CRLF repatch");
    expect(std::fabs(engine.parameter("volume") - 0.42f) < 1.0e-5f, "repatch volume applied");
}

int main() {
    test_fft();
    test_staging();
    test_automation_splits();
    test_sample_rates();
    test_polyphony_and_matrix_fx();
    test_state();
    test_wavetables_and_presets();
    if (gFails) {
        std::fprintf(stderr, "%d checks failed\n", gFails);
        return 1;
    }
    std::printf("all checks passed\n");
    return 0;
}
