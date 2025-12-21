"""
LeetCode 427. Construct Quad Tree

🔗 https://leetcode.cn/problems/construct-quad-tree/
🟡 难度 | 🏷️ Tree, Array, Divide and Conquer, Matrix
💻 语言: C++ | ⏱️ 22 ms | 💾 22.9 MB

📌 题目描述:
Given a n * n matrix grid of 0&#39;s and 1&#39;s only. We want to represent grid with a Quad-Tree.

Return the root of the Quad-Tree representing grid.

A Quad-Tree is a tree data structure in which e...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        return construct(grid, 0, 0, grid.size());
    }

private:
    Node* construct(vector<vector<int>>& grid, int i, int j, int n){
        //终止条件
        if (n == 1){
            return new Node(grid[i][j] == 1, true);
        }

        //将当前的区域划分为4个相等的子区域
        int half = n / 2;
        Node* topLeft = construct(grid, i, j, half);
        Node* topRight = construct(grid, i, j + half, half);
        Node* bottomLeft = construct(grid, i + half, j, half);
        Node* bottomRight = construct(grid, i + half, j + half, half);

        // 如果都相等，就变成一个叶子结点
        if(topLeft->isLeaf && topRight->isLeaf && bottomLeft->isLeaf && bottomRight->isLeaf
        && topLeft->val == topRight->val && topRight->val == bottomLeft->val && 
        bottomLeft->val == bottomRight->val && bottomRight->val == topLeft->val){
            return new Node(topLeft->val, true);
        }

        //否则就建一个根节点，包含四个叶子结点
        return new Node(0, false, topLeft, topRight, bottomLeft, bottomRight);
    }
};