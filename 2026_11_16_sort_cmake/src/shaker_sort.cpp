#include "sort.hpp"

#include <utility>

namespace biv {

void shaker_sort(int* const arr, std::size_t size) {
    int left = 0;
    int right = size - 1;
    bool swapped = true;

    while (swapped) {
        swapped = false;

        for (int i = left; i < right; i++) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i+1]);
                swapped = true;
            }
        }

        if (!swapped) break;

        right--;

        for (int i = right; i > left; i--) {
            if (arr[i] < arr[i-1]) {
                std::swap(arr[i], arr[i-1]);
                swapped = true;
            }
        }

        left++;

    }
}

}
