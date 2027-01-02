// LeetCode 15: 3Sum
// Pattern: Sorting + Two Pointers (with duplicate skipping)
// Time: O(n^2) | Space: O(1) extra space (output vector excluded)
//
// Approach:
// 1. Sort the array so we can use two pointers and easily skip duplicates.
// 2. Fix nums[i] (stop early if nums[i] > 0 since sorted remaining values can't sum to 0).
// 3. Skip duplicate values for i, left, and right to avoid duplicate triplets.
// 4. Use two pointers (left = i + 1, right = n - 1) to find pairs summing to -nums[i].

#include <algorithm>
#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> threeSum(std::vector<int>& nums) {
        std::vector<std::vector<int>> result;
        int n = static_cast<int>(nums.size());
        std::sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 2; ++i) {
            if (nums[i] > 0) {
                break;
            }
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                if (sum == 0) {
                    result.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;

                    while (left < right && nums[left] == nums[left - 1]) {
                        left++;
                    }
                    while (left < right && nums[right] == nums[right + 1]) {
                        right--;
                    }
                } else if (sum < 0) {
                    left++;
                } else {
                    right--;
                }
            }
        }

        return result;
    }
};