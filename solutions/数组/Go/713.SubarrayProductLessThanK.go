"""
LeetCode 713. Subarray Product Less Than K

🔗 https://leetcode.cn/problems/subarray-product-less-than-k/
🟡 难度 | 🏷️ Array, Binary Search, Prefix Sum, Sliding Window
💻 语言: Go | ⏱️ 96 ms | 💾 7.4 MB

📌 题目描述:
Given an array of integers nums and an integer k, return the number of contiguous subarrays where the product of all the elements in the subarray is strictly less than k.

 
Example 1:


Input: nums =...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func numSubarrayProductLessThanK(nums []int, k int) int {
     if (k <= 1) {
            return 0
        }

        left, ans, prod := 0, 0, 1
        for right, val := range nums {
            prod *= val
            for prod >= k {
                prod /= nums[left]
                left += 1
            }
                
            ans += right - left + 1
        }

        return ans
}