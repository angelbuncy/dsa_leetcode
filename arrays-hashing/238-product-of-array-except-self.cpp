// LeetCode 238: Product of Array Except Self
// Pattern: Prefix & Suffix Products (no division)
// Time: O(n) | Space: O(1) extra space (output vector excluded)
//
// Approach:
// 1. Left-to-right pass: store running prefix product (elements left of i) in result[i].
// 2. Right-to-left pass: multiply result[i] by running suffix product (elements right of i).

#include <vector>

class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        std::vector<int> result(n, 1);

        // Pass 1: Prefix products
        int prefix = 1;
        for (int i = 0; i < n; ++i) {
            result[i] = prefix;
            prefix *= nums[i];
        }

        // Pass 2: Multiply by suffix products
        int suffix = 1;
        for (int i = n - 1; i >= 0; --i) {
            result[i] *= suffix;
            suffix *= nums[i];
        }

        return result;
    }
};
