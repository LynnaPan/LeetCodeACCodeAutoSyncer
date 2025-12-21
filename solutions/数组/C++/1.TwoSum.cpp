"""
LeetCode 1. Two Sum

🔗 https://leetcode.cn/problems/two-sum/
🟢 难度 | 🏷️ Array, Hash Table
💻 语言: C++ | ⏱️ 0 ms | 💾 14.5 MB

📌 题目描述:
Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.

You may assume that each input would have exactly one solution, and you may n...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> nums_hash_table;
        for(int i = 0; i < nums.size(); i++) {
            auto it = nums_hash_table.find(target - nums[i]);
            if(it != nums_hash_table.end()) {
                return {it->second, i};
            }
            nums_hash_table.emplace(nums[i], i);
        }
        return {};
    }
};