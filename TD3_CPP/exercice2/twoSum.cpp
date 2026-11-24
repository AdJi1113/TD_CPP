#include "twoSum.h"
#include <unordered_map>

std::vector<int> twoSumBruteForce(const std::vector<int>& nums, int target)
{
    for (int i = 0; i < (int) nums.size(); ++i)
    {
        for (int j = i + 1; j < (int) nums.size(); ++j)
        {
            if ((long long) nums[i] + nums[j] == target)
                return {i, j};
        }
    }
    return {};
}

std::vector<int> twoSumOptimal(const std::vector<int>& nums, int target)
{
    std::unordered_map<long long, int> indices;
    for (int i = 0; i < (int) nums.size(); ++i)
    {
        long long complement = (long long) target - nums[i];
        auto position = indices.find(complement);
        if (position != indices.end())
            return {position->second, i};
        indices[nums[i]] = i;
    }
    return {};
}
