#pragma once

#include <string>
#include <utility>
#include <vector>

struct FactoryPresetInfo {
    int number;
    std::string category;
    std::string name;
    std::string displayName;
};

struct PresetPayload {
    std::vector<std::pair<std::string, std::string> > values;
};

class PresetBank {
public:
    PresetBank();
    int count() const;
    const FactoryPresetInfo &preset(int number) const;
    bool loadRepatchXml(const char *xml, std::vector<std::pair<std::string, std::string> > &values) const;
    bool loadPresetJson(const char *json, PresetPayload &payload, std::string &name, std::string &category) const;
    bool loadDirectory(const char *directory);
    const PresetPayload *payload(int number) const;
    int loadedPayloadCount() const;

private:
    std::vector<FactoryPresetInfo> presets_;
    std::vector<PresetPayload> payloads_;
    int loadedPayloads_;
    int indexFor(const std::string &category, const std::string &name) const;
};
