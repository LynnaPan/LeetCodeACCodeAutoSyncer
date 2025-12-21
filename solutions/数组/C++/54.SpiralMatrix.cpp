"""
LeetCode 54. Spiral Matrix

🔗 https://leetcode.cn/problems/spiral-matrix/
🟡 难度 | 🏷️ Array, Matrix, Simulation
💻 语言: C++ | ⏱️ 4 ms | 💾 9.4 MB

📌 题目描述:
Given an m x n matrix, return all elements of the matrix in spiral order.

 
Example 1:


Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [1,2,3,6,9,8,7,4,5]


Example 2:


Input: matrix = [[1,2,3,4...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int rows = matrix.size(), cols = matrix[0].size();
        int index = 0;
        vector<int> result;
        int x = 0, y = 0;
        vector<vector<bool>> visited(rows, vector<bool>(cols));
        result.emplace_back(matrix[0][0]);
        visited[0][0] = true;
        while(result.size() < rows * cols){
            int new_x = x + directions[index][0];
            int new_y = y + directions[index][1];
            if(new_x < 0 || new_x >= rows || new_y < 0 || new_y >= cols
            || visited[new_x][new_y] == true){
                index = (index + 1) % 4;
                new_x = x + directions[index][0];
                new_y = y + directions[index][1];
            }
            result.emplace_back(matrix[new_x][new_y]);
            visited[new_x][new_y] = true;
            x = new_x;
            y = new_y;
            
        }
        return result;
    }

    int directions[4][2] = {
        {0, 1},
        {1, 0},
        {0, -1},
        {-1, 0}
    };
};