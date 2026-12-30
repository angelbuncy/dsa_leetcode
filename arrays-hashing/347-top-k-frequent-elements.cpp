// LeetCode 347: Top K Frequent Elements
// Pattern: Hash Map + Bucket Sort
// Time: O(n) | Space: O(n)
//
// Approach:
// 1. Count the frequency of each element using an unordered_map.
// 2. Place each unique number into a bucket vector where index == frequency.
// 3. Traverse buckets from highest frequency down to 1 and collect the first k elements.

#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        // Index = frequency, value = numbers appearing that many times
        std::vector<std::vector<int>> buckets(nums.size() + 1);
        for (const auto& [num, count] : freq) {
            buckets[count].push_back(num);
        }

        std::vector<int> result;
        result.reserve(k);

        for (int i = static_cast<int>(buckets.size()) - 1;
             i >= 1 && static_cast<int>(result.size()) < k;
             --i) {
            for (int num : buckets[i]) {
                result.push_back(num);
                if (static_cast<int>(result.size()) == k) {
                    return result;
                }
            }
        }

        return result;
    }
};