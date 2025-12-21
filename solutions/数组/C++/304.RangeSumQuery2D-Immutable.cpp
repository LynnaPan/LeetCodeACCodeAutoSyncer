"""
LeetCode 304. Range Sum Query 2D - Immutable

🔗 https://leetcode.cn/problems/range-sum-query-2d-immutable/
🟡 难度 | 🏷️ Design, Array, Matrix, Prefix Sum
💻 语言: C++ | ⏱️ 364 ms | 💾 144.6 MB

📌 题目描述:
Given a 2D matrix matrix, handle multiple queries of the following type:


	Calculate the sum of the elements of matrix inside the rectangle defined by its upper left corner (row1, col1) and lower rig...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class NumMatrix {
private:
    vector<vector<int>> sum;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int row = matrix.size();
        if (row > 0) {
            int col = matrix[0].size();
            if(col > 0) {    
                sum.resize(row + 1, vector<int>(col + 1));
                sum[1][1] = matrix[0][0];
               
                for(int i = 1; i < col; i++) {
                    sum[1][i + 1] = sum[1][i] + matrix[0][i];
                  
                }

                for(int i = 1; i < row; i++) {
                    sum[i + 1][1] = sum[i][1] + matrix[i][0];
                  
                }


                for(int i = 1; i < row; i++) {
                    for(int j = 1; j < col; j++) {
                        sum[i + 1][j + 1] = sum[i][j + 1] + sum[i + 1][j] - sum[i][j] + matrix[i][j];
                    
                    }
                }
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {

        return sum[row2 + 1][col2 + 1] - sum[row1][col2 + 1] - sum[row2 + 1][col1] + sum[row1][col1];
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */