"""
LeetCode 120. Triangle

🔗 https://leetcode.cn/problems/triangle/
🟡 难度 | 🏷️ Array, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 12.2 MB

📌 题目描述:
Given a triangle array, return the minimum path sum from top to bottom.

For each step, you may move to an adjacent number of the row below. More formally, if you are on index i on the current row, yo...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int row = triangle.size();
        if(row == 1)
            return triangle[0][0];

        for(int r = row - 1 - 1; r >=0; r--){
            for(int c = 0; c <= r; c++){
                triangle[r][c] = min(triangle[r + 1][c], triangle[r+1][c + 1]) + triangle[r][c];
            }
        }
        return triangle[0][0];
        
    }
};