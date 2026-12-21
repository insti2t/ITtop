#include <iostream>
#include "array_tools.h"

int main() {
    setlocale(LC_ALL, "ru-RU.UTF-8");
    size_t size = 10;
    double* arr = new_array(size);
    fill_array(arr, size);
    bubblesort_array(arr, size);
    print_array(arr, size);
    delete_array(&arr);
}