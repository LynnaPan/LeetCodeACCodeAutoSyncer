"""
LeetCode 135. Candy

🔗 https://leetcode.cn/problems/candy/
🔴 难度 | 🏷️ Greedy, Array
💻 语言: C++ | ⏱️ 0 ms | 💾 22.4 MB

📌 题目描述:
There are n children standing in a line. Each child is assigned a rating value given in the integer array ratings.

You are giving candies to these children subjected to the following requirements:


...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        vector<int> candies(n, 1);

        for (int i = 1; i < n; i++) {
            if(ratings[i] > ratings[i - 1])
                candies[i] = candies[i-1] + 1;
        }

        for (int i = n - 2; i >= 0; i--) {
            if(ratings[i] > ratings[i + 1]) {
                candies[i] = max(candies[i], candies[i+1] + 1);
            }
        }
        return accumulate(candies.begin(), candies.end(), 0);
    }
};