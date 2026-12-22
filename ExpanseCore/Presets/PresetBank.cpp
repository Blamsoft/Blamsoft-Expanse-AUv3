#include "PresetBank.h"

#include <algorithm>
#include <fstream>
#include <sstream>
#include <utility>

// Catalog of the 815 factory presets. The .repatch payloads stay out of this
// public repo until redistribution is confirmed. Numbers follow ARCHITECTURE.md:
// category order Bass, Lead, Pad, Pluck, Polysynth, Rhythmic, Seq, Sfx, then name.
PresetBank::PresetBank() {
    const char *paths[] = {
        "docs/factory_presets_manifest.csv",
        "../docs/factory_presets_manifest.csv",
        "../../docs/factory_presets_manifest.csv"
    };
    std::ifstream in;
    for (const char *path : paths) {
        in.open(path);
        if (in) break;
        in.clear();
    }
    std::vector<FactoryPresetInfo> raw;
    if (in) {
        std::string line;
        std::getline(in, line); // header
        while (std::getline(in, line)) {
            if (line.empty()) continue;
            // CSV: "category","preset",...
            std::vector<std::string> cols;
            std::string cur;
            bool quoted = false;
            for (size_t i = 0; i < line.size(); i++) {
                char c = line[i];
                if (c == '"') {
                    quoted = !quoted;
                } else if (c == ',' && !quoted) {
                    cols.push_back(cur);
                    cur.clear();
                } else {
                    cur.push_back(c);
                }
            }
            cols.push_back(cur);
            if (cols.size() < 2) continue;
            FactoryPresetInfo info;
            info.category = cols[0];
            info.name = cols[1];
            info.displayName = info.category + ": " + info.name;
            raw.push_back(info);
        }
    }
    const char *order[] = {"Bass", "Lead", "Pad", "Pluck", "Polysynth", "Rhythmic", "Seq", "Sfx"};
    auto rank = [&](const std::string &category) {
        for (int i = 0; i < 8; i++) {
            if (category == order[i]) return i;
        }
        return 99;
    };
    std::sort(raw.begin(), raw.end(), [&](const FactoryPresetInfo &a, const FactoryPresetInfo &b) {
        int ra = rank(a.category);
        int rb = rank(b.category);
        if (ra != rb) return ra < rb;
        return a.name < b.name;
    });
    for (size_t i = 0; i < raw.size(); i++) {
        raw[i].number = (int)i;
        presets_.push_back(raw[i]);
    }
}

int PresetBank::count() const {
    return (int)presets_.size();
}

const FactoryPresetInfo &PresetBank::preset(int number) const {
    static FactoryPresetInfo empty;
    if (number < 0 || number >= (int)presets_.size()) {
        return empty;
    }
    return presets_[number];
}

static std::string xml_unescape_line_endings(const std::string &xml) {
    std::string out;
    out.reserve(xml.size());
    for (size_t i = 0; i < xml.size(); i++) {
        if (xml[i] == '\r') continue;
        out.push_back(xml[i]);
    }
    return out;
}

bool PresetBank::loadRepatchXml(const char *xml, std::vector<std::pair<std::string, std::string> > &values) const {
    values.clear();
    if (!xml) return false;
    std::string text = xml_unescape_line_endings(xml);
    size_t custom = text.find("custom_properties");
    if (custom == std::string::npos) return false;
    size_t pos = custom;
    while (true) {
        size_t valuePos = text.find("<Value ", pos);
        if (valuePos == std::string::npos) break;
        size_t end = text.find("</Value>", valuePos);
        if (end == std::string::npos) break;
        std::string tag = text.substr(valuePos, end - valuePos);
        size_t p = tag.find("property=\"");
        if (p == std::string::npos) {
            pos = end + 8;
            continue;
        }
        p += 10;
        size_t p2 = tag.find('"', p);
        std::string name = tag.substr(p, p2 - p);
        size_t gt = tag.find('>');
        std::string value = gt == std::string::npos ? "" : tag.substr(gt + 1);
        values.push_back(std::make_pair(name, value));
        pos = end + 8;
        // Stop if we leave custom_properties and hit another object after values started.
        size_t nextObject = text.find("<Object ", pos);
        size_t nextValue = text.find("<Value ", pos);
        if (nextObject != std::string::npos && (nextValue == std::string::npos || nextObject < nextValue)) {
            std::string obj = text.substr(nextObject, 80);
            if (obj.find("custom_properties") == std::string::npos) {
                break;
            }
        }
    }
    return !values.empty();
}
