"""
LeetCode 236. Lowest Common Ancestor of a Binary Tree

🔗 https://leetcode.cn/problems/lowest-common-ancestor-of-a-binary-tree/
🟡 难度 | 🏷️ Tree, Depth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 16 ms | 💾 17.1 MB

📌 题目描述:
Given a binary tree, find the lowest common ancestor (LCA) of two given nodes in the tree.

According to the definition of LCA on Wikipedia: &ldquo;The lowest common ancestor is defined between two no...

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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == nullptr || root == p || root == q)
            return root;

        //看看是否可以在left子树中找到p或者q
        TreeNode* leftFound = lowestCommonAncestor(root->left, p, q);
        TreeNode* rightFound = lowestCommonAncestor(root->right, p, q);

        //都各找到了，返回root
        if(leftFound && rightFound) return root;

        return leftFound ? leftFound : rightFound;

    }
};