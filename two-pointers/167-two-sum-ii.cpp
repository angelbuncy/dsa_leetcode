// LeetCode 167: Two Sum II - Input Array Is Sorted
// Pattern: Two Pointers (Opposite Ends on Sorted Array)
// Time: O(n) | Space: O(1)
//
// Approach:
// 1. Place left at 0 and right at n - 1.
// 2. Compute sum = numbers[left] + numbers[right].
// 3. If sum == target, return 1-indexed {left + 1, right + 1}.
// 4. If sum < target, increment left to increase the sum; else decrement right.

#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& numbers, int target) {
        int left = 0;
        int right = static_cast<int>(numbers.size()) - 1;

        while (left < right) {
            int sum = numbers[left] + numbers[right];

            if (sum == target) {
                return {left + 1, right + 1};
            } else if (sum < target) {
                left++;
            } else {
                right--;
            }
        }

        return {};
    }
};