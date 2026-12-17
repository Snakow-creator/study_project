#include "sort.hpp"

#include <utility>
#include <cmath>

const int INSERTION_THRESHOLD = 16;

namespace biv {


void IntroSort_rec(int* const arr, int low, int high, int depth) {
    if (low >= high) return;
    int size = high - low + 1;

    if (size <= INSERTION_THRESHOLD) {
        insert_sort(arr + low, size);
        return;
    }

    if (depth == 0) {
        heap_sort(arr + low, static_cast<std::size_t>(size));
        return;
    }

    int mid = low + (high - low) / 2;
    if (arr[mid] < arr[low])  std::swap(arr[low], arr[mid]);
    if (arr[high] < arr[low]) std::swap(arr[low], arr[high]);
    if (arr[high] < arr[mid]) std::swap(arr[mid], arr[high]);
    int pivot = arr[mid];

    int i = low, j = high;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) std::swap(arr[i++], arr[j--]);
    }

    IntroSort_rec(arr, low, j, depth - 1);
    IntroSort_rec(arr, i, high, depth - 1);
}

}
