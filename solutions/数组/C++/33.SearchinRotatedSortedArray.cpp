"""
LeetCode 33. Search in Rotated Sorted Array

🔗 https://leetcode.cn/problems/search-in-rotated-sorted-array/
🟡 难度 | 🏷️ Array, Binary Search
💻 语言: C++ | ⏱️ 0 ms | 💾 14.9 MB

📌 题目描述:
There is an integer array nums sorted in ascending order (with distinct values).

Prior to being passed to your function, nums is possibly left rotated at an unknown index k (1 &lt;= k &lt; nums.lengt...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size(); 
        int left = 0, right = n -1;
        if(n == 1) return nums[0] == target ? 0 : -1;

        while(left <= right){
            int mid = left + (right - left) / 2;

            if(target == nums[mid]) return mid;

            //如果mid左边是有序数组
            if(nums[mid] >= nums[0]){
                if(target >= nums[0] && target < nums[mid]){
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            } else {
                //mid右边是有序数组
                if(target > nums[mid] && target <= nums[n - 1]){
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }
        }
        return -1;
    }
};