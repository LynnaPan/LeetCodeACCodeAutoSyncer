"""
LeetCode 169. Majority Element

🔗 https://leetcode.cn/problems/majority-element/
🟢 难度 | 🏷️ Array, Hash Table, Divide and Conquer, Counting, Sorting
💻 语言: C++ | ⏱️ 0 ms | 💾 27.6 MB

📌 题目描述:
Given an array nums of size n, return the majority element.

The majority element is the element that appears more than &lfloor;n / 2&rfloor; times. You may assume that the majority element always exi...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        return nums[nums.size()/2];
    }
};