"""
LeetCode 739. Daily Temperatures

🔗 https://leetcode.cn/problems/daily-temperatures/
🟡 难度 | 🏷️ Stack, Array, Monotonic Stack
💻 语言: C++ | ⏱️ 31 ms | 💾 109.4 MB

📌 题目描述:
Given an array of integers temperatures represents the daily temperatures, return an array answer such that answer[i] is the number of days you have to wait after the ith day to get a warmer temperatu...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        //base case
        if(n == 1) return vector<int>{0};

        vector<int> result(n, 0);

        stack<pair<int, int>> tempStack;
        tempStack.push({temperatures[0], 0});
        for(int i = 1; i < n; i++){
            while(!tempStack.empty() && temperatures[i] > tempStack.top().first){
                auto [tempreture, day] = tempStack.top();
                result[day] = i - day;
                tempStack.pop();
            }
            tempStack.push({temperatures[i], i});
        }
        return result;

    }
};