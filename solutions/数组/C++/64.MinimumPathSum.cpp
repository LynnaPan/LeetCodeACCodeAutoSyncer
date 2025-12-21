"""
LeetCode 64. Minimum Path Sum

🔗 https://leetcode.cn/problems/minimum-path-sum/
🟡 难度 | 🏷️ Array, Dynamic Programming, Matrix
💻 语言: C++ | ⏱️ 3 ms | 💾 16.1 MB

📌 题目描述:
Given a m x n grid filled with non-negative numbers, find a path from top left to bottom right, which minimizes the sum of all numbers along its path.

Note: You can only move either down or right at ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int directions[2][2] = {{1,0}, {0, 1}};
        int row = grid.size();
        int col = grid[0].size();

        vector<vector<int>> dp(row, vector<int>(col, 0));
        // 先初始化行
        dp[0][0] = grid[0][0];
        for(int i = 1; i < col; i++){
            dp[0][i] = dp[0][i - 1] + grid[0][i];
        }
        // 再初始化列
        for(int i = 1; i < row; i++){
            dp[i][0] = dp[i - 1][0] + grid[i][0];
        }

        //开始算dp
        for(int i = 1; i < row; i++){
            for(int j = 1; j < col; j++){
                dp[i][j] = min(dp[i][j - 1], dp[i -1][j]) + grid[i][j];
            }
        }

        return dp[row - 1][col -1];




    }
};