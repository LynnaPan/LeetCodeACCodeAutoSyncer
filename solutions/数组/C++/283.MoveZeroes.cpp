"""
LeetCode 283. Move Zeroes

🔗 https://leetcode.cn/problems/move-zeroes/
🟢 难度 | 🏷️ Array, Two Pointers
💻 语言: C++ | ⏱️ 14 ms | 💾 21.1 MB

📌 题目描述:
Given an integer array nums, move all 0&#39;s to the end of it while maintaining the relative order of the non-zero elements.

Note that you must do this in-place without making a copy of the array.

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
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) {
            return;
        }


        int left = 0, right = 0;
        while(right < n) {
            if(nums[right] != 0) {
                swap(nums[left], nums[right]);
                left++;
            }
            right++;
        }
    }
};