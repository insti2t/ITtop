#include "array_tools.h"

using namespace std;

double* new_array(size_t size) {
	return new double[size];
}
void fill_array(double* arr, size_t size) {
	for (size_t i = 0; i != size; ++i) {
		cout << "Введите элемент: " << i;
		cin >> arr[i];
	}
}
void bubblesort_array(double* arr, size_t size) {
	for (size_t i = size; i != 0; --i)
		for (size_t j = 0; j != i - 1; ++j)
			if (arr[j] > arr[j + 1])
				swap(arr[j], arr[j + 1]);
}
void print_array(double* arr, size_t size) {
	for (size_t i = 0; i != size; ++i)
		cout << arr[i] << " ";
	cout << endl;
}
void delete_array(double** pointer_on_array) {
	delete[] * pointer_on_array;
	*pointer_on_array = NULL;
}