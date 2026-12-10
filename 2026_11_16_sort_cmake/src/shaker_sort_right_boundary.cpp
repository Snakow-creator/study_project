#include "sort.hpp"

#include <utility>

namespace biv {

void shaker_sort_right_boundary(int* const arr, std::size_t size) {
    if (size < 2) {
        return;
    }

    std::size_t left = 0;
    std::size_t right = size - 1;

    while (left < right) {
        std::size_t last_swap = left;

        for (std::size_t i = left; i < right; ++i) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                last_swap = i;
            }
        }

        right = last_swap;

        for (std::size_t i = right; i > left; --i) {
            if (arr[i] < arr[i - 1]) {
                std::swap(arr[i], arr[i - 1]);
            }
        }

        ++left;
    }
}

}
