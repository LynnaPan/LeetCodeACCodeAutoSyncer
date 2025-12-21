"""
LeetCode 53. Maximum Subarray

🔗 https://leetcode.cn/problems/maximum-subarray/
🟡 难度 | 🏷️ Array, Divide and Conquer, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 70.4 MB

📌 题目描述:
Given an integer array nums, find the subarray with the largest sum, and return its sum.

 
Example 1:


Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
Output: 6
Explanation: The subarray [4,-1,2,1] has the la...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        
        int maxSum = nums[0];
        int sumArr[n];
        sumArr[0] = nums[0];

        for(int i = 1; i < n; i++){
            if(sumArr[i - 1] + nums[i] > nums[i]){
                sumArr[i] = sumArr[i - 1] + nums[i];
            } else {
                sumArr[i] = nums[i];
            }
            maxSum = max(maxSum, sumArr[i]);
        }
        return maxSum;
    }
};