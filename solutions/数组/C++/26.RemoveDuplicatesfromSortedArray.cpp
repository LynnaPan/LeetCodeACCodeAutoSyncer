"""
LeetCode 26. Remove Duplicates from Sorted Array

🔗 https://leetcode.cn/problems/remove-duplicates-from-sorted-array/
🟢 难度 | 🏷️ Array, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 22.1 MB

📌 题目描述:
Given an integer array nums sorted in non-decreasing order, remove the duplicates in-place such that each unique element appears only once. The relative order of the elements should be kept the same.
...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int p = 1;
        for(int i = 1; i < n; i++) {
            if(nums[i] != nums[i - 1]) {
                nums[p++] = nums[i];
            }
        }
        return p;
    }
};