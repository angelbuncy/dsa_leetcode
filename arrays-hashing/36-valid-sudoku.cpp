// LeetCode 36: Valid Sudoku
// Pattern: Hash Sets / Bitmask Matrix Tracking (Row, Column, 3x3 Box)
// Time: O(1) (fixed 9x9 board) | Space: O(1)
//
// Approach:
// 1. Track seen digits (1-9) using three 9x9 boolean arrays: rows, cols, and boxes.
// 2. Map any cell (r, c) to its 3x3 sub-box index using: (r / 3) * 3 + (c / 3).
// 3. Skip '.' cells. If a digit is already marked in its row, col, or box, return false.

#include <vector>

class Solution {
public:
    bool isValidSudoku(std::vector<std::vector<char>>& board) {
        bool rows[9][9] = {false};
        bool cols[9][9] = {false};
        bool boxes[9][9] = {false};

        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (board[r][c] == '.') {
                    continue;
                }

                int num = board[r][c] - '1';
                int boxIdx = (r / 3) * 3 + (c / 3);

                if (rows[r][num] || cols[c][num] || boxes[boxIdx][num]) {
                    return false;
                }

                rows[r][num] = true;
                cols[c][num] = true;
                boxes[boxIdx][num] = true;
            }
        }

        return true;
    }
};