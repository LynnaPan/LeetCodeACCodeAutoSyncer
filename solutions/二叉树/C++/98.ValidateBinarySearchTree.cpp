"""
LeetCode 98. Validate Binary Search Tree 验证二叉搜索树

🔗 https://leetcode.cn/problems/validate-binary-search-tree/
🟡 难度 | 🏷️ Tree, Depth-First Search, Binary Search Tree, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 21.7 MB

📌 题目描述:
Given the root of a binary tree, determine if it is a valid binary search tree (BST).

A valid BST is defined as follows:

The left subtree of a node contains only nodes with keys strictly less than...

🎯 解题思路:
- 使用中序遍历二叉树，验证遍历结果是否为严格递增序列。
- 利用栈实现迭代式中序遍历，避免递归带来的额外空间开销。
- 在遍历过程中，记录前一个访问的节点值，并与当前节点值进行比较，确保当前节点值大于前一个节点值。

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
    bool isValidBST(TreeNode* root) {
        TreeNode* cur = root;
        stack<TreeNode*> stk;
        long long preVal = LONG_MIN;
        while(!stk.empty() || cur != nullptr){
            while(cur != nullptr){
                stk.push(cur);
                cur = cur->left;
            }

            cur = stk.top();
            stk.pop();
            if(cur->val <= preVal)
                return false;
            
            preVal = cur->val;
            cur = cur->right;
        }
        return true;    
    }
};