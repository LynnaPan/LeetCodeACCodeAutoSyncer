"""
LeetCode 103. Binary Tree Zigzag Level Order Traversal 二叉树的锯齿形层序遍历

🔗 https://leetcode.cn/problems/binary-tree-zigzag-level-order-traversal/
🟡 难度 | 🏷️ Tree, Breadth-First Search, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 14.7 MB

📌 题目描述:
Given the root of a binary tree, return the zigzag level order traversal of its nodes&#39; values. (i.e., from left to right, then right to left for the next level and alternate between).

 
Example 1...

🎯 解题思路1:
- 使用深度优先搜索（DFS）遍历二叉树，按层级收集节点值。
- 在遍历完成后，遍历结果列表，对于奇数层级的节点值列表进行反转。

解题思路2:
- 使用广度优先搜索（BFS）遍历二叉树，按层级收集节点值。
- 使用双端队列（deque）来存储每一层的节点值。
- 在添加节点值时，根据当前层级的奇偶性决定是从左到右添加还是从右到左添加。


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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result;
        dfs(root, 0, result);
        for(int i = 0; i < result.size(); i++){
            if(i % 2 == 1){
                reverse(result[i].begin(), result[i].end());
            }
        }
        return result;
    }

    void dfs(TreeNode* root, int depth, vector<vector<int>>& result){
        if(root == nullptr) return;
        if(result.size() <= depth){
            result.emplace_back(vector<int> {});
        }
        result[depth].emplace_back(root->val);

        dfs(root->left, depth + 1, result);
        dfs(root->right, depth + 1, result);
        
    }


};