"""
LeetCode 162. Find Peak Element

🔗 https://leetcode.cn/problems/find-peak-element/
🟡 难度 | 🏷️ Array, Binary Search
💻 语言: Go | ⏱️ 0 ms | 💾 2.7 MB

📌 题目描述:
A peak element is an element that is strictly greater than its neighbors.

Given a 0-indexed integer array nums, find a peak element, and return its index. If the array contains multiple peaks, return...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func findPeakElement(nums []int) int {
    len := len(nums)
    if len == 1 {
        return 0
    }
    get := func(index int) int {
        if (index == -1 || index == len) {
            return math.MinInt64
        }
        return nums[index]
    }

    left := -1
    right := len
    for (left + 1 != right) {
        mid := left + (right - left) / 2
        if (get(mid) > get(mid - 1) && get(mid) > get(mid + 1)) {
            return mid
        }

        if(get(mid) < get(mid + 1)) {
            left = mid
        } else {
            right = mid
        }
    }
    return right
}