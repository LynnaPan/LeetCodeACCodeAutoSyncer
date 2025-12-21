"""
LeetCode 662. Maximum Width of Binary Tree

🔗 https://leetcode.cn/problems/maximum-width-of-binary-tree/
🟡 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 12 ms | 💾 18.4 MB

📌 题目描述:
Given the root of a binary tree, return the maximum width of the given tree.

The maximum width of a tree is the maximum width among all levels.

The width of one level is defined as the length betwee...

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
private:
    unordered_map<int, unsigned long long> dep_first_left;
    long ans {0};
public:
    int widthOfBinaryTree(TreeNode* root) {
        dfs(root, 0, 0);
        return (int)ans;
    }

    void dfs(TreeNode* root, unsigned long long depth, unsigned long long pos) {

        if(root == nullptr) {
            return;
        }
        if(dep_first_left.find(depth) == dep_first_left.end()) {
            dep_first_left[depth] = pos;
        }
        ans = max(ans, pos - dep_first_left[depth] + 1);
        
        dfs(root->left, depth + 1, pos * 2);
        dfs(root->right, depth + 1, pos * 2 + 1);
    }

    long max(unsigned long long a, unsigned long long b) {
        if(a > b) {
            return a;
        }
        return b;
    }


};