"""
LeetCode 416. Partition Equal Subset Sum

🔗 https://leetcode.cn/problems/partition-equal-subset-sum/
🟡 难度 | 🏷️ Array, Dynamic Programming
💻 语言: C++ | ⏱️ 156 ms | 💾 13.1 MB

📌 题目描述:
Given an integer array nums, return true if you can partition the array into two subsets such that the sum of the elements in both subsets is equal or false otherwise.

 
Example 1:


Input: nums = [1...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int maxNum = 0, sum = 0;
        for(auto& num : nums){
            sum += num;
            maxNum = max(maxNum, num);
        }

        if(sum % 2 != 0) return false;
        int halfSum = sum/2;
        if(maxNum > halfSum) return false;

        vector<bool> dp(halfSum + 1, false);
        for(int i = 0; i < n; i++){
            int curNum = nums[i];
            for(int j = halfSum; j >= curNum; j--){
                if(j == curNum) {
                    dp[j] = true;
                    continue;
                } 

                dp[j] = dp[j - curNum] | dp[j];
            }
        }
        return dp[halfSum];
    }
};