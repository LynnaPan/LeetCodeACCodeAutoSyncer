"""
LeetCode 112. Path Sum 路径总和

🔗 https://leetcode.cn/problems/path-sum/
🟢 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 21 MB

📌 题目描述:
给定一个二叉树和一个目标和，判断该树中是否存在根节点到叶子节点的路径，这条路径上所有节点值相加等于目标和。

🎯 解题思路:
- 使用深度优先搜索（DFS）遍历二叉树，递归判断路径和。
- 在递归过程中，减去当前节点的值，直到叶子节点，判断剩余的目标和是否为0。

⚡ 时间复杂度: O(n) n为节点数
💾 空间复杂度: O(h) h为树的高度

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
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (root == nullptr)
            return false;
        if (root->left == nullptr && root->right == nullptr){
            return root->val == targetSum;
        }
        return hasPathSum(root->left, targetSum - root->val) || hasPathSum(root->right, targetSum - root->val);
    }
};