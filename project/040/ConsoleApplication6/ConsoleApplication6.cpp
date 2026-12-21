#include <iostream>
#include "equation_solve.h"
using namespace std;

const double PI = 3.14159;
double f1(double x) {
    return x * cos(x) + 3.0;
}
double f2(double x) {
    return 4.0 * x * x - 8.0 * x + 3.0;
}
int main() {
    setlocale(LC_ALL, "ru-RU.UTF-8");
    double eps;
    cout << "Введите точность: ";
    cin >> eps;
    cout << "Корень первого уравнения: ";
    cout << bisection(f1, 0.0, PI, eps)
        << endl;
    cout << "Корень второго уравнения: ";
    cout << bisection(f2, 0.0, 1.0, eps)
        << endl;
}
