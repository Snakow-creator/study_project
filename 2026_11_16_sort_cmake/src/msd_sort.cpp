#include "sort.hpp"

#include <cmath>

namespace biv {

int digit(int num, int d) {
    return (num / static_cast<int>(std::pow(10, d))) % 10;
}

void msd_sort(int* const arr, int const beg, int const end, int const d) {
    if (end - beg + 1 <= 1 || d < 0) return;

    const int k = 10;
    int* count = new int[k + 1];
    for (int i = 0; i < k + 1; i++) {
        count[i] = 0;
    }

    for (int i = beg; i <= end; i++) {
        int dig = digit(arr[i], d);
        count[dig + 1]++;
    }

    for (int i = 0; i < k; i++) {
        count[i + 1] += count[i];
    }

    int* arr_copy = new int[end - beg + 1];
    for (int i = beg; i <= end; i++) {
        int dig = digit(arr[i], d);
        arr_copy[count[dig]++] = arr[i];
    }

    for (int i = 0; i < (end - beg + 1); i++) {
        arr[beg + i] = arr_copy[i];
    }

    int start = beg;
    for (int i = 0; i < k; i++) {
        int bucket_end = beg + count[i] - 1;
        msd_sort(arr, start, bucket_end, d - 1);
        start = bucket_end + 1;
    }

    delete[] count;
    delete[] arr_copy;
}

}
