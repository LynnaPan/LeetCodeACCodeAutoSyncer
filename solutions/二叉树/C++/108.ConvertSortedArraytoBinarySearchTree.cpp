"""
LeetCode 108. Convert Sorted Array to Binary Search Tree 有序数组转换为二叉搜索树

🔗 https://leetcode.cn/problems/convert-sorted-array-to-binary-search-tree/
🟢 难度 | 🏷️ Tree, Binary Search Tree, Array, Divide and Conquer, Binary Tree
💻 语言: C++ | ⏱️ 4 ms | 💾 22.6 MB

📌 题目描述:
Given an integer array nums where the elements are sorted in ascending order, convert it to a height-balanced binary search tree.

 
Example 1:


Input: nums = [-10,-3,0,5,9]
Output: [0,-3,9,-10,null,...

🎯 解题思路:
- 使用递归构建高度平衡的二叉搜索树。
- 选择数组的中间元素作为根节点，确保左右子树的高度差不超过1。
- 递归地对左半部分和右半部分数组构建左子树和右子树。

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
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return helper(nums, 0, nums.size() - 1);
        
    }

    TreeNode* helper(vector<int>& nums, int left, int right){
        if(left > right){
            return nullptr;
        }

        //选取中间位置的左边作为根节点
        int mid = left + (right - left) / 2;

        TreeNode* root = new TreeNode(nums[mid]);
        root->left = helper(nums, left, mid - 1);
        root->right = helper(nums, mid + 1, right);
        return root;
    }
};