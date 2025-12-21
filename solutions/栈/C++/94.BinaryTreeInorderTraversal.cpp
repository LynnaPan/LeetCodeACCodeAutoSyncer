"""
LeetCode 94. Binary Tree Inorder Traversal

🔗 https://leetcode.cn/problems/binary-tree-inorder-traversal/
🟢 难度 | 🏷️ Stack, Tree, Depth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 8.1 MB

📌 题目描述:
Given the root of a binary tree, return the inorder traversal of its nodes&#39; values.

 
Example 1:


Input: root = [1,null,2,3]

Output: [1,3,2]

Explanation:




Example 2:


Input: root = [1,2,3,...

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
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {

        vector<int> result;
        inorder(root, result);
        return result;

    }

    void inorder(TreeNode* root, vector<int>& result) {
        if(root == nullptr) {
            return;
        }

        inorder(root->left, result);
        result.emplace_back(root->val);
        inorder(root->right, result);
    }
};