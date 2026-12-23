#include "PresetBank.h"

#include "FactoryPresetCatalog.h"

#include <ctype.h>
#include <dirent.h>
#include <fstream>
#include <sstream>
#include <stdlib.h>
#include <string.h>

PresetBank::PresetBank() : loadedPayloads_(0) {
    presets_.reserve((size_t)kFactoryPresetCatalogCount);
    for (int i = 0; i < kFactoryPresetCatalogCount; i++) {
        FactoryPresetInfo info;
        info.number = i;
        info.category = kFactoryPresetCatalog[i].category;
        info.name = kFactoryPresetCatalog[i].name;
        info.displayName = info.category + ": " + info.name;
        presets_.push_back(info);
    }
    payloads_.resize(presets_.size());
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

int PresetBank::indexFor(const std::string &category, const std::string &name) const {
    for (size_t i = 0; i < presets_.size(); i++) {
        if (presets_[i].category == category && presets_[i].name == name) {
            return (int)i;
        }
    }
    return -1;
}

const PresetPayload *PresetBank::payload(int number) const {
    if (number < 0 || number >= (int)payloads_.size()) {
        return NULL;
    }
    if (payloads_[number].values.empty()) {
        return NULL;
    }
    return &payloads_[number];
}

int PresetBank::loadedPayloadCount() const {
    return loadedPayloads_;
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
        std::string prop = tag.substr(p, p2 - p);
        size_t gt = tag.find('>');
        std::string value = gt == std::string::npos ? "" : tag.substr(gt + 1);
        values.push_back(std::make_pair(prop, value));
        pos = end + 8;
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

struct JsonParser {
    const char *text;
    size_t pos;
    explicit JsonParser(const char *input) : text(input ? input : ""), pos(0) {}

    void skip() {
        while (text[pos] && isspace((unsigned char)text[pos])) pos++;
    }
    bool consume(char c) {
        skip();
        if (text[pos] != c) return false;
        pos++;
        return true;
    }
    bool parseString(std::string &out) {
        skip();
        if (text[pos] != '"') return false;
        pos++;
        out.clear();
        while (text[pos] && text[pos] != '"') {
            if (text[pos] == '\\') {
                pos++;
                char esc = text[pos];
                if (!esc) return false;
                switch (esc) {
                    case '"': out.push_back('"'); break;
                    case '\\': out.push_back('\\'); break;
                    case '/': out.push_back('/'); break;
                    case 'n': out.push_back('\n'); break;
                    case 'r': out.push_back('\r'); break;
                    case 't': out.push_back('\t'); break;
                    default: out.push_back(esc); break;
                }
                pos++;
            } else {
                out.push_back(text[pos++]);
            }
        }
        if (text[pos] != '"') return false;
        pos++;
        return true;
    }
    bool parseNumber(std::string &out) {
        skip();
        size_t start = pos;
        if (text[pos] == '-' || text[pos] == '+') pos++;
        bool digits = false;
        while (isdigit((unsigned char)text[pos])) {
            digits = true;
            pos++;
        }
        if (text[pos] == '.') {
            pos++;
            while (isdigit((unsigned char)text[pos])) {
                digits = true;
                pos++;
            }
        }
        if (text[pos] == 'e' || text[pos] == 'E') {
            pos++;
            if (text[pos] == '+' || text[pos] == '-') pos++;
            while (isdigit((unsigned char)text[pos])) pos++;
        }
        if (!digits) return false;
        out.assign(text + start, pos - start);
        return true;
    }
    bool parseValue(std::string &out) {
        skip();
        if (text[pos] == '"') return parseString(out);
        if (text[pos] == '-' || text[pos] == '+' || isdigit((unsigned char)text[pos])) return parseNumber(out);
        if (strncmp(text + pos, "true", 4) == 0) {
            pos += 4;
            out = "1";
            return true;
        }
        if (strncmp(text + pos, "false", 5) == 0) {
            pos += 5;
            out = "0";
            return true;
        }
        if (strncmp(text + pos, "null", 4) == 0) {
            pos += 4;
            out.clear();
            return true;
        }
        return false;
    }
    bool skipValue() {
        skip();
        if (text[pos] == '{') return skipObject();
        if (text[pos] == '[') return skipArray();
        std::string ignored;
        return parseValue(ignored);
    }
    bool skipArray() {
        if (!consume('[')) return false;
        skip();
        if (text[pos] == ']') {
            pos++;
            return true;
        }
        while (true) {
            if (!skipValue()) return false;
            skip();
            if (text[pos] == ',') {
                pos++;
                continue;
            }
            if (text[pos] == ']') {
                pos++;
                return true;
            }
            return false;
        }
    }
    bool skipObject() {
        if (!consume('{')) return false;
        skip();
        if (text[pos] == '}') {
            pos++;
            return true;
        }
        while (true) {
            std::string key;
            if (!parseString(key) || !consume(':') || !skipValue()) return false;
            skip();
            if (text[pos] == ',') {
                pos++;
                continue;
            }
            if (text[pos] == '}') {
                pos++;
                return true;
            }
            return false;
        }
    }
    bool parseObject(std::vector<std::pair<std::string, std::string> > &values, std::string &name, std::string &category) {
        if (!consume('{')) return false;
        skip();
        if (text[pos] == '}') {
            pos++;
            return true;
        }
        while (true) {
            std::string key;
            if (!parseString(key) || !consume(':')) return false;
            skip();
            if (text[pos] == '[') {
                // Converted presets store missingProperties and userSamples as arrays.
                // Those arrays are metadata, not document properties.
                if (!skipArray()) return false;
            } else if (text[pos] == '{') {
                // Nested parameter or string maps are flattened into the payload.
                std::string nestedName;
                std::string nestedCategory;
                if (!parseObject(values, nestedName, nestedCategory)) return false;
            } else {
                std::string value;
                if (!parseValue(value)) return false;
                if (key == "name") name = value;
                else if (key == "category") category = value;
                else if (key == "number") {
                    // Catalog order owns the preset number. The field is accepted and ignored.
                } else {
                    values.push_back(std::make_pair(key, value));
                }
            }
            skip();
            if (text[pos] == ',') {
                pos++;
                continue;
            }
            if (text[pos] == '}') {
                pos++;
                return true;
            }
            return false;
        }
    }
};

bool PresetBank::loadPresetJson(const char *json, PresetPayload &payload, std::string &name, std::string &category) const {
    payload.values.clear();
    name.clear();
    category.clear();
    JsonParser parser(json);
    if (!parser.parseObject(payload.values, name, category)) {
        return false;
    }
    parser.skip();
    return parser.text[parser.pos] == '\0' && !payload.values.empty();
}

static bool read_file(const std::string &path, std::string &out) {
    std::ifstream in(path.c_str());
    if (!in) return false;
    std::ostringstream ss;
    ss << in.rdbuf();
    out = ss.str();
    return true;
}

static std::string stem_name(const std::string &filename) {
    if (filename.size() > 5 && filename.substr(filename.size() - 5) == ".json") {
        return filename.substr(0, filename.size() - 5);
    }
    return filename;
}

bool PresetBank::loadDirectory(const char *directory) {
    loadedPayloads_ = 0;
    payloads_.assign(presets_.size(), PresetPayload());
    if (!directory || !directory[0]) {
        return false;
    }
    static const char *categories[] = {
        "Bass", "Lead", "Pad", "Pluck", "Polysynth", "Rhythmic", "Seq", "Sfx"
    };
    for (const char *category : categories) {
        std::string folder = std::string(directory) + "/" + category;
        DIR *dir = opendir(folder.c_str());
        if (!dir) continue;
        while (dirent *entry = readdir(dir)) {
            std::string filename = entry->d_name;
            if (filename.size() < 6 || filename.substr(filename.size() - 5) != ".json") {
                continue;
            }
            std::string text;
            if (!read_file(folder + "/" + filename, text)) {
                continue;
            }
            PresetPayload payload;
            std::string name;
            std::string fileCategory;
            if (!loadPresetJson(text.c_str(), payload, name, fileCategory)) {
                continue;
            }
            if (name.empty()) name = stem_name(filename);
            if (fileCategory.empty()) fileCategory = category;
            int index = indexFor(fileCategory, name);
            if (index < 0) continue;
            payloads_[index] = payload;
            loadedPayloads_++;
        }
        closedir(dir);
    }
    return loadedPayloads_ > 0;
}
