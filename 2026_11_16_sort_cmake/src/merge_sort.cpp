#include "sort.hpp"

namespace biv {

void merge(int* const arr, int* const buf, const int beg, const int mid, const int end) {
    int i = beg; int j = mid + 1; int k = beg;

    while (i <= mid && j <= end) {
        if (arr[i] < arr[j]) buf[k++] = arr[i++];
        else buf[k++] = arr[j++];
    }

    if (i > mid) {
        while (j <= end) buf[k++] = arr[j++];
    } else {
        while (i <= mid) buf[k++] = arr[i++];
    }

    for (i = beg; i <= end; i++) arr[i] = buf[i];
}

void merge_requirsive(int* const arr, int* const buf, const int beg, const int end) {
    if (beg >= end) return;

    int mid = (end + beg) / 2;

    merge_requirsive(arr, buf, beg, mid);
    merge_requirsive(arr, buf, mid+1, end);

    merge(arr, buf, beg, mid, end);
}

}
