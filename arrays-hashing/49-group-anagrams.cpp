// LeetCode 49: Group Anagrams
// Time: O(n * k log k) | Space: O(n * k)

#include <algorithm>
#include <string>
#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> groups;

        for (const std::string& s : strs) {
            std::string key = s;
            std::sort(key.begin(), key.end());
            groups[key].push_back(s);
        }

        std::vector<std::vector<std::string>> result;
        result.reserve(groups.size());
        for (auto& [key, group] : groups) {
            result.push_back(std::move(group));
        }

        return result;
    }
};