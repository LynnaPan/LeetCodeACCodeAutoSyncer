"""
LeetCode 51. N-Queens

🔗 https://leetcode.cn/problems/n-queens/
🔴 难度 | 🏷️ Array, Backtracking
💻 语言: C++ | ⏱️ 8 ms | 💾 12.4 MB

📌 题目描述:
The n-queens puzzle is the problem of placing n queens on an n x n chessboard such that no two queens attack each other.

Given an integer n, return all distinct solutions to the n-queens puzzle. You ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {

        vector<int> queueLocation(n, -1);
        backTrace(queueLocation, 0, n);
        return result;
    }

private:
    vector<vector<string>> result;
    void backTrace(vector<int>& queueLocation, int row, int n){
        if(row == n) {
            //所有行都好了
            vector<string> oneResult = generateBoard(queueLocation, n);
            result.push_back(oneResult);
            return;
        }
            

        for(int col = 0; col < n; col++){
            if(isValid(queueLocation, row, col)){
                queueLocation[row] = col;
                backTrace(queueLocation, row + 1, n);
                queueLocation[row] = -1;
            }
        }
    }

    bool isValid(vector<int>& queueLocation, int row, int col){
        for(int i = 0; i < row; i++){
            if(queueLocation[i] == col){
                return false;
            }
            if(abs(i - row) == abs(queueLocation[i] - col)){
                return false;
            }
        }
        return true;
    }

    vector<string> generateBoard(const vector<int>& queueLocation, int n){
        vector<string> board;
        for(int i = 0; i < n; i++){
            string rowStr(n, '.');
            rowStr[queueLocation[i]] = 'Q';
            board.push_back(rowStr);
        }
        return board;
    }


};