"""
LeetCode 62. Unique Paths

🔗 https://leetcode.cn/problems/unique-paths/
🟡 难度 | 🏷️ Math, Dynamic Programming, Combinatorics
💻 语言: C++ | ⏱️ 0 ms | 💾 5.9 MB

📌 题目描述:
There is a robot on an m x n grid. The robot is initially located at the top-left corner (i.e., grid[0][0]). The robot tries to move to the bottom-right corner (i.e., grid[m - 1][n - 1]). The robot ca...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int uniquePaths(int m, int n) {
        if (m == 1 && n == 1) {
            return 1;
        }
        int dp[m][n];
        
        for(int i = 0; i < m; i++){
            dp[i][0] = 1;
        }
        for(int i = 0; i < n; i++){
            dp[0][i] = 1;
        }
        for(int i = 1; i < m; i++) {
            for(int j = 1; j < n; j++) {
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
            }
        }
        return dp[m - 1][n - 1];
        
    }
};