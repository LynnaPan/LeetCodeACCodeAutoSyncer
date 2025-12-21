"""
LeetCode 73. Set Matrix Zeroes

🔗 https://leetcode.cn/problems/set-matrix-zeroes/
🟡 难度 | 🏷️ Array, Hash Table, Matrix
💻 语言: C++ | ⏱️ 0 ms | 💾 18.3 MB

📌 题目描述:
Given an m x n integer matrix matrix, if an element is 0, set its entire row and column to 0&#39;s.

You must do it in place.

 
Example 1:


Input: matrix = [[1,1,1],[1,0,1],[1,1,1]]
Output: [[1,0,1]...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int row = matrix.size(), col = matrix[0].size();
        bool firstRowIsZero = false;

        for(int c = 0; c < col; c++){
            if(matrix[0][c] == 0)
                firstRowIsZero = true;

            for(int r = 1; r < row; r++){
                if(matrix[r][c] == 0){
                    matrix[0][c] = 0;
                    matrix[r][0] = 0;
                }
            }
        }

        
        for(int c = col - 1; c >=0; c--) {
            for(int r = 1; r < row; r++){
                if(matrix[0][c] == 0 || matrix[r][0] == 0){
                    matrix[r][c] = 0;
                }
            }
            if(firstRowIsZero)
                matrix[0][c] = 0;
        }
    }
};