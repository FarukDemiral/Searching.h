#include "Searching.h"
#include <iostream>
#include <array>
#include <vector>

int main() {
    std::vector<int> a({ 2, 4, 7, 9, 12, 15, 15, 15, 15, 15, 29, 70, 80, 80 });

    std::array<int, 14> b = { 2, 4, 7, 9, 12, 15, 15, 15, 15, 15, 29, 70, 80, 80 };

    int target_15 = 15;
    int target_80 = 80;
    int target_not_found = 50;

    int result_vec_15 = binarySearchFirst(a, target_15);
    std::cout << "std::vector 15: " << result_vec_15 << std::endl;

    int result_arr_15 = binarySearchFirst(b, target_15);
    std::cout << "std::array 15: " << result_arr_15 << std::endl;

    int result_vec_80 = binarySearchFirst(a, target_80);
    std::cout << "std::vector 80: " << result_vec_80 << std::endl;

    int result_not_found = binarySearchFirst(a, target_not_found);
    std::cout << "std::vector 50: " << result_not_found << std::endl;

    int original_search_result = binarySearch(a, target_15);
    std::cout << "binarySearch Standard 15: " << original_search_result << std::endl;

    return 0;
}