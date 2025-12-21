"""
LeetCode 74. Search a 2D Matrix

🔗 https://leetcode.cn/problems/search-a-2d-matrix/
🟡 难度 | 🏷️ Array, Binary Search, Matrix
💻 语言: C++ | ⏱️ 0 ms | 💾 13.2 MB

📌 题目描述:
You are given an m x n integer matrix matrix with the following two properties:


	Each row is sorted in non-decreasing order.
	The first integer of each row is greater than the last integer of the pr...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        //找到第一个大于target的元素
        auto row = upper_bound(matrix.begin(), matrix.end(), target, [](const int b, const vector<int> &a){
            return b < a[0];
        });
        //如果结果是0，说明b比所有值都小
        if(row == matrix.begin()) return false;
        
        //目标值应该在上一行
        row--;

        return binary_search(row->begin(), row->end(), target);
        
    }
};