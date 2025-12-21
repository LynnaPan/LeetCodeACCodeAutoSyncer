"""
LeetCode 530. Minimum Absolute Difference in BST

🔗 https://leetcode.cn/problems/minimum-absolute-difference-in-bst/
🟢 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Search Tree, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 25 MB

📌 题目描述:
Given the root of a Binary Search Tree (BST), return the minimum absolute difference between the values of any two different nodes in the tree.

 
Example 1:


Input: root = [4,2,6,1,3]
Output: 1


Ex...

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
    int getMinimumDifference(TreeNode* root) {
        int pre = -1, ans = INT_MAX;
        dfs(root, pre, ans);
        return ans;
    }

    void dfs(TreeNode* root, int& pre, int& ans){
        if(root == nullptr)
            return;
        dfs(root->left, pre, ans);
        if(pre == -1){
            pre = root->val;
        } else {
            ans = min(ans, root->val - pre);
            pre = root->val;
        }
        dfs(root->right, pre, ans);
    }
};