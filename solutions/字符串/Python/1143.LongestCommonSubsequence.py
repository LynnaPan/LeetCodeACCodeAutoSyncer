"""
LeetCode 1143. Longest Common Subsequence

🔗 https://leetcode.cn/problems/longest-common-subsequence/
🟡 难度 | 🏷️ String, Dynamic Programming
💻 语言: Python | ⏱️ 587 ms | 💾 17.5 MB

📌 题目描述:
Given two strings text1 and text2, return the length of their longest common subsequence. If there is no common subsequence, return 0.

A subsequence of a string is a new string generated from the ori...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution:
    def longestCommonSubsequence(self, text1: str, text2: str) -> int:
        m, n = len(text1), len(text2)
        dp = [0] * (n + 1)
        for i in range(1, m+1):
            pre = 0
            for j in range(1, n+1):
                temp = dp[j]
                if text1[i-1] == text2[j-1]:
                    dp[j] = pre + 1
                else:
                    dp[j] = max(dp[j], dp[j - 1])
                
                pre = temp
        
        return dp[n]

        