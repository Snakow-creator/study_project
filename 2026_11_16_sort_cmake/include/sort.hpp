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
void binary_insert_sort(int* const arr, std::size_t size);
void shell_sort(int* const arr, std::size_t size);
void fast_sort(int* const arr, const int beg, const int end);
void merge_requirsive(int* const arr, int* const buf, const int beg, const int end);
void heap_sort(int* const arr, std::size_t size);
void heapify(int* const arr, std::size_t size, const int current_root);
void IntroSort_rec(int* const arr, int low, int high, int depth);
void msd_sort(int* const arr, int const beg, int const end, int const d);
void lsd_sort(int* const arr, const int size, const int k, const int max_digits);
int digit(int num, int d);


}

