"""
LeetCode 986. Interval List Intersections

🔗 https://leetcode.cn/problems/interval-list-intersections/
🟡 难度 | 🏷️ Array, Two Pointers, Line Sweep
💻 语言: Go | ⏱️ 16 ms | 💾 6.8 MB

📌 题目描述:
You are given two lists of closed intervals, firstList and secondList, where firstList[i] = [starti, endi] and secondList[j] = [startj, endj]. Each list of intervals is pairwise disjoint and in sorted...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func intervalIntersection(firstList [][]int, secondList [][]int) [][]int {
    var result [][]int;

    index_first, index_second := 0, 0
    for (index_first < len(firstList) && index_second < len(secondList)) {
        low := max(firstList[index_first][0], secondList[index_second][0]);
        high := min(firstList[index_first][1], secondList[index_second][1]);

        if low <= high {
            oneResult := []int {low, high} 
            result = append(result, oneResult);
        }

        if (firstList[index_first][1] < secondList[index_second][1]) {
            index_first += 1;
        } else {
            index_second += 1;
        }

    }
    
    return result;
}

func min(a int, b int) int {
    if (a < b) {
        return a;
    }
    return b;
}

func max(a int, b int) int {
    if (a > b) {
        return a;
    }
    return b;
}