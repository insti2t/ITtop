#include <iostream>

using namespace std;

int main() {
    size_t size = 3;

    // Выделение памяти под треугольный массив
    int** triarr = new int*[size];
    for (size_t i = 0; i != size; ++i)
        triarr[i] = new int[i + 1];

    // Заполнение массива числами от 1 до 6
    int k = 1;
    for (size_t i = 0; i != size; ++i) {
        for (size_t j = 0; j != i + 1; ++j)
            triarr[i][j] = k++;
    }

    // Вывод треугольного массива на экран
    for (size_t i = 0; i != size; ++i) {
        for (size_t j = 0; j != i + 1; ++j)
            cout << triarr[i][j] << " ";
        cout << endl;
    }

    // Освобождение выделенной памяти
    for (size_t i = 0; i != size; ++i)
        delete[] triarr[i];
    delete[] triarr;

    return 0;
}
