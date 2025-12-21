"""
LeetCode 199. Binary Tree Right Side View 二叉树的右视图

🔗 https://leetcode.cn/problems/binary-tree-right-side-view/
🟡 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 14.6 MB

📌 题目描述:
Given the root of a binary tree, imagine yourself standing on the right side of it, return the values of the nodes you can see ordered from top to bottom.

 
Example 1:


Input: root = [1,2,3,null,5,n...

🎯 解题思路:
- 使用深度优先搜索（DFS）遍历二叉树，优先访问右子节点。
- 维护当前遍历的深度，当第一次访问到某个深度的节点时，将该节点的值加入结果列表。
- 继续递归访问左子节点，以确保每个深度只记录最右侧的节点。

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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> result;
        dfs(root, 0, result);
        return result;
    }

    void dfs(TreeNode* root, int depth, vector<int>& result){
        if(root == nullptr){
            return;
        }
        if(result.size() <= depth)
            result.emplace_back(root->val);
        dfs(root->right, depth + 1, result);
        dfs(root->left, depth + 1, result);
    }
};