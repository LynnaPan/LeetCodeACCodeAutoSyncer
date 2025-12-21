"""
LeetCode 1293. Shortest Path in a Grid with Obstacles Elimination

🔗 https://leetcode.cn/problems/shortest-path-in-a-grid-with-obstacles-elimination/
🔴 难度 | 🏷️ Breadth-First Search, Array, Matrix
💻 语言: Go | ⏱️ 24 ms | 💾 9.5 MB

📌 题目描述:
You are given an m x n integer matrix grid where each cell is either 0 (empty) or 1 (obstacle). You can move up, down, left, or right from and to an empty cell in one step.

Return the minimum number ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

type Location struct {
    x int
    y int
    res int
}

var Directions = [][]int{
    {-1, 0},
    {1, 0},
    {0, 1},
    {0, -1},
}


func shortestPath(grid [][]int, k int) int {
    m := len(grid)
    n := len(grid[0])
    if (m == 1 && n == 1) {
        return 0
    }

    //visited := make([][][]bool, n)
    //const target int = k + 1
    var visited [40][40][1601]bool
    queue := make([]Location, 0)
    ini_local := Location{
        x: 0,
        y: 0,
        res: k,
    }
    queue = append(queue, ini_local)
    k = min(k, m + n - 3)
    for step := 1; len(queue)>0; step++ {
        q_len := len(queue)
        for j:= 0; j < q_len; j++ {
            cur := queue[0]
            queue = queue[1:]

            for i:=0; i<4; i++ {
                nx := cur.x + Directions[i][0]
                ny := cur.y + Directions[i][1]
                if (nx >= 0 && nx < m && ny >=0 && ny < n) {
                    if grid[nx][ny] == 0 && !visited[nx][ny][cur.res] {
                        if (nx == m - 1 && ny == n - 1){
                            return step
                        }
                        cur_local := Location{
                            x: nx,
                            y: ny,
                            res: cur.res,
                        }
                        queue = append(queue, cur_local)
                        visited[nx][ny][cur.res] = true
                    } else if (grid[nx][ny] >= 0 && cur.res >0 && !visited[nx][ny][cur.res-1]) {
                        cur_local := Location{
                                x: nx,
                                y: ny,
                                res: cur.res - 1,
                        }
                        queue = append(queue, cur_local)
                        visited[nx][ny][cur.res-1] = true
                }
                } 
            } 
        } 
        
    }
    return -1
}

func min(a int, b int) int {
    if a < b {
        return a
    }
    return b
}