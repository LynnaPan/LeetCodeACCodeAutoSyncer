"""
LeetCode 105. Construct Binary Tree from Preorder and Inorder Traversal 构造二叉树从前序和中序遍历结果

🔗 https://leetcode.cn/problems/construct-binary-tree-from-preorder-and-inorder-traversal/
🟡 难度 | 🏷️ Tree, Array, Hash Table, Divide and Conquer, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 26.9 MB

📌 题目描述:
Given two integer arrays preorder and inorder where preorder is the preorder traversal of a binary tree and inorder is the inorder traversal of the same tree, construct and return the binary tree.

 
...

🎯 解题思路:
- 使用递归构建二叉树。
- 前序遍历的第一个元素是根节点。
- 在中序遍历中找到根节点的位置，左边是左子树，右边是右子树。
- 递归构建左子树和右子树。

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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = preorder.size();
        for(int i = 0; i < inorder.size();i++){
            inorderIndexMap[inorder[i]] = i;
        }

        return buildMyTree(preorder, inorder, 0, n - 1, 0, n-1);
    }

    TreeNode* buildMyTree(vector<int>& preorder, vector<int>& inorder, int preorderLeft, int preorderRight, int inorderLeft, int inorderRight){
        if(preorderLeft > preorderRight)
            return nullptr;

        int rootIndexInPreOrder = preorderLeft;
        int rootValue = preorder[rootIndexInPreOrder];

        int rootAtInorder = inorderIndexMap[rootValue];
        int leftTreeSize = rootAtInorder - inorderLeft;

        //build root node
        TreeNode* rootNode = new TreeNode(rootValue);
        rootNode->left = buildMyTree(preorder, inorder, rootIndexInPreOrder + 1, rootIndexInPreOrder + 1 + leftTreeSize - 1, inorderLeft, inorderLeft + leftTreeSize - 1);
        rootNode->right = buildMyTree(preorder, inorder, rootIndexInPreOrder + leftTreeSize + 1, preorderRight, rootAtInorder + 1, inorderRight);

        return rootNode;

    }

private:
    unordered_map<int, int> inorderIndexMap;
};