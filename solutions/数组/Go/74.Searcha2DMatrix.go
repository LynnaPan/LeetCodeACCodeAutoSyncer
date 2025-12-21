"""
LeetCode 74. Search a 2D Matrix

🔗 https://leetcode.cn/problems/search-a-2d-matrix/
🟡 难度 | 🏷️ Array, Binary Search, Matrix
💻 语言: Go | ⏱️ 4 ms | 💾 2.7 MB

📌 题目描述:
You are given an m x n integer matrix matrix with the following two properties:


	Each row is sorted in non-decreasing order.
	The first integer of each row is greater than the last integer of the pr...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func searchMatrix(matrix [][]int, target int) bool {
    row := len(matrix)
    col := len(matrix[0])

    if (row == 1 && col == 1) {
        return (matrix[0][0] == target)
    }

    //先二分查找行
    left := - 1
    right := row
    for (left + 1 != right) {
        mid := left + (right - left) / 2
        if (matrix[mid][0] == target) {
            return true
        }
        if matrix[mid][0] < target {
            left = mid
        } else {
            right = mid
        }
    }
    
    if (left == -1) {
        return false
    }

    find_row := left

    left = -1
    right = col
    for (left + 1 != right) {
        mid := left + (right - left) / 2
        if (matrix[find_row][mid] == target) {
            return true
        }
        if matrix[find_row][mid] < target {
            left = mid
        } else {
            right = mid
        }
    }

    return false

}