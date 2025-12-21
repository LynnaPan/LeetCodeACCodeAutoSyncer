// """
// LeetCode 1293. Shortest Path in a Grid with Obstacles Elimination

// 🔗 https://leetcode.cn/problems/shortest-path-in-a-grid-with-obstacles-elimination/
// 🔴 难度 | 🏷️ Breadth-First Search, Array, Matrix
// 💻 语言: CPP | ⏱️ 24 ms | 💾 9.5 MB

// 📌 题目描述:
// You are given an m x n integer matrix grid where each cell is either 0 (empty) or 1 (obstacle). You can move up, down, left, or right from and to an empty cell in one step.

// Return the minimum number ...

// 🎯 解题思路:
// - 使用广度优先搜索（BFS）来寻找从左上角到右下角的最短路径，同时考虑可以消除的障碍数量。
// - 使用三维数组visited来记录每个位置在剩余障碍消除次数不同情况下是否被访问过，避免重复访问。
// - 每次从队列中取出一个节点，尝试向四个方向移动，如果遇到障碍且还有剩余的消除次数，则消除障碍继续搜索。
// - 当到达右下角时，返回当前路径长度。
// - 如果队列为空且未到达右下角，返回-1表示无路径。

// ⚡ 时间复杂度: O(m * n * k)
// 💾 空间复杂度: O

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

//生成C++代码
class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<vector<bool>>> visited(m, vector<vector<bool>>(n, vector<bool>(k + 1, false)));
        queue<vector<int>> q; // {x, y, steps, remaining eliminations}
        q.push({0, 0, 0, k});
        visited[0][0][k] = true;
        vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        while (!q.empty()) {
            auto curr = q.front();
            q.pop();
            int x = curr[0], y = curr[1], steps = curr[2], remainingK = curr[3];
            if (x == m - 1 && y == n - 1) {
                return steps;
            }
            for (auto& dir : directions) {
                int newX = x + dir[0];
                int newY = y + dir[1];
                if (newX >= 0 && newX < m && newY >= 0 && newY < n) {
                    int newK = remainingK - grid[newX][newY];
                    if (newK >= 0 && !visited[newX][newY][newK]) {
                        visited[newX][newY][newK] = true;
                        q.push({newX, newY, steps + 1, newK});
                    }
                }
            }
        }
        return -1;
    }
};
