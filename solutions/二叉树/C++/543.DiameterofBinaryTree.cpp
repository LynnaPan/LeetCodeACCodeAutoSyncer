"""
LeetCode 543. Diameter of Binary Tree

🔗 https://leetcode.cn/problems/diameter-of-binary-tree/
🟢 难度 | 🏷️ Tree, Depth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 16 ms | 💾 22.6 MB

📌 题目描述:
Given the root of a binary tree, return the length of the diameter of the tree.

The diameter of a binary tree is the length of the longest path between any two nodes in a tree. This path may or may n...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int distance = 0;
        dfs(root, distance);
        return distance;
    }

    int dfs(TreeNode* root, int &distance) {
        if(root == nullptr) return 0;
        int left = dfs(root->left, distance);
        int right = dfs(root->right, distance);
        distance = (left + right) > distance ? left + right : distance;
        return max(left, right) + 1;
    }  
};