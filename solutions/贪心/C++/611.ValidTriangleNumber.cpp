"""
LeetCode 611. Valid Triangle Number

🔗 https://leetcode.cn/problems/valid-triangle-number/
🟡 难度 | 🏷️ Greedy, Array, Two Pointers, Binary Search, Sorting
💻 语言: C++ | ⏱️ 84 ms | 💾 12.7 MB

📌 题目描述:
Given an integer array nums, return the number of triplets chosen from the array that can make triangles if we take them as side lengths of a triangle.

 
Example 1:


Input: nums = [2,2,3,4]
Output: ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int result = 0;
        int n = nums.size();
        for(int i = n - 1; i >= 2; i--) {
            int left = 0;
            int right = i - 1;
            while(left < right) {
                if(nums[left] + nums[right] > nums[i]) {
                    result += right - left;
                    right--;
                } else {
                    left++;
                }
            }
        }
        return result;
        

    }
};