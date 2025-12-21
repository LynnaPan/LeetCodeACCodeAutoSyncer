"""
LeetCode 452. Minimum Number of Arrows to Burst Balloons

🔗 https://leetcode.cn/problems/minimum-number-of-arrows-to-burst-balloons/
🟡 难度 | 🏷️ Greedy, Array, Sorting
💻 语言: Go | ⏱️ 68 ms | 💾 15.6 MB

📌 题目描述:
There are some spherical balloons taped onto a flat wall that represents the XY-plane. The balloons are represented as a 2D integer array points where points[i] = [xstart, xend] denotes a balloon whos...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func findMinArrowShots(points [][]int) int {
    if len(points) == 0 {
        return 0
    }

    sort.Slice(points, func(i, j int) bool {return points[i][1] < points[j][1]})
    maxRight := points[0][1]
    ans := 1
    for _, p := range points {
        if p[0] > maxRight {
            maxRight = p[1]
            ans++
        }
    }
    return ans;
    
}