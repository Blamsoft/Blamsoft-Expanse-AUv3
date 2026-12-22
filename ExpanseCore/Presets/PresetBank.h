#pragma once

#include <string>
#include <vector>

struct FactoryPresetInfo {
    int number;
    std::string category;
    std::string name;
    std::string displayName;
};

class PresetBank {
public:
    PresetBank();
    int count() const;
    const FactoryPresetInfo &preset(int number) const;
    bool loadRepatchXml(const char *xml, std::vector<std::pair<std::string, std::string> > &values) const;

private:
    std::vector<FactoryPresetInfo> presets_;
};
