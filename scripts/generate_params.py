#!/usr/bin/env python3
"""Generate ExpanseParamTable and applyParameters from the audit CSV and data_t."""
from __future__ import annotations

import csv
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CSV_PATH = ROOT / "docs" / "expanse_properties.csv"
PROPS = ROOT / "ExpanseCore" / "DSP" / "properties.h"
OUT_H = ROOT / "ExpanseCore" / "Params" / "ExpanseParams.h"
OUT_CPP = ROOT / "ExpanseCore" / "Params" / "ExpanseParams.cpp"
DERIVED_CPP = ROOT / "ExpanseCore" / "Engine" / "ExpanseDerived.cpp"
MAIN = Path("/tmp/Blamsoft-Expanse-RE/Expanse/RackExtension/main.cpp")


def unescape_default(raw: str) -> str:
    if raw is None:
        return ""
    text = raw.strip()
    if text.startswith('"') and text.endswith('"'):
        text = text[1:-1]
    if text.startswith('"') and text.endswith('"'):
        text = text[1:-1]
    return text.replace('""', '"')


def field_types() -> dict[str, str]:
    text = PROPS.read_text()
    types: dict[str, str] = {}
    for match in re.finditer(
        r"^\s+(TJBox_Float32|int|bool|char|const void \*)\s+([A-Za-z0-9_]+)(?:\[(\d+)\])?;",
        text,
        re.M,
    ):
        types[match.group(2)] = match.group(1) + (f"[{match.group(3)}]" if match.group(3) else "")
    return types


def load_document_rows():
    with CSV_PATH.open() as handle:
        rows = list(csv.DictReader(handle))
    return [row for row in rows if row["owner"] == "document_owner"]


def c_string(text: str) -> str:
    return '"' + text.replace("\\", "\\\\").replace('"', '\\"') + '"'


def c_float(value: float) -> str:
    text = "%.9g" % float(value)
    if "." not in text and "e" not in text and "E" not in text:
        text += ".0"
    return text + "f"


def generate_params(rows, types):
    header = '''// Generated from docs/expanse_properties.csv. Do not edit by hand.
#pragma once

#include <stddef.h>

enum ExpanseParamKind {
    kExpanseParamNumber = 0,
    kExpanseParamBoolean = 1,
    kExpanseParamString = 2,
    kExpanseParamPerformance = 3
};

struct ExpanseParamInfo {
    const char *identifier;
    int tag;
    ExpanseParamKind kind;
    float defaultValue;
    int steps;
    int persistent;
    const char *uiName;
    const char *defaultString;
};

static const int kExpanseDocumentPropertyCount = %d;
extern const ExpanseParamInfo kExpanseDocumentProperties[kExpanseDocumentPropertyCount];

const ExpanseParamInfo *ExpanseFindParam(const char *identifier);
int ExpanseParamIndex(const char *identifier);
''' % len(rows)

    lines = [
        '// Generated from docs/expanse_properties.csv. Do not edit by hand.',
        '#include "ExpanseParams.h"',
        '#include <string.h>',
        '',
        'const ExpanseParamInfo kExpanseDocumentProperties[kExpanseDocumentPropertyCount] = {',
    ]
    for row in rows:
        kind = {
            "number": "kExpanseParamNumber",
            "boolean": "kExpanseParamBoolean",
            "string": "kExpanseParamString",
        }.get(row["type"], "kExpanseParamPerformance")
        default = row["default"].strip()
        default_value = 0.0
        default_string = ""
        if row["type"] == "boolean":
            default_value = 1.0 if default.lower() == "true" else 0.0
        elif row["type"] == "string":
            default_string = unescape_default(default)
        elif row["type"].startswith("performance_"):
            if row["name"] == "pitch_bend":
                default_value = 0.5
            elif row["name"] == "expression":
                default_value = 1.0
            else:
                default_value = 0.0
        elif default:
            try:
                default_value = float(default)
            except ValueError:
                default_value = 0.0
        steps = 0
        if row["steps"].isdigit():
            steps = int(row["steps"])
        persistent = 0 if row["persistence"] == "none" else 1
        ui = row["ui_name"] or row["name"]
        lines.append(
                "    {%s, %s, %s, %.9g, %d, %d, %s, %s},"
            % (
                c_string(row["name"]),
                row["property_tag"] or "0",
                kind,
                default_value,
                steps,
                persistent,
                c_string(ui),
                c_string(default_string),
            )
        )
    lines.append("};")
    lines.append("")
    lines.append("const ExpanseParamInfo *ExpanseFindParam(const char *identifier) {")
    lines.append("    if (!identifier) return 0;")
    lines.append("    for (int i = 0; i < kExpanseDocumentPropertyCount; i++) {")
    lines.append("        if (strcmp(kExpanseDocumentProperties[i].identifier, identifier) == 0) {")
    lines.append("            return &kExpanseDocumentProperties[i];")
    lines.append("        }")
    lines.append("    }")
    lines.append("    return 0;")
    lines.append("}")
    lines.append("")
    lines.append("int ExpanseParamIndex(const char *identifier) {")
    lines.append("    if (!identifier) return -1;")
    lines.append("    for (int i = 0; i < kExpanseDocumentPropertyCount; i++) {")
    lines.append("        if (strcmp(kExpanseDocumentProperties[i].identifier, identifier) == 0) return i;")
    lines.append("    }")
    lines.append("    return -1;")
    lines.append("}")
    lines.append("")

    apply = [
        "",
        '#include "ExpanseHost.h"',
        '#include "properties.h"',
        '#include "ExpanseApply.h"',
        "#include <string.h>",
        "",
        "void ExpanseApplyDefaults(data_t &data) {",
    ]
    for row in rows:
        name = row["name"]
        ftype = types.get(name, "")
        if row["type"] == "string" or ftype.startswith("char"):
            default_string = unescape_default(row["default"])
            apply.append("    strncpy(data.%s, %s, 2047);" % (name, c_string(default_string)))
            apply.append("    data.%s[2047] = 0;" % name)
        elif row["type"] == "boolean" or ftype == "bool":
            apply.append("    data.%s = %s;" % (name, "true" if row["default"].strip().lower() == "true" else "false"))
        elif row["type"].startswith("performance_"):
            value = 0.5 if name == "pitch_bend" else (1.0 if name == "expression" else 0.0)
            apply.append("    data.%s = %s;" % (name, c_float(value)))
        elif ftype == "int":
            default = row["default"].strip() or "0"
            try:
                apply.append("    data.%s = %d;" % (name, int(float(default))))
            except ValueError:
                apply.append("    data.%s = 0;" % name)
        elif ftype == "TJBox_Float32":
            default = row["default"].strip() or "0"
            try:
                apply.append("    data.%s = %s;" % (name, c_float(float(default))))
            except ValueError:
                apply.append("    data.%s = 0.0f;" % name)
    apply.append("}")
    apply.append("")
    apply.append("void ExpanseApplyNumber(data_t &data, const char *identifier, float value) {")
    for row in rows:
        name = row["name"]
        ftype = types.get(name, "")
        if row["type"] in ("string",) or ftype.startswith("char") or ftype.startswith("const"):
            continue
        apply.append('    if (strcmp(identifier, "%s") == 0) {' % name)
        if row["type"] == "boolean" or ftype == "bool":
            apply.append("        data.%s = value >= 0.5f;" % name)
        elif ftype == "int":
            apply.append("        data.%s = (int)(value + (value >= 0 ? 0.5f : -0.5f));" % name)
        else:
            apply.append("        data.%s = value;" % name)
        apply.append("        return;")
        apply.append("    }")
    apply.append("}")
    apply.append("")
    apply.append("void ExpanseApplyString(data_t &data, const char *identifier, const char *value) {")
    apply.append("    if (!value) value = \"\";")
    for row in rows:
        name = row["name"]
        ftype = types.get(name, "")
        if row["type"] != "string" and not ftype.startswith("char"):
            continue
        apply.append('    if (strcmp(identifier, "%s") == 0) {' % name)
        apply.append("        strncpy(data.%s, value, 2047);" % name)
        apply.append("        data.%s[2047] = 0;" % name)
        apply.append("        return;")
        apply.append("    }")
    apply.append("}")
    apply.append("")
    apply.append("float ExpanseReadNumber(const data_t &data, const char *identifier) {")
    for row in rows:
        name = row["name"]
        ftype = types.get(name, "")
        if row["type"] == "string" or ftype.startswith("char") or ftype.startswith("const"):
            continue
        apply.append('    if (strcmp(identifier, "%s") == 0) return (float)data.%s;' % (name, name))
    apply.append("    return 0.0f;")
    apply.append("}")
    apply.append("")
    apply.append("const char *ExpanseReadString(const data_t &data, const char *identifier) {")
    for row in rows:
        name = row["name"]
        ftype = types.get(name, "")
        if row["type"] != "string" and not ftype.startswith("char"):
            continue
        apply.append('    if (strcmp(identifier, "%s") == 0) return data.%s;' % (name, name))
    apply.append('    return "";')
    apply.append("}")
    apply.append("")

    OUT_H.write_text(header)
    OUT_CPP.write_text("\n".join(lines + apply) + "\n")

    apply_h = ROOT / "ExpanseCore" / "Params" / "ExpanseApply.h"
    apply_h.write_text(
        """#pragma once
class data_t;
void ExpanseApplyDefaults(data_t &data);
void ExpanseApplyNumber(data_t &data, const char *identifier, float value);
void ExpanseApplyString(data_t &data, const char *identifier, const char *value);
float ExpanseReadNumber(const data_t &data, const char *identifier);
const char *ExpanseReadString(const data_t &data, const char *identifier);
"""
    )


def extract_derived():
    if not MAIN.exists():
        derived = ROOT / "ExpanseCore" / "Engine" / "ExpanseDerived.cpp"
        if derived.exists():
            print("skipping derived extract; reference main.cpp is not present")
            return
        raise SystemExit("reference main.cpp is required to generate ExpanseDerived.cpp")
    text = MAIN.read_text().splitlines()
    # 1-based lines 10334-10776 and 11171-11249
    block = text[10333:10776] + ["    // FX with_mod"] + text[11170:11249]
    out = [
        "// Extracted from Expanse RE main.cpp derived-value updates.",
        "// CV inputs stay disconnected in AUv3 v1; the assignments still run.",
        "#include <math.h>",
        "#include <stdlib.h>",
        '#include "ExpanseHost.h"',
        '#include "debug.h"',
        '#include "properties.h"',
        '#include "outputs.h"',
        '#include "simd.h"',
        '#include "dsp.h"',
        '#include "lfos.h"',
        '#include "routing.h"',
        '#include "ExpanseDerived.h"',
        "",
        "void ExpanseUpdateDerived(data_t *curData, dsp_t *curDSP) {",
    ]
    for line in block:
        converted = line.replace("curData", "curData")
        out.append(converted)
    out.append("}")
    out.append("")
    DERIVED_CPP.write_text("\n".join(out) + "\n")
    (ROOT / "ExpanseCore" / "Engine" / "ExpanseDerived.h").write_text(
        """#pragma once
class data_t;
class dsp_t;
void ExpanseUpdateDerived(data_t *curData, dsp_t *curDSP);
"""
    )


def main():
    rows = load_document_rows()
    types = field_types()
    missing = [row["name"] for row in rows if row["name"] not in types]
    if missing:
        raise SystemExit("missing data_t fields: " + ", ".join(missing[:20]))
    generate_params(rows, types)
    extract_derived()
    print("generated", len(rows), "document properties")


if __name__ == "__main__":
    main()
