"""
LeetCode 200. Number of Islands 岛屿数量

🔗 https://leetcode.cn/problems/number-of-islands/
🟡 难度 | 🏷️ Depth-First Search, Breadth-First Search, Union Find, Array, Matrix
💻 语言: C++ | ⏱️ 38 ms | 💾 15.7 MB

📌 题目描述:
Given an m x n 2D binary grid grid which represents a map of &#39;1&#39;s (land) and &#39;0&#39;s (water), return the number of islands.

An island is surrounded by water and is formed by connecting a...

🎯 解题思路:
- 使用深度优先搜索（DFS）遍历每个岛屿，将连接的陆地标记为已访问，统计岛屿数量。


⚡ 时间复杂度: O(m * n)
💾 空间复杂度: O(m * n)

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int result = 0;
        for(int i = 0; i < rows; i++){
            for(int j = 0 ;j < cols; j++){
                if(grid[i][j] == '1'){
                    result++;
                    dfs(grid, i, j);
                }

            }
        }
        return result;
    }

    // 如果当前格子是1，就把当前和连接的格子都置成0
    void dfs(vector<vector<char>>& grid, int row, int col){
        grid[row][col] = '0';
        if(row + 1 < grid.size() && grid[row + 1][col] == '1')
        {
            dfs(grid, row+1, col);
        }
        if(row - 1 >= 0 && grid[row - 1][col] == '1'){
            dfs(grid, row - 1, col);
        }
        if(col + 1 < grid[0].size() && grid[row][col + 1] == '1'){
            dfs(grid, row, col + 1);
        }
        if(col - 1 >= 0 && grid[row][col - 1] == '1'){
            dfs(grid, row, col - 1);
        }
    }
};