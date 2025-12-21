"""
LeetCode 209. Minimum Size Subarray Sum

🔗 https://leetcode.cn/problems/minimum-size-subarray-sum/
🟡 难度 | 🏷️ Array, Binary Search, Prefix Sum, Sliding Window
💻 语言: Go | ⏱️ 4 ms | 💾 3.7 MB

📌 题目描述:
Given an array of positive integers nums and a positive integer target, return the minimal length of a subarray whose sum is greater than or equal to target. If there is no such subarray, return 0 ins...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func minSubArrayLen(target int, nums []int) int {
    left, sum, ans := 0, 0, math.MaxInt32
    for right, val := range nums {
        sum += val
        for sum >= target {
            ans = min(ans, right - left + 1)
            sum -= nums[left]
            left += 1
        }
    }
    if ans == math.MaxInt32 {
        return 0
    }
    return ans
}

func min(a int, b int) int {
    if (a < b) {
        return a
    }
    return b
}
