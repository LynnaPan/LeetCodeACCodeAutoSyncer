"""
LeetCode 617. Merge Two Binary Trees

🔗 https://leetcode.cn/problems/merge-two-binary-trees/
🟢 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 40 ms | 💾 32.1 MB

📌 题目描述:
You are given two binary trees root1 and root2.

Imagine that when you put one of them to cover the other, some nodes of the two trees are overlapped while the others are not. You need to merge the tw...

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
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        if(root1 == nullptr) {
            return root2;
        }
        if(root2 == nullptr) {
            return root1;
        }

        TreeNode* new_root = new TreeNode( root1->val + root2->val);
        new_root->left = mergeTrees(root1->left, root2->left);
        new_root->right = mergeTrees(root1->right, root2->right);
        return new_root;


    }
};