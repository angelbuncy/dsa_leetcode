// LeetCode 128: Longest Consecutive Sequence
// Pattern: Hash Set (Sequence Start Detection)
// Time: O(n) average | Space: O(n)
//
// Approach:
// 1. Insert all numbers into an unordered_set for O(1) lookups and deduplication.
// 2. Iterate through the set. Only start counting when (num - 1) is NOT in the set
//    (guaranteeing num is the true start of a consecutive sequence).
// 3. Increment while (current + 1) exists in the set and track the maximum length.

#include <algorithm>
#include <unordered_set>
#include <vector>

class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
        std::unordered_set<int> numSet(nums.begin(), nums.end());
        int longest = 0;

        for (int num : numSet) {
            // Only start counting from the beginning of a sequence
            if (!numSet.count(num - 1)) {
                int current = num;
                int length = 1;

                while (numSet.count(current + 1)) {
                    current++;
                    length++;
                }

                longest = std::max(longest, length);
            }
        }

        return longest;
    }
};
