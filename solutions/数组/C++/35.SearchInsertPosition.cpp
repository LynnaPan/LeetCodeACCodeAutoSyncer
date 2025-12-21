"""
LeetCode 35. Search Insert Position

🔗 https://leetcode.cn/problems/search-insert-position/
🟢 难度 | 🏷️ Array, Binary Search
💻 语言: C++ | ⏱️ 0 ms | 💾 13.5 MB

📌 题目描述:
Given a sorted array of distinct integers and a target value, return the index if the target is found. If not, return the index where it would be if it were inserted in order.

You must write an algor...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        return binarySearch(nums, 0, nums.size() - 1, target);
    }

    int binarySearch(vector<int>& nums, int left, int right, int target){
        if(left > right) 
            return left;

        int mid = left + (right - left) / 2;
        if(target == nums[mid]) return mid;
        if(target > nums[mid]) {
            return binarySearch(nums, mid + 1, right, target);
        } else {
            return binarySearch(nums, left, mid - 1, target);
        }
    }
};