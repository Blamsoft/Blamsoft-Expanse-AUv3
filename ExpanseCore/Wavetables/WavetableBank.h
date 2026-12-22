#pragma once

#include <stdint.h>
#include <string>
#include <vector>

struct WavetablePcm {
    std::string name;
    std::vector<float> samples; // mono
    int sampleRate;
    int frameSize; // typically 2048
};

class WavetableBank {
public:
    WavetableBank();
    void loadProceduralTables();
    bool loadWavFile(const char *path, WavetablePcm &out) const;
    bool loadDirectory(const char *directory);
    const WavetablePcm *tableForSelect(int select) const;
    const WavetablePcm *lfoShapes() const;
    int factoryFileCount() const;
    const char *factoryFileName(int index) const;

private:
    std::vector<WavetablePcm> tables_;
    WavetablePcm lfo_;
    std::vector<std::string> factoryNames_;
    void generateOscTable(WavetablePcm &table, int kind) const;
    void generateLfoTable(WavetablePcm &table) const;
};
