#pragma once
#include "string_utils.hpp"
#include <algorithm>

void sortStrings(std::vector<std::string>& strings) {
    std::sort(strings.begin(), strings.end(), [](const std::string& a, const std::string& b) {
        if (a.length() != b.length()) {
            return a.length() < b.length();
        }
        return a < b;
        });
}