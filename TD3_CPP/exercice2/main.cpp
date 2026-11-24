#include "twoSum.h"
#include <iostream>

int main()
{
    std::vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    std::vector<int> indices = twoSumBruteForce(nums, target);
    std::cout << "Force brute : ";
    if (indices.empty())
        std::cout << "Aucune solution\n";
    else
        std::cout << '[' << indices[0] << ", " << indices[1] << "]\n";

    indices = twoSumOptimal(nums, target);
    std::cout << "Unordered map : ";
    if (indices.empty())
        std::cout << "Aucune solution\n";
    else
        std::cout << '[' << indices[0] << ", " << indices[1] << "]\n";

    std::cout << "\nForce brute : temps O(n^2), espace O(1).\n";
    std::cout << "Unordered map : temps O(n) en moyenne, O(n^2) au pire, espace O(n).\n";
    return 0;
}
