"""
LeetCode 172. Factorial Trailing Zeroes

🔗 https://leetcode.cn/problems/factorial-trailing-zeroes/
🟡 难度 | 🏷️ Math
💻 语言: C++ | ⏱️ 0 ms | 💾 8 MB

📌 题目描述:
Given an integer n, return the number of trailing zeroes in n!.

Note that n! = n * (n - 1) * (n - 2) * ... * 3 * 2 * 1.

 
Example 1:


Input: n = 3
Output: 0
Explanation: 3! = 6, no trailing zero.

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
    int trailingZeroes(int n) {
        int ans = 0;
        while(n) {
            n /= 5;
            ans += n;
        }
        return ans;
    }
};