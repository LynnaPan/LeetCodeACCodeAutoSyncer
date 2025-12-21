// """
// LeetCode 994. Rotting Oranges 腐烂的橘子

// 🔗 https://leetcode.cn/problems/rotting-oranges/
// 🟡 难度 | 🏷️ Breadth-First Search, Array, Matrix
// 💻 语言: C++ | ⏱️ 0 ms | 💾 16.4 MB

// 📌 题目描述:
// You are given an m x n grid where each cell can have one of three values:


// 	0 representing an empty cell,
// 	1 representing a fresh orange, or
// 	2 representing a rotten orange.


// Every minute, any fresh...

// 🎯 解题思路:
// - 使用广度优先搜索（BFS）
// - 从所有腐烂的橘子开始，每分钟将相邻的新鲜橘子腐烂
// - 使用队列存储当前腐烂橘子的位置和腐烂的时间
// - 四个方向扩展，检查相邻的橘子
// - 如果相邻橘子是新鲜的，则将其标记为腐烂并加入队列
// - 每次处理完一轮腐烂，时间加一
// - 统计新鲜橘子的数量，直到所有新鲜橘子都被腐烂或无法继续腐烂

// ⚡ 时间复杂度: O(m * n)
// 💾 空间复杂度: O(m * n)

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int r = grid.size(), c = grid[0].size();
        int freshCount = 0;
        int round = 0;
        queue<pair<int, int>> newBadOrg;
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                if(grid[i][j] == 2){
                    newBadOrg.push({i, j});
                }
                else if(grid[i][j] == 1) {
                    freshCount++;
                }
            }
        }

        while(freshCount > 0 && !newBadOrg.empty()) {
            round++;
            int n = newBadOrg.size();
            for(int i = 0; i < n; i++){
                auto [x, y] = newBadOrg.front();
                newBadOrg.pop();
                for(auto& dir : directions){
                    int new_x = x + dir[0];
                    int new_y = y + dir[1];

                    if(new_x >= 0 && new_x < r && new_y >= 0 && new_y < c 
                    && grid[new_x][new_y] == 1){
                        newBadOrg.push({new_x, new_y});
                        grid[new_x][new_y] = 2;
                        freshCount--;
                    }
                }
            }  
        }

        return freshCount > 0 ? -1 : round;
    }

private:
    int directions[4][2] = {
        {0, 1},
        {0, -1},
        {1, 0},
        {-1, 0}
    };

};