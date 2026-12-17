#include "sort.hpp"

namespace biv {

void shell_sort(int* const arr, std::size_t size) {
    int step = size / 2;
    while (step > 0) {
        for (int i = step ; i < size; i++) {
            int j = i;
            int x = arr[j];
            while (j >= step && x < arr[j - step]) {
                arr[j] = arr[j - step];
                j -= step;
            }
            arr[j] = x;
        }
        step /= 2;
    }
}

}

