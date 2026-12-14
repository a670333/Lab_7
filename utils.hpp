#pragma once
#include <string>
#include <unordered_map>
#include <vector>
namespace utils {
	double powerRecursive(double base, int exp);
	double powerIterative(double base, int exp);
	void comparePowerPerformance(double base, int exp, int iterations = 100000);
	long long fibonacciMemo(int n, std::unordered_map<int, long long>& cache);
	void sortStringsByLengthAndAlphabet(std::vector<std::string>& words);

} 