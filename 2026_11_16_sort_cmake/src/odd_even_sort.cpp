#include "sort.hpp"

#include <utility>

namespace biv {
void odd_even_sort(int* const arr, std::size_t size) {
    if (size == 0) return;
    bool swapped;
    do
    {
        swapped = false;
        for (int i = 0; i < size - 1; i+= 2) {
            if (arr[i] > arr[i+1]) {
                std::swap(arr[i], arr[i+1]);
                swapped = true;
            }
        }

        for (int i = 1; i < size - 1; i += 2) {
            if (arr[i] > arr[i+1]) {
                std::swap(arr[i], arr[i+1]);
                swapped = true;
            }
        }
    } while (swapped);
}

}
