#pragma once
#include <iostream>

double* new_array(size_t size);

void fill_array(double* arr, size_t size);
void bubblesort_array(double* arr, size_t size);
void print_array(double* arr, size_t size);
void delete_array(double** pointer_on_array);