#include <iostream>
#include "Header.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "ru-RU.UTF-8");
    int i;
    double d;
    char s;
    get_vars(&i, &d, &s);
    cout << "Введенные значения: " << endl;
    cout << i << ", " << d << ", " << s << endl;
}