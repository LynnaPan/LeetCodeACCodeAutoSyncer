"""
LeetCode 121. Best Time to Buy and Sell Stock

🔗 https://leetcode.cn/problems/best-time-to-buy-and-sell-stock/
🟢 难度 | 🏷️ Array, Dynamic Programming
💻 语言: C++ | ⏱️ 3 ms | 💾 95.2 MB

📌 题目描述:
You are given an array prices where prices[i] is the price of a given stock on the ith day.

You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in ...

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
        int len = prices.size();
        int min = prices[0];
        int result = 0;
        for (int i = 1; i < len; i++) {
            if(prices[i] < min){
                min = prices[i];
            }
            if (prices[i] - min > result){
                result = prices[i] - min;
            }
        }
        return result;
    }
};