#pragma once
namespace geometry {
	constexpr double DEFAULT_PI = 3.14159265358979323846;

	double circleArea(double radius, double pi = DEFAULT_PI);
	double rectangleArea(double width, double height);
	double triangleArea(double a, double b, double c);
}