"""
LeetCode 129. Sum Root to Leaf Numbers 根节点到叶节点数字之和

🔗 https://leetcode.cn/problems/sum-root-to-leaf-numbers/
🟡 难度 | 🏷️ Tree, Depth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 11.6 MB

📌 题目描述:
You are given the root of a binary tree containing digits from 0 to 9 only.

Each root-to-leaf path in the tree represents a number.


	For example, the root-to-leaf path 1 -&gt; 2 -&gt; 3 represents ...

🎯 解题思路:
- 使用深度优先搜索（DFS）遍历二叉树，计算从根节点到每个叶子节点的数字之和。
- 在递归过程中，维护当前路径的数字值，当到达叶子节点时，将该路径的数字值加到结果中。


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
    int sumNumbers(TreeNode* root) {
        if(root == nullptr)
            return 0;
        if(root->left == nullptr && root->right == nullptr){
            return root->val;
        }
        dfs(root->left, root->val);
        dfs(root->right, root->val);
        return resultSum;
        
    }

    void dfs(TreeNode* root, int preSum){
        if(root == nullptr)
            return;
        int newSum = root->val + preSum * 10;
        if(root->left == nullptr && root->right == nullptr){
            resultSum += newSum;
        }
            
        dfs(root->left, newSum);
        dfs(root->right, newSum);
    }

private:
    int resultSum;
};