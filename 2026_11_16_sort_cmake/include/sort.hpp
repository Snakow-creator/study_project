#pragma once

#include <cstddef>

namespace biv {

void bubble_sort_classic(int* array, std::size_t size);
void bubble_sort_optimized(int* array, std::size_t size);
void shaker_sort(int* const arr, std::size_t size);
void odd_even_sort(int* const arr, std::size_t size);
void comp_sort(int* const arr, std::size_t size);
void insert_sort(int* const arr, std::size_t size);

}

