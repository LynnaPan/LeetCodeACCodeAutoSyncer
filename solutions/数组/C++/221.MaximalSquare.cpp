"""
LeetCode 221. Maximal Square

🔗 https://leetcode.cn/problems/maximal-square/
🟡 难度 | 🏷️ Array, Dynamic Programming, Matrix
💻 语言: C++ | ⏱️ 3 ms | 💾 30.5 MB

📌 题目描述:
Given an m x n binary matrix filled with 0&#39;s and 1&#39;s, find the largest square containing only 1&#39;s and return its area.

 
Example 1:


Input: matrix = [[&quot;1&quot;,&quot;0&quot;,&quot;1...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int r = matrix.size(), c = matrix[0].size();
        int maxSide = 0;
        vector<vector<int>> dp(r, vector<int>(c));
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                if(matrix[i][j] == '1'){
                    if(i == 0 || j == 0){
                        dp[i][j] = 1;
                    } else {
                        dp[i][j] = min(min(dp[i - 1][j], dp[i][j-1]), dp[i - 1][j-1]) + 1;               
                    }
                    maxSide = max(maxSide, dp[i][j]);
                }
            }
        }

        return maxSide * maxSide;
        
    }
};