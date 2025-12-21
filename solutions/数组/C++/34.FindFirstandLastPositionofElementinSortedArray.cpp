"""
LeetCode 34. Find First and Last Position of Element in Sorted Array

🔗 https://leetcode.cn/problems/find-first-and-last-position-of-element-in-sorted-array/
🟡 难度 | 🏷️ Array, Binary Search
💻 语言: C++ | ⏱️ 0 ms | 💾 17.2 MB

📌 题目描述:
Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value.

If target is not found in the array, return [-1, -1].

You must write an...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int left = findLeftBound(nums, target);
        int right = findRightBound(nums, target);

        if(left <= right && right < nums.size() && nums[left] == target
        && nums[right] == target){
            return {left, right};
        }
        return {-1, -1};
    }

    //寻找第一个大于等于target的位置
    int findLeftBound(vector<int>& nums, int target){
        int left = -1, right = nums.size();

        //搜索直到left，right相邻结束
        while(left + 1 != right){
            int mid = left + (right - left)/2;
            //如果数字小于target，那么left继续往右挪
            if(nums[mid] >= target){
                right = mid;
            } else {
                left = mid;
            }
        }
        return right;
    }

    //寻找第一个小于等于target的位置
    int findRightBound(vector<int>& nums, int target){
        int left = -1, right = nums.size();

        while(left + 1 != right) {
            int mid = left + (right - left)/2;
            if(nums[mid] <= target){
                left = mid;
            } else {
                right = mid;
            }
        }
        return left;
    }
};
