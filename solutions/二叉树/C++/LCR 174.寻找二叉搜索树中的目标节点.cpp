"""
LeetCode LCR 174. 寻找二叉搜索树中的目标节点

🔗 https://leetcode.cn/problems/er-cha-sou-suo-shu-de-di-kda-jie-dian-lcof/
🟢 难度 | 🏷️ Tree, Depth-First Search, Binary Search Tree, Binary Tree
💻 语言: C++ | ⏱️ 28 ms | 💾 23.5 MB

📌 题目描述:
English description is not available for the problem. Please switch to Chinese.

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
private:
    int result;
public:
    int kthLargest(TreeNode* root, int k) {
        dfs(root, k);
        return result;
    }

    void dfs(TreeNode* root, int& k) {
        if(root == nullptr) {
            return;
        }
        dfs(root->right, k);
        k -= 1;
        if(k == 0) {
            result = root->val;
        }
        dfs(root->left, k);
    }
};