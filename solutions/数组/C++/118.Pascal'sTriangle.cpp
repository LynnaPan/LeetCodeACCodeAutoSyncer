"""
LeetCode 118. Pascal's Triangle

🔗 https://leetcode.cn/problems/pascals-triangle/
🟢 难度 | 🏷️ Array, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 9.4 MB

📌 题目描述:
Given an integer numRows, return the first numRows of Pascal&#39;s triangle.

In Pascal&#39;s triangle, each number is the sum of the two numbers directly above it as shown:

 
Example 1:
Input: numRo...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> result;
        result.push_back(vector<int>{1});
        if(numRows == 1) return result;

        for(int i = 1; i < numRows; i++){
            vector<int> oneRowResult(i + 1, 1);
            for(int j = 1; j < i; j++){
                oneRowResult[j] = result[i - 1][j - 1] + result[i - 1][j];
            }
            result.push_back(oneRowResult);
        }
        return result;
    }
};