#include "squares.hpp"
#include <iostream>
#include <algorithm> 
#include <cstddef>   

int main() {
    int a1[]{-5, -3, -1, 3, 5};
    int n = std::size(a1);
    int* a1_copy = new int[n];
    std::copy(a1, a1 + n, a1_copy);

    sorted_squares(a1, n);
    square_then_sort(a1_copy, n);

    if (equal_arr(a1, a1_copy, n)) {
        std::cout << "Both of the arrays match.\n";
    } else {
        std::cout << "The arrays do not match!\n";
    }

    for (int i = 0; i < n; i++) {
        std::cout << a1[i] << " ";
    }
    std::cout << "\n";

    delete[] a1_copy;
    return 0;
}
