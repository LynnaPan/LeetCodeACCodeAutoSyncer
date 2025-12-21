"""
LeetCode 437. Path Sum III

🔗 https://leetcode.cn/problems/path-sum-iii/
🟡 难度 | 🏷️ Tree, Depth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 16 ms | 💾 18.7 MB

📌 题目描述:
Given the root of a binary tree and an integer targetSum, return the number of paths where the sum of the values along the path equals targetSum.

The path does not need to start or end at the root or...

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
    //存放前缀sum和出现的次数
    unordered_map<long long, int> prefixSumMap = {{0,1}};
public:
    int pathSum(TreeNode* root, int targetSum) {
        return dfs(root, 0, targetSum);
    }

    int dfs(TreeNode* node, long long currentSum, int targetSum) {
        if(node == nullptr){
            return 0;
        }

        int result = 0;
        currentSum += node->val;
        if(prefixSumMap.count(currentSum - targetSum)) {
            result = prefixSumMap[currentSum - targetSum];
        }

        prefixSumMap[currentSum]++;
        result += dfs(node->left, currentSum, targetSum);
        result += dfs(node->right, currentSum, targetSum);
        prefixSumMap[currentSum]--;

        return result;
    }
};