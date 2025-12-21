"""
LeetCode 97. Interleaving String

🔗 https://leetcode.cn/problems/interleaving-string/
🟡 难度 | 🏷️ String, Dynamic Programming
💻 语言: C++ | ⏱️ 6 ms | 💾 9.2 MB

📌 题目描述:
Given strings s1, s2, and s3, find whether s3 is formed by an interleaving of s1 and s2.

An interleaving of two strings s and t is a configuration where s and t are divided into n and m substrings re...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int n1 = s1.size(), n2 = s2.size(), n3 = s3.size();
        if(n1 + n2 != n3) return false;

        vector<vector<bool>> dp(n1 + 1, vector<bool>(n2+1, false));
        dp[0][0] = true;

        //只判断s1
        for(int i = 1; i <= n1; i++){
            dp[i][0] = dp[i - 1][0] && s1[ i - 1] == s3[i - 1];
        }

        //只判断s2
        for(int i = 1; i <= n2; i++){
            dp[0][i] = dp[0][i-1] && s2[i - 1] == s3[i - 1];
        }

        //同时使用s1和s2
        for(int i = 1; i <= n1; i++){
            for(int j = 1; j <= n2; j++){
                dp[i][j] = 
                (dp[i - 1][j] && s1[i - 1] == s3[i+j - 1])
                || (dp[i][j - 1] && s2[j - 1] == s3[i + j -1]);
            }
        }

        return dp[n1][n2];
    }
};