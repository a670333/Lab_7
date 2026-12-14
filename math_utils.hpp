#pragma once
#include <unordered_map>

double powerRecursive(double base, int exp);
double powerIterative(double base, int exp);
long long fibonacciMemo(int n, std::unordered_map<int, long long>& cache);