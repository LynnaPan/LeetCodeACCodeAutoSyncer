"""
LeetCode 36. Valid Sudoku

🔗 https://leetcode.cn/problems/valid-sudoku/
🟡 难度 | 🏷️ Array, Hash Table, Matrix
💻 语言: C++ | ⏱️ 0 ms | 💾 22.3 MB

📌 题目描述:
Determine if a 9 x 9 Sudoku board is valid. Only the filled cells need to be validated according to the following rules:


	Each row must contain the digits 1-9 without repetition.
	Each column must c...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows[9][9];
        int columns[9][9];
        int blocks[3][3][9];

        memset(rows, 0, sizeof(rows));
        memset(columns, 0, sizeof(columns));
        memset(blocks, 0, sizeof(blocks));

        for(int i = 0 ; i < 9; i++){
            for(int j = 0; j < 9; j++) {
                char c = board[i][j];
                if (c != '.') {
                    int index = c - '0' - 1;
                    rows[i][index]++;
                    columns[j][index]++;
                    blocks[i/3][j/3][index]++;
                    if (rows[i][index] > 1 ||
                    columns[j][index] > 1 ||
                    blocks[i/3][j/3][index] > 1) {
                        return false;
                    }
                }
            }
        }

        return true;

    }
};