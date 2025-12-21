"""
LeetCode 230. Kth Smallest Element in a BST 二叉搜索树中第K小的元素

🔗 https://leetcode.cn/problems/kth-smallest-element-in-a-bst/
🟡 难度 | 🏷️ Tree, Depth-First Search, Binary Search Tree, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 24.1 MB

📌 题目描述:
Given the root of a binary search tree, and an integer k, return the kth smallest value (1-indexed) of all the values of the nodes in the tree.

 
Example 1:


Input: root = [3,1,4,null,2], k = 1
Outp...

🎯 解题思路:
- 使用中序遍历二叉搜索树，得到有序的节点值列表。
- 在遍历过程中，将节点值依次存入数组，直到数组长度达到k。
- 返回数组中第k-1个元素，即为第k小的元素。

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
    int kthSmallest(TreeNode* root, int k) {
        vector<int> nums;
        //中序遍历，push到nums中，到k个的时候就返回
        dfs(root, nums, k);
        return nums[k - 1];
    }

    void dfs(TreeNode* node, vector<int>& nums, int k){
        if(node == nullptr || k == 0)
            return;
        if(nums.size() == k)
            return;
        dfs(node->left, nums, k);
        nums.emplace_back(node->val);
        dfs(node->right, nums, k);
    }
};

// another version
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        stack<TreeNode*> stk;
        TreeNode* curr = root;
        int count = 0;
        while (curr != nullptr || !stk.empty()) {
            while (curr != nullptr) {
                stk.push(curr);
                curr = curr->left;
            }
            curr = stk.top();
            stk.pop();
            count++;
            if (count == k) {
                return curr->val;
            }
            curr = curr->right;
        }
        return -1; // This line should never be reached if k is valid
    }
};