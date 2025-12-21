"""
LeetCode 191. Number of 1 Bits

🔗 https://leetcode.cn/problems/number-of-1-bits/
🟢 难度 | 🏷️ Bit Manipulation, Divide and Conquer
💻 语言: C++ | ⏱️ 0 ms | 💾 8.1 MB

📌 题目描述:
Given a positive integer n, write a function that returns the number of set bits in its binary representation (also known as the Hamming weight).

 
Example 1:


Input: n = 11

Output: 3

Explanation:...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int hammingWeight(int n) {
        int ans = 0;
        for(int i = 0; i< 32; i++){
            if(n & (1 << i)){
                ans++;
            }
        }
        return ans;
    }
};