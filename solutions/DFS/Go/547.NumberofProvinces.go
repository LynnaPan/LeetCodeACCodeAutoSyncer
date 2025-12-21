"""
LeetCode 547. Number of Provinces 省份数量

🔗 https://leetcode.cn/problems/number-of-provinces/
🟡 难度 | 🏷️ Depth-First Search, Breadth-First Search, Union Find, Graph
💻 语言: Go | ⏱️ 20 ms | 💾 6.5 MB

📌 题目描述:
There are n cities. Some of them are connected, while some are not. If city a is connected directly with city b, and city b is connected directly with city c, then city a is connected indirectly with ...

🎯 解题思路:
- 使用深度优先搜索(DFS)遍历图，统计连通分量的数量。
- 初始化一个访问数组visited来跟踪已访问的城市。
- 对每个未访问的城市，执行DFS，标记所有与之连通的城市为已访问，并增加省份计数。

⚡ 时间复杂度: O(n^2)
💾 空间复杂度: O(n)

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func findCircleNum(isConnected [][]int) int {
    n := len(isConnected)
    province := 0
    visited := make([]bool, n)
    for i:=0 ; i<n; i++ {
        if (!visited[i]) {
            dfs(i, visited, isConnected)
            province++
        }
    }
    return province

}

func dfs(index int, visited []bool, isConnected [][]int) {
    visited[index] = true
    n := len(isConnected)
    for  j:=0 ; j<n; j++ {
        if (isConnected[index][j] == 1 && !visited[j]) {
            visited[j] = true
            dfs(j, visited, isConnected)
        }
    }
    
}