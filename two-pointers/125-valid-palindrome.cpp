// LeetCode 125: Valid Palindrome
// Pattern: Two Pointers (Opposite Ends)
// Time: O(n) | Space: O(1)
//
// Approach:
// 1. Place pointers at the start (left = 0) and end (right = n - 1) of the string.
// 2. Skip non-alphanumeric characters using std::isalnum.
// 3. Compare lowercase versions of both characters; return false on mismatch.

#include <cctype>
#include <string>

class Solution {
public:
    bool isPalindrome(std::string s) {
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;

        while (left < right) {
            while (left < right && !std::isalnum(static_cast<unsigned char>(s[left]))) {
                left++;
            }
            while (left < right && !std::isalnum(static_cast<unsigned char>(s[right]))) {
                right--;
            }

            if (std::tolower(static_cast<unsigned char>(s[left])) !=
                std::tolower(static_cast<unsigned char>(s[right]))) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};