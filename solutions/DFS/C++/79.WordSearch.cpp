// """
// LeetCode 79. Word Search 单词搜索

// 🔗 https://leetcode.cn/problems/word-search/
// 🟡 难度 | 🏷️ Depth-First Search, Array, String, Backtracking, Matrix
// 💻 语言: C++ | ⏱️ 251 ms | 💾 10.3 MB

// 📌 题目描述:
// Given an m x n grid of characters board and a string word, return true if word exists in the grid.

// The word can be constructed from letters of sequentially adjacent cells, where adjacent cells are ho...

// 🎯 解题思路:
// - 使用深度优先搜索（DFS）结合回溯来检查单词是否存在于网格中。
// - 从每个格子出发，递归地搜索相邻的格子，匹配单词的下一个字符。
// - 使用标记（如将访问过的格子临时替换为特殊字符）避免重复访问。
// - 如果找到完整的单词，返回true；否则继续搜索。
// - 如果所有起点都搜索完毕仍未找到，返回false。

// ⚡ 时间复杂度: O(m * n * 3^L) 其中m和n是网格的行列数，L是单词的长度
// 💾 空间复杂度: O(L)

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[0].size(); j++){
                bool flag = dfs(board, i, j, word, 0);
                if(flag){
                    return true;
                }
            }
        }
        return false;
    }

    bool dfs(vector<vector<char>>& board, int row, int col, string& word, int index){
        char ch = board[row][col];
        if(word[index] != ch){
            return false;
        }

        if(word[index] == ch && index == word.size() - 1){
            return true;
        }

        board[row][col] = '#';
        bool result = false;
        for(int i = 0; i < 4; i++){
            int nr = row + dir[i][0];
            int nc = col + dir[i][1];
            if(nr >= 0 && nr < board.size() && nc >= 0 && nc < board[0].size() && board[nr][nc] != '#'){
                bool flag = dfs(board, nr, nc, word, index + 1);
                if(flag){
                    result = true;
                    break;
                }
            }
        }

        board[row][col] = ch;
        return result;
    }

    int dir[4][2] = {
        {0, 1},
        {0, -1},
        {1, 0},
        {-1, 0}
    };
};