"""
LeetCode 201. Bitwise AND of Numbers Range

🔗 https://leetcode.cn/problems/bitwise-and-of-numbers-range/
🟡 难度 | 🏷️ Bit Manipulation
💻 语言: C++ | ⏱️ 0 ms | 💾 11 MB

📌 题目描述:
Given two integers left and right that represent the range [left, right], return the bitwise AND of all numbers in this range, inclusive.

 
Example 1:


Input: left = 5, right = 7
Output: 4


Example...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int shift = 0;
        //seek for common prefix
        while(left < right){
            left >>= 1;
            right >>= 1;
            shift++;
        }

        return left <<shift;
    }
};