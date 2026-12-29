#include <iostream>
#include <unordered_set>
#include <vector>

class Solution {
public:
    bool containsDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> seen;
        for (int num : nums) {
            if (seen.count(num)) {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};

int main() {
    Solution sol;
    std::vector<int> nums1 = {1, 2, 3, 1};
    std::cout << "Test 1: " << (sol.containsDuplicate(nums1) ? "true" : "false") << "\n";
    return 0;
}
