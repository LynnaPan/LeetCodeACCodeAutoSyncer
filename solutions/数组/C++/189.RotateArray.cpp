"""
LeetCode 189. Rotate Array

🔗 https://leetcode.cn/problems/rotate-array/
🟡 难度 | 🏷️ Array, Math, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 28.9 MB

📌 题目描述:
Given an integer array nums, rotate the array to the right by k steps, where k is non-negative.

 
Example 1:


Input: nums = [1,2,3,4,5,6,7], k = 3
Output: [5,6,7,1,2,3,4]
Explanation:
rotate 1 steps...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k = k % nums.size();

        reverse(nums, 0, nums.size() - 1);
        reverse(nums, 0, k- 1);
        reverse(nums, k, nums.size() - 1);

    }

    void reverse(vector<int>& nums, int start, int end){
        while(start < end){
            swap(nums[start], nums[end]);
            start++;
            end--;
        }
    }
};