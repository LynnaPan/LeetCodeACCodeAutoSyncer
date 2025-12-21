"""
LeetCode 124. Binary Tree Maximum Path Sum 二叉树中的最大路径和

🔗 https://leetcode.cn/problems/binary-tree-maximum-path-sum/
🔴 难度 | 🏷️ Tree, Depth-First Search, Dynamic Programming, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 27.3 MB

📌 题目描述:
A path in a binary tree is a sequence of nodes where each pair of adjacent nodes in the sequence has an edge connecting them. A node can only appear in the sequence at most once. Note that the path do...

🎯 解题思路:
- 使用深度优先搜索（DFS）遍历二叉树，计算每个节点的最大贡献值。
- 对于每个节点，计算其左子树和右子树的最大贡献值，如果贡献值为负则取0。
- 更新全局最大路径和，考虑经过当前节点的路径和。
- 返回当前节点的最大贡献值给其父节点。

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
    int maxPathSum(TreeNode* root) {
        maxGain(root);
        return result;
    }

    int maxGain(TreeNode* root){
        if(root == nullptr)
            return 0;
        int leftGain = max(maxGain(root->left), 0);
        int rightGain = max(maxGain(root->right), 0);
        int newSum = root->val + leftGain + rightGain;
        result = max(result, newSum);

        return max(leftGain, rightGain) + root->val;
    }

private:
    int result = INT_MIN;
};