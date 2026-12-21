#pragma once
#include <cmath>
// Точность для сравнения чисел double
const double PRECISION = 0.0000001;
double bisection(double (*f)(double x),
	double a, double b, double eps);
