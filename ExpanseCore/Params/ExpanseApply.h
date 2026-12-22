#pragma once
class data_t;
void ExpanseApplyDefaults(data_t &data);
void ExpanseApplyNumber(data_t &data, const char *identifier, float value);
void ExpanseApplyString(data_t &data, const char *identifier, const char *value);
float ExpanseReadNumber(const data_t &data, const char *identifier);
const char *ExpanseReadString(const data_t &data, const char *identifier);
