"""
LeetCode 102. Binary Tree Level Order Traversal 二叉树的层序遍历

🔗 https://leetcode.cn/problems/binary-tree-level-order-traversal/
🟡 难度 | 🏷️ Tree, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 17.5 MB

📌 题目描述:
Given the root of a binary tree, return the level order traversal of its nodes&#39; values. (i.e., from left to right, level by level).

 
Example 1:


Input: root = [3,9,20,null,null,15,7]
Output: [[...

🎯 解题思路:
- 使用广度优先搜索（BFS）遍历二叉树，按层级收集节点值。
- 定义辅助函数bfs，递归地将节点值添加到对应的层级列表中。
- 如果当前层级不存在于结果列表中，则创建一个新的子列表。
- 最终返回包含所有层级节点值的二维列表。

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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (root == nullptr) {
            return _result;
        }
        bfs(root, 0);
        return _result;
    }

    void bfs(TreeNode* root, int level){
        if (root == nullptr){
            return;
        }
        if (level >= _result.size()) {
            _result.emplace_back(vector<int>());
        }
        _result[level].emplace_back(root->val);
        bfs(root->left, level + 1);
        bfs(root->right, level + 1);
    }



private:
    vector<vector<int>> _result;
};