"""
LeetCode 509. Fibonacci Number

🔗 https://leetcode.cn/problems/fibonacci-number/
🟢 难度 | 🏷️ Recursion, Memoization, Math, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 7.6 MB

📌 题目描述:
The Fibonacci numbers, commonly denoted F(n) form a sequence, called the Fibonacci sequence, such that each number is the sum of the two preceding ones, starting from 0 and 1. That is,


F(0) = 0, F(1...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int fib(int n) {
        
        if (n <= 1)
            return n;
        int dp[n + 1];
        dp[0] = 0;
        dp[1] = 1;
        for(int i = 2; i < n+1; i++){
            dp[i] = dp[i - 1] + dp[i-2];
        }
        return dp[n];
    }
};