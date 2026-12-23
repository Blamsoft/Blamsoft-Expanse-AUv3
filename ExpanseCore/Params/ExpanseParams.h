// Generated from docs/expanse_properties.csv. Do not edit by hand.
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

static const int kExpanseDocumentPropertyCount = 499;
extern const ExpanseParamInfo kExpanseDocumentProperties[kExpanseDocumentPropertyCount];

const ExpanseParamInfo *ExpanseFindParam(const char *identifier);
int ExpanseParamIndex(const char *identifier);
