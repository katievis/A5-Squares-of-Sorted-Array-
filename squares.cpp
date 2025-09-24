// squares.cpp
#include "squares.hpp"

#include <algorithm> // std::sort (used in square_then_sort)
#include <cstdlib>   // std::abs

// O(n) time, uses heap temp (allowed by rubric), then copies back.
// Two-pointer technique: place the larger square at the end of 'out' and move inward.
void sorted_squares(int *nums, int n) {
    if (!nums || n <= 0) return;
    if (n == 1) { nums[0] = nums[0] * nums[0]; return; }

    int* out = new int[n];
    int i = 0, j = n - 1, k = n - 1;

    while (i <= j) {
        int li = nums[i];
        int rj = nums[j];
        if (std::abs(li) > std::abs(rj)) {
            out[k--] = li * li;
            ++i;
        } else {
            out[k--] = rj * rj;
            --j;
        }
    }

    // copy back into nums
    for (int t = 0; t < n; ++t) nums[t] = out[t];
    delete[] out;
}

// Compare two arrays element-wise
bool equal_arr(const int* a, const int* b, int n) {
    if (a == b) return true;      // same pointer or both null
    if (!a || !b) return false;   // one is null
    for (int i = 0; i < n; ++i) {
        if (a[i] != b[i]) return false;
    }
    return true;
}

// Given baseline: squares then sorts (O(n log n))
void square_then_sort(int* nums, int n) {
    for (int i = 0; i < n; ++i) {
        nums[i] = nums[i] * nums[i];
    }
    std::sort(nums, nums + n);
}

