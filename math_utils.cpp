#pragma once
#include "math_utils.hpp"

double powerRecursive(double base, int exp) {
    if (exp == 0) return 1.0;
    if (exp < 0) return 1.0 / powerRecursive(base, -exp);
    if (exp % 2 == 0) {
        double half = powerRecursive(base, exp / 2);
        return half * half;
    }
    return base * powerRecursive(base, exp - 1);
}

double powerIterative(double base, int exp) {
    if (exp == 0) return 1.0;
    bool negative = exp < 0;
    if (negative) exp = -exp;
    double result = 1.0;
    while (exp > 0) {
        if (exp & 1) result *= base;
        base *= base;
        exp >>= 1;
    }
    return negative ? 1.0 / result : result;
}

long long fibonacciMemo(int n, std::unordered_map<int, long long>& cache) {
    if (n <= 1) return n;
    auto it = cache.find(n);
    if (it != cache.end()) return it->second;
    long long val = fibonacciMemo(n - 1, cache) + fibonacciMemo(n - 2, cache);
    cache[n] = val;
    return val;
}