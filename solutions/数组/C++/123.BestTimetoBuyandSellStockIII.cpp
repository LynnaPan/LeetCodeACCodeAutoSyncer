"""
LeetCode 123. Best Time to Buy and Sell Stock III

🔗 https://leetcode.cn/problems/best-time-to-buy-and-sell-stock-iii/
🔴 难度 | 🏷️ Array, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 77.6 MB

📌 题目描述:
You are given an array prices where prices[i] is the price of a given stock on the ith day.

Find the maximum profit you can achieve. You may complete at most two transactions.

Note: You may not enga...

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
        //there have 5 state: 
        // 1. not buy 
        // 2. buy 1 = max(buy1, -prices[i]) 
        // 3. sell1 = max(sell1, buy1 + prices[i]),
        // 4. buy2 = max(buy2, sell1 - prices[i]),
        // 5. sell2 = max(sell2, buy2 + prices[i])
        int n = prices.size();
        int buy1 = -prices[0], sell1 = 0;
        int buy2 = -prices[0], sell2 = 0;
        for(int i = 1; i < n; i++){
            buy1 = max(buy1, -prices[i]);
            sell1 = max(sell1, buy1 + prices[i]);
            buy2 = max(buy2, sell1 - prices[i]);
            sell2 = max(sell2, buy2 + prices[i]);
        }

        return sell2;
    }
};