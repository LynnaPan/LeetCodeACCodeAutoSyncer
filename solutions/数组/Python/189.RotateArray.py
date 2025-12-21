"""
LeetCode 189. Rotate Array

🔗 https://leetcode.cn/problems/rotate-array/
🟡 难度 | 🏷️ Array, Math, Two Pointers
💻 语言: Python | ⏱️ 4 ms | 💾 25.3 MB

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

class Solution:
    def rotate(self, nums: List[int], k: int) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        def reverse(start: int, end: int) -> None:
            while start < end:
                nums[start], nums[end] = nums[end], nums[start]
                start += 1
                end -= 1

        n = len(nums)
        k %= n
        reverse(0, n - 1)
        reverse(0, k - 1)
        reverse(k, n - 1)

