#include "Header.h"

using namespace std;

void get_vars(int* a, double* b, char* c) {
    cout << "Введите целое число: ";
    cin >> *a;
    cout << "Введите число с плавующей точкой: ";
    cin >> *b;
    cout << "Введите символ: ";
    cin >> *c;
}