"""
LeetCode 34. Find First and Last Position of Element in Sorted Array

🔗 https://leetcode.cn/problems/find-first-and-last-position-of-element-in-sorted-array/
🟡 难度 | 🏷️ Array, Binary Search
💻 语言: Go | ⏱️ 4 ms | 💾 3.9 MB

📌 题目描述:
Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value.

If target is not found in the array, return [-1, -1].

You must write an...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func searchRange(nums []int, target int) []int {
    
    left := BinarySearchLeft(nums, target)
    right := BinarySearchRight(nums, target)
    if ((left <= right) && (right < len(nums)) && nums[left] == target && nums[right] == target) {
        return []int{left, right}
    } 
    return []int{-1, -1}
}

func BinarySearchLeft(nums []int, target int) int {
    left := - 1
    right := len(nums)

    for (left + 1 != right) {
        mid := left + (right - left) / 2
        if nums[mid] >= target {
            right = mid
        } else {
            left = mid
        }
    }
    return right
}

func BinarySearchRight(nums []int, target int) int {
    left := - 1
    right := len(nums)

    for (left + 1 != right) {
        mid := left + (right - left) / 2
        if nums[mid] <= target {
            left = mid
        } else {
            right = mid
        }
    }
    return left

}