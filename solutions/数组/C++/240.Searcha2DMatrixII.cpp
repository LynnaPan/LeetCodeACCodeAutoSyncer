"""
LeetCode 240. Search a 2D Matrix II

🔗 https://leetcode.cn/problems/search-a-2d-matrix-ii/
🟡 难度 | 🏷️ Array, Binary Search, Divide and Conquer, Matrix
💻 语言: C++ | ⏱️ 61 ms | 💾 18.3 MB

📌 题目描述:
Write an efficient algorithm that searches for a value target in an m x n integer matrix matrix. This matrix has the following properties:


	Integers in each row are sorted in ascending from left to ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size(), cols = matrix[0].size();
        int x = 0, y = cols - 1;
        while(x < rows && y >= 0){
            if(matrix[x][y] == target)
                return true;

            if(matrix[x][y] > target){
                y--;
            } else{
                x++;
            }
        }

        return false;
    }
};