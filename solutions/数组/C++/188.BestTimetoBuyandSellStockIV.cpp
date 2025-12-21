"""
LeetCode 188. Best Time to Buy and Sell Stock IV

🔗 https://leetcode.cn/problems/best-time-to-buy-and-sell-stock-iv/
🔴 难度 | 🏷️ Array, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 14.1 MB

📌 题目描述:
You are given an integer array prices where prices[i] is the price of a given stock on the ith day, and an integer k.

Find the maximum profit you can achieve. You may complete at most k transactions:...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        
        k = min(k, n/2); //如果k大于n/2也完成不了所有k次操作
        if(k == 0) return 0;

        vector<int> buys(k, INT_MIN);
        vector<int> sells(k , 0);

    
        for(int price : prices){
            //第一次交易
            buys[0] = max(buys[0], -price);
            sells[0] = max(sells[0], buys[0] + price);
            //后续交易
            for(int j = 1; j < k; j++){
                buys[j] = max(buys[j], sells[j - 1] - price);
                sells[j] = max(sells[j], buys[j] + price);
            }
        }

        return sells[k-1];


    }
};