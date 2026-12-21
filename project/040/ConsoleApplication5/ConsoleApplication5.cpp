#include <iostream>
#include "array_tools.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "ru-RU.UTF-8");
    vector<double> arr = { 1, 2, 3, 4, 6 };
    fill_array(arr);
    bubblesort_array(arr);
    print_array(arr);
}