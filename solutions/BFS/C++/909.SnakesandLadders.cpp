// """
// LeetCode 909. Snakes and Ladders 蛇梯棋

// 🔗 https://leetcode.cn/problems/snakes-and-ladders/
// 🟡 难度 | 🏷️ Breadth-First Search, Array, Matrix
// 💻 语言: C++ | ⏱️ 0 ms | 💾 15.9 MB

// 📌 题目描述:
// You are given an n x n integer matrix board where the cells are labeled from 1 to n2 in a Boustrophedon style starting from the bottom left of the board (i.e. board[n - 1][0]) and alternating directio...

// 🎯 解题思路:
// - 使用广度优先搜索（BFS）
// - 从起点1开始，每次掷骰子可以走1到6步，计算下一步的位置
// - 如果遇到蛇或梯子，跳转到对应的位置
// - 使用队列存储当前位置和步数，避免重复访问
// - 当到达终点n*n时，返回步数

// ⚡ 时间复杂度: O(n^2)
// 💾 空间复杂度: O(n^2)

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();
        queue<pair<int, int>> stepQueue; //contain number, step
        vector<bool> visited(n * n + 1, false);
        stepQueue.push({1, 0});
        visited[1] = true;
        while(!stepQueue.empty()) {
            auto [curIndex, curStep] = stepQueue.front();
            stepQueue.pop();

            for(int i = 1; i <= 6; i++){
                int nextIndex = curIndex + i;
                if(nextIndex > n * n) break;
                if(nextIndex == n * n) return curStep + 1;
                auto [row, col] = getCoordinate(nextIndex, n);
                if(board[row][col] != -1){
                    nextIndex = board[row][col];
                }
                if(nextIndex == n * n) return curStep + 1;
                if(!visited[nextIndex]) {
                    visited[nextIndex] = true;
                    stepQueue.push({nextIndex, curStep+1});
                }
            }
        }
        return -1;


    }

    pair<int, int> getCoordinate(int num, int n){
        //这个计算有点tricky，因为index是从0开始的，所以num需要-1，然后行数也是反转的，所以需要n - 1 - 算出来的行数
        int row = n - 1 - (num - 1) / n;
        int col = (num - 1) % n;
        //因为从0开始，奇数行，从下往上数，需要反转
        if( (n - 1 - row) % 2 == 1){
            col = n - 1 - col;
        }
        return {row, col};
    }
};