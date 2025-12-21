"""
LeetCode 918. Maximum Sum Circular Subarray

🔗 https://leetcode.cn/problems/maximum-sum-circular-subarray/
🟡 难度 | 🏷️ Queue, Array, Divide and Conquer, Dynamic Programming, Monotonic Queue
💻 语言: C++ | ⏱️ 0 ms | 💾 42.6 MB

📌 题目描述:
Given a circular integer array nums of length n, return the maximum possible sum of a non-empty subarray of nums.

A circular array means the end of the array connects to the beginning of the array. F...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();

        //Kadane算法求最大子数组和
        int maxEndingHere = nums[0];
        int maxSofar = nums[0];

        //用total sum - 最小子数组和
        int totalSum = nums[0];

        int minEndingHere = nums[0];
        int minSoFar = nums[0];

        for(int i = 1; i < n; i++){
            maxEndingHere = max(nums[i] + maxEndingHere, nums[i]);
            maxSofar = max(maxSofar, maxEndingHere);

            totalSum += nums[i];

            minEndingHere = min(nums[i] + minEndingHere, nums[i]);
            minSoFar = min(minSoFar, minEndingHere);
        }

        if(maxSofar < 0) return maxSofar;

        return max(maxSofar, totalSum - minSoFar);

    }
};