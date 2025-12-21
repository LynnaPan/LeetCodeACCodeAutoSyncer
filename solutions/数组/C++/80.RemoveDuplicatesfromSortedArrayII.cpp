"""
LeetCode 80. Remove Duplicates from Sorted Array II

🔗 https://leetcode.cn/problems/remove-duplicates-from-sorted-array-ii/
🟡 难度 | 🏷️ Array, Two Pointers
💻 语言: C++ | ⏱️ 18 ms | 💾 19.1 MB

📌 题目描述:
Given an integer array nums sorted in non-decreasing order, remove some duplicates in-place such that each unique element appears at most twice. The relative order of the elements should be kept the s...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    // 不使用map解决
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        if(n <=2 )
            return n;

        int p = 2;
        for(int i = 2; i < nums.size(); i++) {
            if(nums[i] != nums[p - 2]) {
                nums[p++] = nums[i];
            }
        }

        return p;

    }
};