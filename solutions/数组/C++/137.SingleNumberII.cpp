"""
LeetCode 137. Single Number II

🔗 https://leetcode.cn/problems/single-number-ii/
🟡 难度 | 🏷️ Bit Manipulation, Array
💻 语言: C++ | ⏱️ 0 ms | 💾 12.9 MB

📌 题目描述:
Given an integer array nums where every element appears three times except for one, which appears exactly once. Find the single element and return it.

You must implement a solution with a linear runt...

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
        int ans = 0;
        for(int i = 0; i < 32; i++){
            int sum = 0;
            for(auto& num : nums) {
                sum += (num >> i) & 1; 
            }

            if(sum % 3){
                ans |= (1<<i);
            }
        }

        return ans;
    }
};