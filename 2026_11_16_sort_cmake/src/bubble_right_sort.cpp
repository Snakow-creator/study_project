#include "sort.hpp"

namespace biv {

void bubble_sort_last_swap(int* arr, std::size_t size) {
    std::size_t right = size;

    while (right > 1) {
        std::size_t last_swap = 0;

        for (std::size_t i = 1; i < right; ++i) {
            if (arr[i - 1] > arr[i]) {
                int temp = arr[i - 1];
                arr[i - 1] = arr[i];
                arr[i] = temp;

                last_swap = i;
            }
        }

        right = last_swap;
    }
}

}
