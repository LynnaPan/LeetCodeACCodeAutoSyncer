"""
LeetCode 101. Symmetric Tree 对称二叉树

🔗 https://leetcode.cn/problems/symmetric-tree/
🟢 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 18 MB

📌 题目描述:
Given the root of a binary tree, check whether it is a mirror of itself (i.e., symmetric around its center).

 
Example 1:


Input: root = [1,2,2,3,4,4,3]
Output: true


Example 2:


Input: root = [1,...

🎯 解题思路:
- 使用递归比较左右子树是否镜像对称。
- 定义辅助函数check，比较两个节点的值是否相等，且它们的子节点是否对称。
- 递归检查左子树的左子节点与右子树的右子节点，左子树的右子节点与右子树的左子节点。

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
    bool isSymmetric(TreeNode* root) {
        return check(root->left, root->right);   
    }

    bool check(TreeNode* left, TreeNode* right){
        if(left == nullptr && right == nullptr){
            return true;
        } 
        if(left == nullptr || right == nullptr)
            return false;

        return left->val == right->val && check(left->left, right->right) && check(left->right, right->left);

    }
};