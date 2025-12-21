"""
LeetCode 289. Game of Life

🔗 https://leetcode.cn/problems/game-of-life/
🟡 难度 | 🏷️ Array, Matrix, Simulation
💻 语言: C++ | ⏱️ 0 ms | 💾 9.5 MB

📌 题目描述:
According to Wikipedia&#39;s article: &quot;The Game of Life, also known simply as Life, is a cellular automaton devised by the British mathematician John Horton Conway in 1970.&quot;

The board is ma...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int neighbor[3] = { -1, 0, 1};

        int rows = board.size();
        int cols = board[0].size();

        // 遍历每个格子里的细胞
        for (int row = 0; row < rows; row++){
            for (int col = 0; col < cols; col++){

                int liveNeighbor = 0;
                // 开始计算live的neighbor
                for(int i = 0; i < 3; i++){
                    for(int j = 0; j < 3; j++){
                        if(!(neighbor[i] == 0 && neighbor[j] == 0)){
                            int r = row + neighbor[i];
                            int c = col + neighbor[j];

                            if (r < rows && r >= 0 && c < cols && c >=0){
                                //注意这里，-1也要算进去，-1本来是活的
                                if(abs(board[r][c]) == 1)
                                    liveNeighbor++;
                            }
                        }

                    }
                }

                // 开始根据规则更新, 细胞本来是活的
                if (board[row][col] == 1 && (liveNeighbor < 2 || liveNeighbor > 3)){
                    board[row][col] = -1;
                }
                if (board[row][col] == 0 && (liveNeighbor == 3)){
                    board[row][col] = 2;
                }
            }
        }

        // 重新更新格子
        for (int row = 0; row < rows; row++){
            for (int col = 0; col < cols; col++){
                if(board[row][col] == -1)
                    board[row][col] = 0;
                if(board[row][col] == 2)
                    board[row][col] = 1;
            }
        }
    }
};