#include "sort.hpp"
#include <utility>

namespace biv {

void comp_sort(int* const arr, std::size_t size) {
    double factor = 1.25;
    int step = size - 1;
    bool swapped = true;
    while (step > 1 || swapped) {
        swapped = false;
        for (int i = 0; i + step < size; i++) {
            if (arr[i] > arr[i + step]) {
                std::swap(arr[i], arr[i+step]);
                swapped = true;
            }
        }
        if (step > 1) {
            step /= factor;
        }
    }
}
}
