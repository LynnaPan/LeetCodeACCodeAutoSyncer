"""
LeetCode 222. Count Complete Tree Nodes 完全二叉树的节点个数

🔗 https://leetcode.cn/problems/count-complete-tree-nodes/
🟢 难度 | 🏷️ Bit Manipulation, Tree, Binary Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 30.7 MB

📌 题目描述:
Given the root of a complete binary tree, return the number of the nodes in the tree.

According to Wikipedia, every level, except possibly the last, is completely filled in a complete binary tree, an...

🎯 解题思路:
- 使用递归的方法计算完全二叉树的节点个数。
- 对于每个节点，递归计算其左子树和右子树的节点个数，并将它们相加再加1（当前节点）。 

⚡ 时间复杂度: O(n)
💾 空间复杂度: O(h)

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
    int countNodes(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int leftCount = countNodes(root->left);
        int rightCount = countNodes(root->right);

        return leftCount + rightCount + 1;
    }
};