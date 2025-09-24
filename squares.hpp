#ifndef SQUARES_HPP
#define SQUARES_HPP

#include <cstdlib>  

// Smallest on front
void sorted_squares(int *nums, int n);

// Complexity O(n log n) — Given to compare
void square_then_sort(int* nums, int n);

//To compare both arrays
bool equal_arr(const int* a, const int* b, int n);

#endif 
