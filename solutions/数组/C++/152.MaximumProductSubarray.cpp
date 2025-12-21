"""
LeetCode 152. Maximum Product Subarray

🔗 https://leetcode.cn/problems/maximum-product-subarray/
🟡 难度 | 🏷️ Array, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 18 MB

📌 题目描述:
Given an integer array nums, find a subarray that has the largest product, and return the product.

The test cases are generated so that the answer will fit in a 32-bit integer.

Note that the product...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int> minDP(n), maxDP(n);
        minDP[0] = nums[0];
        maxDP[0] = nums[0];
        int maxP = nums[0];
        for(int i = 1; i < n; i++){
            minDP[i] = min(nums[i], min(nums[i] * maxDP[i - 1], nums[i] * minDP[i - 1]));
            maxDP[i] = max(nums[i], max(nums[i] * maxDP[i - 1], nums[i] * minDP[i - 1]));
            maxP = max(maxP, maxDP[i]);
        }
        return maxP;
    }
};