"""
LeetCode 1143. Longest Common Subsequence

🔗 https://leetcode.cn/problems/longest-common-subsequence/
🟡 难度 | 🏷️ String, Dynamic Programming
💻 语言: C++ | ⏱️ 16 ms | 💾 9 MB

📌 题目描述:
Given two strings text1 and text2, return the length of their longest common subsequence. If there is no common subsequence, return 0.

A subsequence of a string is a new string generated from the ori...

🎯 解题思路:
- 使用动态规划解决最长公共子序列问题。
- 定义dp数组，dp[j]表示text1的前i个字符和text2的前j个字符的最长公共子序列长度。
- 通过遍历两个字符串，更新dp数组。

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int longestCommonSubsequence1(string text1, string text2) {
        int m = text1.size(), n = text2.size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                if (text1[i - 1] == text2[j - 1]) {
                    dp[i][j] = dp[i - 1][j - 1] + 1;
                } else {
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
        }
        return dp[m][n];
    }

    // 优化空间复杂度到O(n), dp数组只需要一维
    // dp[j]表示text1的前i个字符和text2的前j个字符的最长公共子序列长度
    // 更新dp数组时需要保存上一个状态pre，表示dp[j-1]在上一行的值
    // 把上面的解法的前面一维去掉， max(dp[i - 1][j], dp[i][j - 1]) 就变成了 max(dp[j], dp[j - 1])
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size(), n = text2.size();
        vector<int> dp(n+1, 0);
        for(int i = 1; i <= m; i++){
            int pre = 0;
            for(int j = 1; j <= n; j++){
                int temp = dp[j];
                if(text1[i - 1] == text2[j - 1]){
                    dp[j] = pre + 1;
                } else {
                    dp[j] = max(dp[j], dp[j - 1]);
                }
                pre = temp;
            }
        }
        return dp[n];
    }
};