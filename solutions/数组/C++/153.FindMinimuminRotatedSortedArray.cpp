"""
LeetCode 153. Find Minimum in Rotated Sorted Array

🔗 https://leetcode.cn/problems/find-minimum-in-rotated-sorted-array/
🟡 难度 | 🏷️ Array, Binary Search
💻 语言: C++ | ⏱️ 0 ms | 💾 13.8 MB

📌 题目描述:
Suppose an array of length n sorted in ascending order is rotated between 1 and n times. For example, the array nums = [0,1,2,4,5,6,7] might become:


	[4,5,6,7,0,1,2] if it was rotated 4 times.
	[0,1...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int left = -1, right = n;
        //寻找旋转点left是最后的数，right是旋转点开始的位置
        while(left + 1 < right){
            int mid = left + (right - left)/2;
            if(nums[mid] >= nums[0]){
                left = mid;
            } else{
                right = mid;
            }
        }

        //说明没有旋转，返回第一个数
        if(right == n) return nums[0];

        return nums[right];

    }
};