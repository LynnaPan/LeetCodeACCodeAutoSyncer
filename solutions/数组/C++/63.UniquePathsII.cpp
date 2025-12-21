"""
LeetCode 63. Unique Paths II

🔗 https://leetcode.cn/problems/unique-paths-ii/
🟡 难度 | 🏷️ Array, Dynamic Programming, Matrix
💻 语言: C++ | ⏱️ 0 ms | 💾 11.8 MB

📌 题目描述:
You are given an m x n integer array grid. There is a robot initially located at the top-left corner (i.e., grid[0][0]). The robot tries to move to the bottom-right corner (i.e., grid[m - 1][n - 1]). ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int row = obstacleGrid.size();
        int col = obstacleGrid[0].size();
        if(obstacleGrid[0][0] == 1) return 0;
        vector<vector<int>> dp(row, vector<int>(col));
        dp[0][0] = 1;
        for(int i = 1; i < col; i++){
            if(dp[0][i - 1] == 0 || obstacleGrid[0][i] == 1)
                dp[0][i] = 0;
            else
                dp[0][i] = 1;
        }

        for(int i = 1; i < row; i++){
            if(dp[i - 1][0] == 0 || obstacleGrid[i][0] == 1)
                dp[i][0] = 0;
            else
                dp[i][0] = 1;
        }

        for(int i = 1; i < row; i++){
            for(int j = 1; j < col; j++)
            {
                dp[i][j] = obstacleGrid[i][j] == 1 ? 0 : (dp[i - 1][j] + dp[i][j - 1]);
            }
        }

        return dp[row - 1][col - 1];
    }
};