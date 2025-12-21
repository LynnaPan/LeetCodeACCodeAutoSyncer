"""
LeetCode 637. Average of Levels in Binary Tree

🔗 https://leetcode.cn/problems/average-of-levels-in-binary-tree/
🟢 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 23.1 MB

📌 题目描述:
Given the root of a binary tree, return the average value of the nodes on each level in the form of an array. Answers within 10-5 of the actual answer will be accepted.
 
Example 1:


Input: root = [3...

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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> sum;
        vector<int> count;
        dfs(root, 0, sum, count);
        for(int i = 0; i < sum.size(); i++){
            sum[i] /= count[i];
        }
        
        return sum;
    }

    void dfs(TreeNode* root, int depth, vector<double>& sum, vector<int>& count){
        if(root == nullptr) return;
        if(sum.size() <= depth){
            sum.emplace_back(0);
            count.emplace_back(0);
        }
        //用sum和count数组来记录每一层的sum和node数量, 减少内存占用
        sum[depth] += root->val;
        count[depth] += 1;

        dfs(root->left, depth + 1, sum, count);
        dfs(root->right, depth + 1, sum, count);
    }
};