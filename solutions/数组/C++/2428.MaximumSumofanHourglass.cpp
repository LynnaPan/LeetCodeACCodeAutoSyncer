"""
LeetCode 2428. Maximum Sum of an Hourglass

🔗 https://leetcode.cn/problems/maximum-sum-of-an-hourglass/
🟡 难度 | 🏷️ Array, Matrix, Prefix Sum
💻 语言: C++ | ⏱️ 11 ms | 💾 16.7 MB

📌 题目描述:
You are given an m x n integer matrix grid.

We define an hourglass as a part of the matrix with the following form:

Return the maximum sum of the elements of an hourglass.

Note that an hourglass ca...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int maxSum(vector<vector<int>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
        int maxSum = INT_MIN;
        for(int i = 1; i < r - 1; i++) {
            for (int j = 1; j < c - 1; j++){
                int sum = grid[i][j] + grid[i-1][j] + grid[i-1][j -1]
                + grid[i-1][j + 1] + grid[i + 1][j -1] + grid[i + 1][j] +
                grid[i + 1][j + 1];
                maxSum = max(maxSum, sum);
            }
        }
        return maxSum;
    }
};