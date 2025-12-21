"""
LeetCode 238. Product of Array Except Self

🔗 https://leetcode.cn/problems/product-of-array-except-self/
🟡 难度 | 🏷️ Array, Prefix Sum
💻 语言: Python | ⏱️ 27 ms | 💾 22.8 MB

📌 题目描述:
Given an integer array nums, return an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i].

The product of any prefix or suffix of nums is guaranteed t...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        n = len(nums)
        result = [1] * n
        for i in range(1, n):
            result[i] = nums[i - 1] * result[i - 1]

        R = 1
        for i in range(n - 1, -1, -1):
            result[i] = R * result[i]
            R *= nums[i]

        return result

        