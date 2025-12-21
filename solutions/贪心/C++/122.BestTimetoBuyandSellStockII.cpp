"""
LeetCode 122. Best Time to Buy and Sell Stock II

🔗 https://leetcode.cn/problems/best-time-to-buy-and-sell-stock-ii/
🟡 难度 | 🏷️ Greedy, Array, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 17.1 MB

📌 题目描述:
You are given an integer array prices where prices[i] is the price of a given stock on the ith day.

On each day, you may decide to buy and/or sell the stock. You can only hold at most one share of th...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int dp[n][2];
        dp[0][0] = 0, dp[0][1] = -prices[0];
        for (int i = 1; i < n; i++) {
            dp[i][0] = max(dp[i - 1][0], dp[i-1][1] + prices[i]);
            dp[i][1] = max(dp[i - 1][1], dp[i - 1][0] - prices[i]);
        }

        return dp[n- 1][0];
    }
};