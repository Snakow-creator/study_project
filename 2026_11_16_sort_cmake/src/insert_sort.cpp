#include "sort.hpp"

namespace biv {

void insert_sort(int* const arr, std::size_t size) {
    for (int i = 1; i < size; i++) {
        int j = i;
        int x = arr[j];
        while (j > 0 && x < arr[j-1]) {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = x;
    }
}

void binary_insert_sort(int* const arr, std::size_t size) {
    for (std::size_t i = 1; i < size; i++) {
        int x = arr[i];
        std::size_t left = 0;
        std::size_t right = i;

        // Ищем позицию после всех элементов, равных x.
        while (left < right) {
            std::size_t mid = left + (right - left) / 2;
            if (arr[mid] <= x) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        for (std::size_t j = i; j > left; j--) {
            arr[j] = arr[j - 1];
        }
        arr[left] = x;
    }
}

}
