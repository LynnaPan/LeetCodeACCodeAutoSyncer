"""
LeetCode 11. Container With Most Water

🔗 https://leetcode.cn/problems/container-with-most-water/
🟡 难度 | 🏷️ Greedy, Array, Two Pointers
💻 语言: Go | ⏱️ 80 ms | 💾 8.6 MB

📌 题目描述:
You are given an integer array height of length n. There are n vertical lines drawn such that the two endpoints of the ith line are (i, 0) and (i, height[i]).

Find two lines that together with the x-...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func maxArea(height []int) int {
    left := 0;
    right := len(height) - 1;
    maxArea := 0;
    for (left < right) {
        area := (right - left) * min(height[left], height[right]);
        if area > maxArea {
            maxArea = area;
        }

        if height[left] <= height[right] {
            left += 1;
        } else {
            right -= 1;
        }
    }

    return maxArea;
}

func min(a int, b int) int {
    if (a < b) {
        return a;
    }
    return b;
}