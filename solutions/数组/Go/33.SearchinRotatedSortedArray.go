"""
LeetCode 33. Search in Rotated Sorted Array

🔗 https://leetcode.cn/problems/search-in-rotated-sorted-array/
🟡 难度 | 🏷️ Array, Binary Search
💻 语言: Go | ⏱️ 0 ms | 💾 2.5 MB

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

func search(nums []int, target int) int {
    n := len(nums)
    if n == 0 {
        return -1
    }
    if n == 1 {
        if nums[0] == target {
            return 0
        } else {
            return -1
        }
    }
    
    left := 0
    right := len(nums) - 1
    for (left <= right) {
        mid := left + (right - left) / 2
        if nums[mid] == target {
            return mid
        }

        if (nums[0] <= nums[mid]) {
            if (target >= nums[0] && target < nums[mid]) {
                right = mid - 1
            } else {
                left = mid + 1
            }
        } else {
            if (target > nums[mid] && target <= nums[n - 1]) {
                left = mid + 1
            } else {
                right = mid - 1
            }
        }
    }
    
    return -1

}