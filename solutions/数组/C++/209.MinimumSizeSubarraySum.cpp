"""
LeetCode 209. Minimum Size Subarray Sum

🔗 https://leetcode.cn/problems/minimum-size-subarray-sum/
🟡 难度 | 🏷️ Array, Binary Search, Prefix Sum, Sliding Window
💻 语言: C++ | ⏱️ 0 ms | 💾 31.6 MB

📌 题目描述:
Given an array of positive integers nums and a positive integer target, return the minimal length of a subarray whose sum is greater than or equal to target. If there is no such subarray, return 0 ins...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int sum = 0, left = 0;
        int result = INT_MAX;
        for (int right = 0; right < nums.size(); right++){
            sum += nums[right];
            while (sum >= target){
                result = min(result, right - left + 1);
                sum -= nums[left];
                left++;
            }
        }
        if (result == INT_MAX)
            return 0;
        return result;
        
    }
};