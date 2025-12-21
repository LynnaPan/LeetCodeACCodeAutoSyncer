"""
LeetCode 130. Surrounded Regions 被围绕的区域

🔗 https://leetcode.cn/problems/surrounded-regions/
🟡 难度 | 🏷️ Depth-First Search, Breadth-First Search, Union Find, Array, Matrix
💻 语言: C++ | ⏱️ 0 ms | 💾 13.7 MB

📌 题目描述:
You are given an m x n matrix board containing letters &#39;X&#39; and &#39;O&#39;, capture regions that are surrounded:


	Connect: A cell is connected to adjacent cells horizontally or vertically.
	...

🎯 解题思路:
- 使用深度优先搜索（DFS）从边界的'O'开始，将所有与边界相连的'O'标记为临时字符（如'A'）。
- 遍历整个矩阵，将未被标记的'O'替换为'X'，因为它们是被围绕的区域。
- 最后，将标记为'A'的字符还原为'O'，因为它们不在被围绕的区域内。

⚡ 时间复杂度: O(m * n)
💾 空间复杂度: O(m * n)

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int row = board.size(), col = board[0].size();
        //从边界开始dfs
        for(int i = 0; i < row; i++){
            dfs(board, i, 0);
            dfs(board, i, col - 1);
        }
        for(int j = 0; j < col; j++){
            dfs(board, 0, j);
            dfs(board, row - 1, j);
        }

        for(int i = 0; i < row; i++){
            for(int j = 0; j < col; j++){
                if(board[i][j] == 'A'){
                    board[i][j] = 'O';
                } else if(board[i][j] == 'O'){
                    board[i][j] = 'X';

                }
            }
        }
        return;
    }

    void dfs(vector<vector<char>>& board, int row, int col){
        if (row < 0 || row >= board.size() || col < 0 || col >= board[0].size() || board[row][col] != 'O'){
            return;
        }

        board[row][col] = 'A';
        for(auto& dir : dirs){
            int nr = row + dir[0];
            int nc = col + dir[1];
            if(nr >= 0 && nr < board.size() && nc >=0 && nc < board[0].size() &&
            board[nr][nc] == 'O') {
                dfs(board, nr, nc);
            }
        }
    }

private:
    int dirs[4][2] = {
        {0, 1},
        {0, -1},
        {1, 0},
        {-1, 0}
    };
};