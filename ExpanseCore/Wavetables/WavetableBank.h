#pragma once

#include <stdint.h>
#include <string>
#include <vector>

struct WavetablePcm {
    std::string name;
    std::vector<float> samples; // mono
    int sampleRate;
    int frameSize; // 2048 for Expanse and Serum tables
    int frameCount;
    bool hasSerumChunk;
    int serumInterpolation; // 0 none, 1 linear, 2/3/4 spectral
    bool serumFactory;
    std::string serumComment;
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
    int loadedFactoryFileCount() const;
    bool usingFactoryTables() const;

private:
    std::vector<WavetablePcm> tables_;
    std::vector<WavetablePcm> procedural_;
    WavetablePcm lfo_;
    WavetablePcm proceduralLfo_;
    std::vector<std::string> factoryNames_;
    int loadedFactoryFiles_;
    void generateOscTable(WavetablePcm &table, int kind) const;
    void generateLfoTable(WavetablePcm &table) const;
};
