"""
LeetCode 48. Rotate Image

🔗 https://leetcode.cn/problems/rotate-image/
🟡 难度 | 🏷️ Array, Math, Matrix
💻 语言: C++ | ⏱️ 0 ms | 💾 10 MB

📌 题目描述:
You are given an n x n 2D matrix representing an image, rotate the image by 90 degrees (clockwise).

You have to rotate the image in-place, which means you have to modify the input 2D matrix directly....

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int length = matrix.size();
        if (length <= 1) {
            return;
        }
        int mid = length / 2 - 1;

        // 先上下翻转矩阵
        for(int col = 0; col < length; col++) {
            for (int row = 0; row <= mid; row++) {
                int tmp = matrix[row][col];
                matrix[row][col] = matrix[length - 1 - row][col];
                matrix[length - 1 - row][col] = tmp;
            }
        }

        // 再根据对角线对折翻转
        for (int row = 0; row < length; row++) {
            for(int col = 0; col <= row; col++) {
                int tmp = matrix[row][col];
                matrix[row][col] = matrix[col][row];
                matrix[col][row] = tmp;
            }
        }

        return;

    }
};