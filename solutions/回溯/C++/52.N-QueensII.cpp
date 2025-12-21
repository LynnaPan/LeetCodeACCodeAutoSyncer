"""
LeetCode 52. N-Queens II

🔗 https://leetcode.cn/problems/n-queens-ii/
🔴 难度 | 🏷️ Backtracking
💻 语言: C++ | ⏱️ 0 ms | 💾 7.9 MB

📌 题目描述:
The n-queens puzzle is the problem of placing n queens on an n x n chessboard such that no two queens attack each other.

Given an integer n, return the number of distinct solutions to the n-queens pu...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int totalNQueens(int n) {
        vector<int> queueLocation(n, -1);
        backTrace(queueLocation, 0, n);
        return resultCount;
    }

private:
    int resultCount = 0;
    void backTrace(vector<int>& queueLocation, int row, int n){
        if(row == n){
            //到达目标行，可以返回结果
            resultCount++;
            return;
        }

        for(int col = 0; col < n; col++){
            if(isValid(queueLocation, row, col))
            {
                queueLocation[row] = col; //放置皇后
                backTrace(queueLocation, row + 1, n);
                queueLocation[row] = -1; //回溯
            }
        }
    }

    bool isValid(vector<int>& queueLocation, int row, int col){
        //检查前几行的皇后位置是否冲突
        for(int i = 0; i < row; i++){
            if(col == queueLocation[i])
                return false;

            if(abs(row - i) == abs(queueLocation[i] - col)) return false;
        }
        return true;
    }

};