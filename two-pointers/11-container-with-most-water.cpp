// LeetCode 11: Container With Most Water
// Pattern: Two Pointers (Greedy Shrink)
// Time: O(n) | Space: O(1)
//
// Approach:
// 1. Place pointers at both ends: left = 0, right = n - 1.
// 2. Area is bounded by the shorter line: min(height[left], height[right]) * (right - left).
// 3. Move the pointer pointing to the shorter line inward—moving the taller line can
//    only decrease width without increasing the limiting height.

#include <algorithm>
#include <vector>

class Solution {
public:
    int maxArea(std::vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int best = 0;

        while (left < right) {
            int width = right - left;
            int h = std::min(height[left], height[right]);
            best = std::max(best, width * h);

            if (height[left] < height[right]) {
                left++;
            } else {
                right--;
            }
        }

        return best;
    }
};