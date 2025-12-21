"""
LeetCode 300. Longest Increasing Subsequence

🔗 https://leetcode.cn/problems/longest-increasing-subsequence/
🟡 难度 | 🏷️ Array, Binary Search, Dynamic Programming
💻 语言: C++ | ⏱️ 79 ms | 💾 13.6 MB

📌 题目描述:
Given an integer array nums, return the length of the longest strictly increasing subsequence.

 
Example 1:


Input: nums = [10,9,2,5,3,7,101,18]
Output: 4
Explanation: The longest increasing subsequ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        int dp[n];
        dp[0] = 1;
        int maxAns = 1;
        for(int i = 1; i < n; i++) {
            dp[i] = 1;
            for(int j = 0; j < i; j++){
                if(nums[j] < nums[i]){
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            maxAns = max(maxAns, dp[i]);
        }
        return maxAns;
        
    }
};