"""
LeetCode 70. Climbing Stairs

🔗 https://leetcode.cn/problems/climbing-stairs/
🟢 难度 | 🏷️ Memoization, Math, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 7.6 MB

📌 题目描述:
You are climbing a staircase. It takes n steps to reach the top.

Each time you can either climb 1 or 2 steps. In how many distinct ways can you climb to the top?

 
Example 1:


Input: n = 2
Output: ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int climbStairs(int n) {
        if(n == 1)
            return 1;
        int dp[n];
        dp[0] = 1;
        dp[1] = 2;
        
        for(int i = 2; i < n; i++){
            dp[i] = dp[i - 1] + dp[i -2];
        }
        return dp[n - 1];
    }
};