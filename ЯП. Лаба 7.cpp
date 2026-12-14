//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <functional>
//#include <limits>
//#include <string>
//
//#ifdef _WIN32
//#define NOMINMAX
//#include <windows.h>
//#endif
//
//namespace ArrayModule {
//
//    static int linearSearch(const std::vector<int>& arr, int target) {
//        for (size_t i = 0; i < arr.size(); ++i) {
//            if (arr[i] == target) {
//                return static_cast<int>(i);
//            }
//        }
//        return -1;
//    }
//
//    std::vector<int> findAllOccurrences(const std::vector<int>& arr, int target) {
//        std::vector<int> indices;
//        for (size_t i = 0; i < arr.size(); ++i) {
//            if (arr[i] == target) {
//                indices.push_back(static_cast<int>(i));
//            }
//        }
//        return indices;
//    }
//
//    int binarySearch(const std::vector<int>& arr, int target) {
//        int left = 0;
//        int right = static_cast<int>(arr.size()) - 1;
//
//        while (left <= right) {
//            int mid = left + (right - left) / 2;
//            if (arr[mid] == target) {
//                return mid;
//            }
//            if (arr[mid] < target) {
//                left = mid + 1;
//            }
//            else {
//                right = mid - 1;
//            }
//        }
//        return -1;
//    }
//
//    void bubbleSort(std::vector<int>& arr) {
//        size_t n = arr.size();
//        for (size_t i = 0; i < n; ++i) {
//            bool swapped = false;
//            for (size_t j = 0; j < n - i - 1; ++j) {
//                if (arr[j] > arr[j + 1]) {
//                    std::swap(arr[j], arr[j + 1]);
//                    swapped = true;
//                }
//            }
//            if (!swapped) break;
//        }
//    }
//
//    int partition(std::vector<int>& arr, int low, int high) {
//        int pivot = arr[high];
//        int i = low - 1;
//
//        for (int j = low; j < high; ++j) {
//            if (arr[j] <= pivot) {
//                ++i;
//                std::swap(arr[i], arr[j]);
//            }
//        }
//        std::swap(arr[i + 1], arr[high]);
//        return i + 1;
//    }
//
//    void quickSort(std::vector<int>& arr, int low, int high) {
//        if (low < high) {
//            int pi = partition(arr, low, high);
//            quickSort(arr, low, pi - 1);
//            quickSort(arr, pi + 1, high);
//        }
//    }
//
//    void quickSort(std::vector<int>& arr) {
//        if (arr.size() > 1) {
//            quickSort(arr, 0, static_cast<int>(arr.size()) - 1);
//        }
//    }
//
//    std::vector<int> filter(const std::vector<int>& arr, const std::function<bool(int)>& predicate) {
//        std::vector<int> result;
//        for (int x : arr) {
//            if (predicate(x)) {
//                result.push_back(x);
//            }
//        }
//        return result;
//    }
//
//    std::vector<int> filterEven(const std::vector<int>& arr) {
//        return filter(arr, [](int x) { return x % 2 == 0; });
//    }
//
//    std::vector<int> filterGreaterThan(const std::vector<int>& arr, int threshold) {
//        return filter(arr, [threshold](int x) { return x > threshold; });
//    }
//
//    std::vector<int> filterRange(const std::vector<int>& arr, int minVal, int maxVal) {
//        return filter(arr, [minVal, maxVal](int x) { return x >= minVal && x <= maxVal; });
//    }
//
//    void printArray(const std::vector<int>& arr, const std::string& label = "") {
//        if (!label.empty()) {
//            std::cout << label << ": ";
//        }
//        if (arr.empty()) {
//            std::cout << "[пустой массив]" << std::endl;
//            return;
//        }
//        std::cout << "[ ";
//        for (size_t i = 0; i < arr.size(); ++i) {
//            std::cout << arr[i] << (i + 1 < arr.size() ? ", " : " ");
//        }
//        std::cout << "]" << std::endl;
//    }
//
//    std::vector<int> readArrayFromConsole() {
//        std::vector<int> arr;
//        int n;
//        std::cout << "Введите количество элементов массива: ";
//        while (!(std::cin >> n) || n < 0) {
//            std::cout << "Ошибка ввода! Введите целое неотрицательное число: ";
//            std::cin.clear();
//            std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
//        }
//
//        if (n == 0) return arr;
//
//        std::cout << "Введите " << n << " целых чисел через пробел: ";
//        for (int i = 0; i < n; ++i) {
//            int val;
//            while (!(std::cin >> val)) {
//                std::cout << "Ошибка! Введите целое число: ";
//                std::cin.clear();
//                std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
//            }
//            arr.push_back(val);
//        }
//        return arr;
//    }
//}
//
//int main() {
//#ifdef _WIN32
//    SetConsoleCP(1251);
//    SetConsoleOutputCP(1251);
//#endif
//
//    using namespace ArrayModule;
//
//    std::cout << "МОДУЛЬ РАБОТЫ С МАССИВАМИ (Вариант 4)\n\n";
//
//    std::vector<int> arr = readArrayFromConsole();
//    std::cout << "\n";
//    printArray(arr, "Исходный массив");
//
//    std::cout << "\n--- ПОИСК ---\n";
//    int target;
//    std::cout << "Введите число для поиска: ";
//    if (!(std::cin >> target)) {
//        std::cout << "Некорректный ввод, используется значение по умолчанию (5).\n";
//        std::cin.clear();
//        std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
//        target = 5;
//    }
//
//    int idxLinear = linearSearch(arr, target);
//    if (idxLinear != -1) {
//        std::cout << "Линейный поиск: элемент " << target << " найден на позиции " << idxLinear << "\n";
//    }
//    else {
//        std::cout << "Линейный поиск: элемент " << target << " не найден\n";
//    }
//
//    std::vector<int> allIdx = findAllOccurrences(arr, target);
//    if (!allIdx.empty()) {
//        std::cout << "Все вхождения элемента " << target << ": ";
//        printArray(allIdx);
//    }
//
//    std::cout << "\nСОРТИРОВКА\n";
//    std::vector<int> arrBubble = arr;
//    std::vector<int> arrQuick = arr;
//
//    bubbleSort(arrBubble);
//    printArray(arrBubble, "Пузырьковая сортировка");
//
//    quickSort(arrQuick);
//    printArray(arrQuick, "Быстрая сортировка (QuickSort)");
//
//    int idxBinary = binarySearch(arrQuick, target);
//    if (idxBinary != -1) {
//        std::cout << "Бинарный поиск: элемент " << target << " найден на позиции " << idxBinary << " (в отсортированном массиве)\n";
//    }
//    else {
//        std::cout << "Бинарный поиск: элемент " << target << " не найден\n";
//    }
//
//    std::cout << "\nФИЛЬТРАЦИЯ\n";
//    printArray(filterEven(arr), "Только чётные числа");
//    printArray(filterGreaterThan(arr, target), "Числа больше " + std::to_string(target));
//    printArray(filterRange(arr, -5, 10), "Числа в диапазоне [-5, 10]");
//
//    std::cout << "\nПРОВЕРКА КРАЕВЫХ СЛУЧАЕВ\n";
//    std::vector<int> emptyArr = {};
//    std::vector<int> singleArr = { 42 };
//    std::vector<int> dupArr = { 7, 7, 7, 7 };
//
//    printArray(emptyArr, "Пустой массив");
//    printArray(filterEven(emptyArr), "Фильтр чётных для пустого");
//    std::cout << "Поиск в пустом массиве: " << linearSearch(emptyArr, 1) << "\n";
//
//    printArray(singleArr, "Один элемент");
//    quickSort(singleArr);
//    printArray(singleArr, "После сортировки");
//
//    printArray(dupArr, "Массив из одинаковых элементов");
//    quickSort(dupArr);
//    printArray(dupArr, "После сортировки");
//
//    return 0;
//}



//#include <iostream>
//#include <vector>
//#include <string>
//#include <cmath>
//#include <stdexcept>
//#include <chrono>
//#include <unordered_map>
//#include <algorithm>
//#include <limits>
//
//#ifdef _WIN32
//#define NOMINMAX
//#include <windows.h>
//#endif
//
//namespace {
//
//    double circleArea(double radius, double pi = 3.14159265358979323846) {
//        if (radius < 0.0) {
//            throw std::invalid_argument("Радиус не может быть отрицательным");
//        }
//        return pi * radius * radius;
//    }
//
//    double rectangleArea(double width, double height) {
//        if (width < 0.0 || height < 0.0) {
//            throw std::invalid_argument("Стороны не могут быть отрицательными");
//        }
//        return width * height;
//    }
//
//    double triangleArea(double base, double height) {
//        if (base < 0.0 || height < 0.0) {
//            throw std::invalid_argument("Основание и высота не могут быть отрицательными");
//        }
//        return 0.5 * base * height;
//    }
//
//    double powerRecursive(double base, int exp) {
//        if (exp == 0) return 1.0;
//        if (exp < 0) return 1.0 / powerRecursive(base, -exp);
//        if (exp % 2 == 0) {
//            double half = powerRecursive(base, exp / 2);
//            return half * half;
//        }
//        return base * powerRecursive(base, exp - 1);
//    }
//
//    double powerIterative(double base, int exp) {
//        if (exp == 0) return 1.0;
//        bool negative = exp < 0;
//        unsigned int absExp = negative ? static_cast<unsigned int>(-exp)
//            : static_cast<unsigned int>(exp);
//        double result = 1.0;
//        while (absExp > 0) {
//            if (absExp & 1U) result *= base;
//            base *= base;
//            absExp >>= 1U;
//        }
//        return negative ? 1.0 / result : result;
//    }
//
//    long long fibonacciMemo(int n, std::unordered_map<int, long long>& cache) {
//        if (n < 0) {
//            throw std::invalid_argument("Индекс не может быть отрицательным");
//        }
//        if (n <= 1) return n;
//        auto it = cache.find(n);
//        if (it != cache.end()) return it->second;
//        long long value = fibonacciMemo(n - 1, cache) + fibonacciMemo(n - 2, cache);
//        cache[n] = value;
//        return value;
//    }
//
//    void sortStrings(std::vector<std::string>& words) {
//        std::sort(words.begin(), words.end(),
//            [](const std::string& a, const std::string& b) {
//                if (a.length() != b.length()) return a.length() < b.length();
//                return a < b;
//            });
//    }
//
//    void clearInput() {
//        std::cin.clear();
//        std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
//    }
//
//    void menuGeometry() {
//        int type;
//        std::cout << "1 - круг, 2 - прямоугольник, 3 - треугольник: ";
//        if (!(std::cin >> type)) {
//            clearInput();
//            std::cout << "Ошибка ввода\n";
//            return;
//        }
//        try {
//            if (type == 1) {
//                double r;
//                std::cout << "Введите радиус: ";
//                std::cin >> r;
//                std::cout << "Площадь: " << circleArea(r) << "\n";
//            }
//            else if (type == 2) {
//                double w, h;
//                std::cout << "Введите ширину и высоту: ";
//                std::cin >> w >> h;
//                std::cout << "Площадь: " << rectangleArea(w, h) << "\n";
//            }
//            else if (type == 3) {
//                double b, h;
//                std::cout << "Введите основание и высоту: ";
//                std::cin >> b >> h;
//                std::cout << "Площадь: " << triangleArea(b, h) << "\n";
//            }
//            else {
//                std::cout << "Неверный выбор\n";
//            }
//        }
//        catch (const std::exception& e) {
//            std::cout << "Ошибка: " << e.what() << "\n";
//        }
//    }
//
//    void menuPower() {
//        double base;
//        int exp;
//        std::cout << "Введите основание и степень: ";
//        if (!(std::cin >> base >> exp)) {
//            clearInput();
//            std::cout << "Ошибка ввода\n";
//            return;
//        }
//        int iterations = 100000;
//
//        auto start = std::chrono::high_resolution_clock::now();
//        volatile double resRec = 0.0;
//        for (int i = 0; i < iterations; ++i) resRec = powerRecursive(base, exp);
//        auto end = std::chrono::high_resolution_clock::now();
//        auto timeRec = std::chrono::duration<double, std::milli>(end - start).count();
//
//        start = std::chrono::high_resolution_clock::now();
//        volatile double resIter = 0.0;
//        for (int i = 0; i < iterations; ++i) resIter = powerIterative(base, exp);
//        end = std::chrono::high_resolution_clock::now();
//        auto timeIter = std::chrono::duration<double, std::milli>(end - start).count();
//
//        start = std::chrono::high_resolution_clock::now();
//        volatile double resStd = 0.0;
//        for (int i = 0; i < iterations; ++i) resStd = std::pow(base, exp);
//        end = std::chrono::high_resolution_clock::now();
//        auto timeStd = std::chrono::duration<double, std::milli>(end - start).count();
//
//        std::cout << "Рекурсивно: " << resRec << " (" << timeRec << " мс)\n";
//        std::cout << "Итеративно: " << resIter << " (" << timeIter << " мс)\n";
//        std::cout << "std::pow:   " << resStd << " (" << timeStd << " мс)\n";
//    }
//
//    void menuFibonacci() {
//        int n;
//        std::cout << "Введите n: ";
//        if (!(std::cin >> n)) {
//            clearInput();
//            std::cout << "Ошибка ввода\n";
//            return;
//        }
//        try {
//            std::unordered_map<int, long long> cache;
//            std::cout << "F(" << n << ") = " << fibonacciMemo(n, cache) << "\n";
//        }
//        catch (const std::exception& e) {
//            std::cout << "Ошибка: " << e.what() << "\n";
//        }
//    }
//
//    void menuSortStrings() {
//        int n;
//        std::cout << "Введите количество строк: ";
//        if (!(std::cin >> n)) {
//            clearInput();
//            std::cout << "Ошибка ввода\n";
//            return;
//        }
//        clearInput();
//        std::vector<std::string> words(n);
//        for (int i = 0; i < n; ++i) {
//            std::getline(std::cin, words[i]);
//        }
//        sortStrings(words);
//        for (const auto& w : words) {
//            std::cout << w << "\n";
//        }
//    }
//
//}
//
//int main() {
//#ifdef _WIN32
//    SetConsoleCP(1251);
//    SetConsoleOutputCP(1251);
//#endif
//
//    int choice;
//    while (true) {
//        std::cout << "\n1. Геометрия\n2. Степень\n3. Фибоначчи\n4. Сортировка строк\n0. Выход\nВыбор: ";
//        if (!(std::cin >> choice)) {
//            clearInput();
//            continue;
//        }
//        if (choice == 0) break;
//        switch (choice) {
//        case 1: menuGeometry(); break;
//        case 2: menuPower(); break;
//        case 3: menuFibonacci(); break;
//        case 4: menuSortStrings(); break;
//        default: std::cout << "Неверный пункт\n";
//        }
//    }
//    return 0;
//}