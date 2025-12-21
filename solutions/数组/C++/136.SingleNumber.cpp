"""
LeetCode 136. Single Number

🔗 https://leetcode.cn/problems/single-number/
🟢 难度 | 🏷️ Bit Manipulation, Array
💻 语言: C++ | ⏱️ 0 ms | 💾 20.3 MB

📌 题目描述:
Given a non-empty array of integers nums, every element appears twice except for one. Find that single one.

You must implement a solution with a linear runtime complexity and use only constant extra ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int single = 0;
        for(auto& n : nums){
            single ^= n;
        }

        return single;
    }
};