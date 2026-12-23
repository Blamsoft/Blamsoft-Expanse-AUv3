#!/usr/bin/env python3
"""Write the stable 815-preset catalog compiled into the audio unit."""
from __future__ import annotations

import csv
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CSV_PATH = ROOT / "docs" / "factory_presets_manifest.csv"
OUT_H = ROOT / "ExpanseCore" / "Presets" / "FactoryPresetCatalog.h"
OUT_CPP = ROOT / "ExpanseCore" / "Presets" / "FactoryPresetCatalog.cpp"

# Architecture order. Preset numbers are the index in this sorted list and must
# stay stable across versions.
ORDER = ["Bass", "Lead", "Pad", "Pluck", "Polysynth", "Rhythmic", "Seq", "Sfx"]


def c_string(value: str) -> str:
    return '"' + value.replace("\\", "\\\\").replace('"', '\\"') + '"'


def main() -> None:
    rows = list(csv.DictReader(CSV_PATH.open()))
    rank = {name: index for index, name in enumerate(ORDER)}
    rows.sort(key=lambda row: (rank.get(row["category"], 99), row["preset"]))
    if len(rows) != 815:
        raise SystemExit(f"expected 815 presets, found {len(rows)}")

    OUT_H.write_text(
        """// Generated from docs/factory_presets_manifest.csv. Do not edit by hand.
#pragma once

struct FactoryPresetCatalogEntry {
    const char *category;
    const char *name;
};

static const int kFactoryPresetCatalogCount = 815;
extern const FactoryPresetCatalogEntry kFactoryPresetCatalog[kFactoryPresetCatalogCount];
"""
    )
    lines = [
        "// Generated from docs/factory_presets_manifest.csv. Do not edit by hand.",
        '#include "FactoryPresetCatalog.h"',
        "",
        "const FactoryPresetCatalogEntry kFactoryPresetCatalog[kFactoryPresetCatalogCount] = {",
    ]
    for row in rows:
        lines.append(f"    {{{c_string(row['category'])}, {c_string(row['preset'])}}},")
    lines.append("};")
    lines.append("")
    OUT_CPP.write_text("\n".join(lines))
    print(f"generated {len(rows)} factory preset catalog entries")


if __name__ == "__main__":
    main()
