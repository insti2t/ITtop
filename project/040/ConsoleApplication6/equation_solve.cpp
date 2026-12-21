#include "equation_solve.h"
double bisection(double (*f)(double x),
    double a, double b, double eps) {
    double c = (a + b) / 2.0;
    while (b - a >= 2.0 * eps) {
        double fa = f(a), fc = f(c);
        if (abs(fc) < PRECISION)
            return c;
        if ((fa > 0 && fc < 0) || (fa < 0 && fc > 0))
            b = c;
        else
            a = c;
        c = (a + b) / 2.0;
    }
    return c;
}
