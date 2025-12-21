"""
LeetCode 100. Same Tree

🔗 https://leetcode.cn/problems/same-tree/
🟢 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 12.5 MB

📌 题目描述:
Given the roots of two binary trees p and q, write a function to check if they are the same or not.

Two binary trees are considered the same if they are structurally identical, and the nodes have the...

🎯 解题思路:
- 使用递归比较两棵二叉树的结构和节点值。
- 如果两个节点都为空，返回true。
- 如果一个节点为空而另一个不为空，返回false。
- 如果两个节点的值不相等，返回false。
- 递归比较左子树和右子树，只有当两者都相等时，才返回true。

⚡ 时间复杂度: O(n)
💾 空间复杂度: O(n)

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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p == nullptr && q == nullptr)
            return true;
        
        if(p == nullptr || q == nullptr)
            return false;
        else if (p->val != q-> val)
            return false;

        bool left = isSameTree(p-> left, q-> left);
        bool right = isSameTree(p->right, q-> right);

        return left && right;
        
    }
};