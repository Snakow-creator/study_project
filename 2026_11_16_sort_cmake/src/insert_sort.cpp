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

}
