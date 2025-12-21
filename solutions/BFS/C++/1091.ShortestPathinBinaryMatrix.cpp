// """
// LeetCode 1091. Shortest Path in Binary Matrix 最短路径

// 🔗 https://leetcode.cn/problems/shortest-path-in-binary-matrix/
// 🟡 难度 | 🏷️ Breadth-First Search, Array, Matrix
// 💻 语言: C++ | ⏱️ 60 ms | 💾 18.7 MB

// 📌 题目描述:
// Given an n x n binary matrix grid, return the length of the shortest clear path in the matrix. If there is no clear path, return -1.

// A clear path in a binary matrix is a path from the top-left cell (...

// 🎯 解题思路:
// - 使用广度优先搜索（BFS）来寻找从左上角到右下角的最短路径。
// - 定义一个队列来存储当前路径的坐标，并使用一个二维数组来记录访问过的节点。
// - 每次从队列中取出一个节点，检查其八个可能的方向，如果该方向的节点是0且未被访问过，则将其加入队列并标记为已访问。
// - 如果到达右下角节点，则返回当前路径长度。
// - 如果队列为空且未到达右下角节点，则返回-1，表示没有路径。

// ⚡ 时间复杂度: O()
// 💾 空间复杂度: O()

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1){
            return -1;
        }

        if(n == 1) return 1;
        //{r, c, step}
        queue<vector<int>> stepQueue;
        vector<vector<bool>> visited(n, vector<bool>(n, false));
        visited[0][0] = true;
        stepQueue.push(vector<int>{0, 0, 1});

        while(!stepQueue.empty()) {
            auto& location = stepQueue.front();
            int x = location[0];
            int y = location[1];
            int step = location[2];
            stepQueue.pop();

            for(auto& dir : direction) {
                int new_x = x + dir[0];
                int new_y = y + dir[1];

                if(new_x >= 0 && new_x < n && new_y >= 0 && new_y < n 
                && grid[new_x][new_y] == 0 && !visited[new_x][new_y]){
                    if(new_x == n - 1 && new_y == n - 1){
                        return step + 1;
                    }
                    visited[new_x][new_y] = true;
                    stepQueue.push(vector<int>{new_x, new_y, step + 1});
                }
            }
        }

        return -1;

    }

private:
    int direction[8][2] = {
        {1, 0},
        {0, 1},
        {-1, 0},
        {0, -1},
        {1, 1},
        {1, -1},
        {-1, 1},
        {-1, -1}
    };
};