"""
LeetCode 53. Maximum Subarray

🔗 https://leetcode.cn/problems/maximum-subarray/
🟡 难度 | 🏷️ Array, Divide and Conquer, Dynamic Programming
💻 语言: Go | ⏱️ 100 ms | 💾 9.3 MB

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

func maxSubArray(nums []int) int {
    len:=len(nums);
    max:= nums[0];
    if len == 1 {
        return max;
    }
    for index, _ := range nums {
        if index == 0 {
            continue;
        }
        if nums[index-1] > 0 {
            nums[index] += nums[index - 1];
        }
        
        max = Max(max, nums[index]);
        
    }
 	return max;
}	

func Max(a int, b int) int {
    if a > b {
        return a;
    }
    return b;
}