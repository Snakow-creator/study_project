#pragma once

#include <cstddef>

namespace biv {

void bubble_sort_classic(int* array, std::size_t size);
void bubble_sort_optimized(int* array, std::size_t size);
void bubble_sort_last_swap(int* arr, std::size_t size);
void shaker_sort(int* const arr, std::size_t size);
void shaker_sort_right_boundary(int* const arr, std::size_t size);
void odd_even_sort(int* const arr, std::size_t size);
void comp_sort(int* const arr, std::size_t size);
void selection_sort(int* const arr, std::size_t size);
void insert_sort(int* const arr, std::size_t size);
void shell_sort(int* const arr, std::size_t size);


}

