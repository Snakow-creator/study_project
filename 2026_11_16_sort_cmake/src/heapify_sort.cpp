#include "sort.hpp"

#include <utility>

namespace biv {

void heapify(int* const arr, std::size_t size, const int current_root) {
    int max = current_root;
    int left = 2 * current_root + 1;
    int right = 2 * current_root + 2;

    if (left < size && arr[left] > arr[max]) {
        max = left;
    }

    if (right < size && arr[right] > arr[max]) {
        max = right;
    }

    if (max != current_root) {
        std::swap(arr[current_root], arr[max]);
        heapify(arr, size, max);
    }
}

void heap_sort(int* const arr, std::size_t size) {
    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(arr, size, i);
    }

    for (int i = size - 1; i >= 0; i--) {
        std::swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}
}
