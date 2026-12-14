#pragma once
#include "geometry.hpp"

#include <cmath>
#include <stdexcept>

namespace geometry {

    double circleArea(double radius, double pi) {
        if (radius < 0.0) {
            throw std::invalid_argument("Радиус круга не может быть отрицательным.");
        }
        if (pi <= 0.0) {
            throw std::invalid_argument("Значение pi должно быть положительным.");
        }
        return pi * radius * radius;
    }
    double rectangleArea(double width, double height) {
        if (width <= 0.0 || height <= 0.0) {
            throw std::invalid_argument("Стороны прямоугольника должны быть положительными.");
        }
        return width * height;
    }
    double triangleArea(double a, double b, double c) {
        if (a <= 0.0 || b <= 0.0 || c <= 0.0) {
            throw std::invalid_argument("Стороны треугольника должны быть положительными.");
        }
        if (a + b <= c || a + c <= b || b + c <= a) {
            throw std::invalid_argument("Нарушено неравенство треугольника.");
        }
        double p = (a + b + c) / 2.0;
        return std::sqrt(p * (p - a) * (p - b) * (p - c));
    }

} 