#include "sort.hpp"

namespace biv {

void lsd_sort(int* const arr, const int size, const int k, const int max_digits) {
    int* arr_copy = new int[size];

    for (int d = 0; d < max_digits; d++) {
        int* count = new int[k + 1];
        for (int i = 0; i < k + 1; i++) {
            count[i] = 0;
        }

        for (int i = 0; i < size; i++) {
            count[digit(arr[i], d) + 1]++;
        }

        for (int i = 0; i < k; i++) {
            count[i + 1] += count[i];
        }

        for (int i = 0; i < size; i++) {
            int dig = digit(arr[i], d);
            arr_copy[count[dig]++] = arr[i];
        }

        for (int i = 0; i < size; i++) {
            arr[i] = arr_copy[i];
        }

        delete[] count;
    }

    delete[] arr_copy;
}
}
