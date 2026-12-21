#include "array_tools.h"
void fill_array(std::vector<double>& arr) {
    for (size_t i = 0; i != arr.size(); ++i) {
        std::cout << "Введите элемент № " << i << ": ";
        std::cin >> arr[i];
    }
}
void bubblesort_array(std::vector<double>& arr) {
    for (size_t i = arr.size(); i != 0; --i)
        for (size_t j = 0; j != i - 1; ++j)
            if (arr[j] > arr[j + 1])
                std::swap(arr[j], arr[j + 1]);
}
void print_array(const std::vector<double>& arr) {
    for (size_t i = 0; i != arr.size(); ++i)
        std::cout << arr[i] << " ";
    std::cout << std::endl;
}
