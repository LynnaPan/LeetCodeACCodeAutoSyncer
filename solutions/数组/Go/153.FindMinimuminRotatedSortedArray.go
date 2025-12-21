"""
LeetCode 153. Find Minimum in Rotated Sorted Array

🔗 https://leetcode.cn/problems/find-minimum-in-rotated-sorted-array/
🟡 难度 | 🏷️ Array, Binary Search
💻 语言: Go | ⏱️ 0 ms | 💾 2.5 MB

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

func findMin(nums []int) int {
    len := len(nums)
    if len == 1 {
        return nums[0]
    }

    left := -1
    right := len
    mid := -1
    for(left + 1 != right) {
        mid = left + (right - left) / 2
        if(nums[0] <= nums[mid]) {
            left = mid
        } else {
            right = mid
        }
    }


    if (right == len) {
        return nums[0]
    }
    return nums[right]

}