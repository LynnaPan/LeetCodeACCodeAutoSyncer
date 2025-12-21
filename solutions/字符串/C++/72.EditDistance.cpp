"""
LeetCode 72. Edit Distance

🔗 https://leetcode.cn/problems/edit-distance/
🟡 难度 | 🏷️ String, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 10.6 MB

📌 题目描述:
Given two strings word1 and word2, return the minimum number of operations required to convert word1 to word2.

You have the following three operations permitted on a word:


	Insert a character
	Dele...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int minDistance(string word1, string word2) {
        int n1 = word1.size();
        int n2 = word2.size();
        if(n1 * n2 == 0) return n1+n2;

        int dp[n1+1][n2+1];
        dp[0][0] = 0;

        for(int i = 1; i <= n1; i++){
            dp[i][0] = i;
        }

        for(int i = 1; i <= n2; i++){
            dp[0][i] = i;
        }

        for(int i = 1; i <= n1; i++){
            for(int j = 1; j <= n2; j++){
                if(word1[i - 1] == word2[j - 1]){
                    dp[i][j] = dp[i - 1][j - 1];
                } else {
                    dp[i][j] = min(min(dp[i - 1][j], dp[i][j - 1]), dp[i - 1][j - 1]) + 1;
                }
            }
        }

        return dp[n1][n2];

    }
};