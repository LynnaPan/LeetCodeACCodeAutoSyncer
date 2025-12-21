"""
LeetCode 724. Find Pivot Index

🔗 https://leetcode.cn/problems/find-pivot-index/
🟢 难度 | 🏷️ Array, Prefix Sum
💻 语言: C++ | ⏱️ 0 ms | 💾 35.1 MB

📌 题目描述:
Given an array of integers nums, calculate the pivot index of this array.

The pivot index is the index where the sum of all the numbers strictly to the left of the index is equal to the sum of all th...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        int index = 0, num_size = nums.size();
        int left_sum = 0, right_sum = sum - nums[index];
        if(left_sum == right_sum){
            return index;
        }
        while(true) {
            index++;
            if(index == num_size)
                break;
            left_sum += nums[index-1];
            right_sum -= nums[index];
            if(left_sum == right_sum){
                return index;
            }
            
        }
        return -1;
    }
};