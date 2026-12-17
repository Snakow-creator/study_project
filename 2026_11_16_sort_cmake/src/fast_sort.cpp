#include "sort.hpp"

#include <utility>

namespace biv {

void fast_sort(int* const arr, const int beg, const int end) {
    if (beg >= end) return;

    int m = arr[beg + (end-beg) / 2];
    int b = arr[beg];
    int l = arr[end];

    if (b > m) std::swap(b, m);
    if (m > l) std::swap(m, l);
    if (b > m) std::swap(b, m);

    int pivot = m;
    int i = beg;
    int j = end;

    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;

        if (i <= j) {
            std::swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }

    if (beg < j) fast_sort(arr, beg, j);
    if (i < end) fast_sort(arr, i, end);
}

}


