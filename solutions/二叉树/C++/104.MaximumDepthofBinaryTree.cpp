"""
LeetCode 104. Maximum Depth of Binary Tree

🔗 https://leetcode.cn/problems/maximum-depth-of-binary-tree/
🟢 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 18.4 MB

📌 题目描述:
Given the root of a binary tree, return its maximum depth.

A binary tree&#39;s maximum depth is the number of nodes along the longest path from the root node down to the farthest leaf node.

 
Exampl...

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
    int maxDepth(TreeNode* root) {
        if(root == nullptr){
            return 0;
        }

        int left = maxDepth(root->left);
        int right = maxDepth(root->right);

        return max(left, right) + 1;
        
    }
};