"""
LeetCode 238. Product of Array Except Self

🔗 https://leetcode.cn/problems/product-of-array-except-self/
🟡 难度 | 🏷️ Array, Prefix Sum
💻 语言: C++ | ⏱️ 3 ms | 💾 39.3 MB

📌 题目描述:
Given an integer array nums, return an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i].

The product of any prefix or suffix of nums is guaranteed t...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int len = nums.size();
        vector<int> result(len);

        // 前缀积
        result[0] = 1;
        for(int i = 1; i < len; i++) {
            result[i] = nums[i - 1] * result[i - 1];
        }

        int R = 1;
        for(int i = len - 1; i >= 0; i--) {
            result[i] = R * result[i];
            R *= nums[i];
        }

        return result;
    }
};