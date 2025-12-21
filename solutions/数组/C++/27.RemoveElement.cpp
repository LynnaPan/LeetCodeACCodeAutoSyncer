"""
LeetCode 27. Remove Element

🔗 https://leetcode.cn/problems/remove-element/
🟢 难度 | 🏷️ Array, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 11.4 MB

📌 题目描述:
Given an integer array nums and an integer val, remove all occurrences of val in nums in-place. The order of the elements may be changed. Then return the number of elements in nums which are not equal...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    // method 2: two pointers
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int p1 = 0;
        for (int i = 0; i < n; i++) {
            if(nums[i] != val) {
                nums[p1++] = nums[i];
            }
        }
        return p1;
    }
};