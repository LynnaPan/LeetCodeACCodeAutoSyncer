"""
LeetCode 114. Flatten Binary Tree to Linked List

🔗 https://leetcode.cn/problems/flatten-binary-tree-to-linked-list/
🟡 难度 | 🏷️ Stack, Tree, Depth-First Search, Linked List, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 17.1 MB

📌 题目描述:
Given the root of a binary tree, flatten the tree into a &quot;linked list&quot;:


	The &quot;linked list&quot; should use the same TreeNode class where the right child pointer points to the next nod...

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
    void flatten(TreeNode* root) {
        TreeNode* cur = root;
        while(cur != nullptr){
            if(cur->left != nullptr){
                TreeNode* next = cur->left;
                TreeNode* pre = next;
                while(pre->right != nullptr){
                    pre = pre->right;
                }

                pre->right = cur->right;
                cur->right = next;
                cur->left = nullptr;
            }
            cur = cur->right;
        }
    }
};