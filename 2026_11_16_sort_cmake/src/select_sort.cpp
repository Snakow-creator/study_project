#include "sort.hpp"

namespace biv {

void selection_sort(int* const arr, std::size_t size) {
    if (size == 0) return;
    
    for (int i = 0; i < size - 1; i++) {
        int min = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min]) {
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}

}
