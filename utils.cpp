#pragma once
#include "utils.hpp"
#include <algorithm>
#include <chrono>
#include <cmath>
#include <iostream>
#include <stdexcept>

namespace utils {

    double powerRecursive(double base, int exp) {
        if (exp == 0) {
            return 1.0;
        }
        if (base == 0.0 && exp < 0) {
            throw std::invalid_argument("Деление на ноль: 0 в отрицательной степени.");
        }
        if (exp < 0) {
            return 1.0 / powerRecursive(base, -exp);
        }
        if (exp % 2 == 0) {
            double half = powerRecursive(base, exp / 2);
            return half * half;
        }
        return base * powerRecursive(base, exp - 1);
    }

    double powerIterative(double base, int exp) {
        if (base == 0.0 && exp < 0) {
            throw std::invalid_argument("Деление на ноль: 0 в отрицательной степени.");
        }
        bool isNegative = (exp < 0);
        unsigned int absExp = isNegative ? static_cast<unsigned int>(-exp)
            : static_cast<unsigned int>(exp);

        double result = 1.0;
        double currentBase = base;

        while (absExp > 0) {
            if (absExp & 1U) {
                result *= currentBase;
            }
            currentBase *= currentBase;
            absExp >>= 1U;
        }

        return isNegative ? 1.0 / result : result;
    }

    void comparePowerPerformance(double base, int exp, int iterations) {
        using Clock = std::chrono::high_resolution_clock;
        auto start = Clock::now();
        volatile double resRec = 0.0;
        for (int i = 0; i < iterations; ++i) {
            resRec = powerRecursive(base, exp);
        }
        auto end = Clock::now();
        auto timeRec = std::chrono::duration_cast<std::chrono::microseconds>(end - start).count();

        start = Clock::now();
        volatile double resIter = 0.0;
        for (int i = 0; i < iterations; ++i) {
            resIter = powerIterative(base, exp);
        }
        end = Clock::now();
        auto timeIter = std::chrono::duration_cast<std::chrono::microseconds>(end - start).count();

        start = Clock::now();
        volatile double resStd = 0.0;
        for (int i = 0; i < iterations; ++i) {
            resStd = std::pow(base, exp);
        }
        end = Clock::now();
        auto timeStd = std::chrono::duration_cast<std::chrono::microseconds>(end - start).count();

        std::cout << "\n--- Сравнение производительности (" << iterations << " итераций) ---\n";
        std::cout << "Рекурсивная: " << timeRec << " мкс (результат: " << resRec << ")\n";
        std::cout << "Итеративная: " << timeIter << " мкс (результат: " << resIter << ")\n";
        std::cout << "std::pow:    " << timeStd << " мкс (результат: " << resStd << ")\n";
    }

    long long fibonacciMemo(int n, std::unordered_map<int, long long>& cache) {
        if (n < 0) {
            throw std::invalid_argument("Индекс Фибоначчи не может быть отрицательным.");
        }
        if (n <= 1) {
            return n;
        }
        auto it = cache.find(n);
        if (it != cache.end()) {
            return it->second;
        }
        long long result = fibonacciMemo(n - 1, cache) + fibonacciMemo(n - 2, cache);
        cache[n] = result;
        return result;
    }

    void sortStringsByLengthAndAlphabet(std::vector<std::string>& words) {
        std::sort(words.begin(), words.end(),
            [](const std::string& a, const std::string& b) {
                if (a.length() != b.length()) {
                    return a.length() < b.length();
                }
                return a < b;
            });
    }

} 