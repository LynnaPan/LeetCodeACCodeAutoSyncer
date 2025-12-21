"""
LeetCode 106. Construct Binary Tree from Inorder and Postorder Traversal

🔗 https://leetcode.cn/problems/construct-binary-tree-from-inorder-and-postorder-traversal/
🟡 难度 | 🏷️ Tree, Array, Hash Table, Divide and Conquer, Binary Tree
💻 语言: C++ | ⏱️ 0 ms | 💾 27.1 MB

📌 题目描述:
Given two integer arrays inorder and postorder where inorder is the inorder traversal of a binary tree and postorder is the postorder traversal of the same tree, construct and return the binary tree.
...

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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        //make map for inorder
        for(int i = 0; i < n; i++){
            inorderMap[inorder[i]] = i;
        }

        return buildMyTree(inorder, postorder, 0, n - 1, 0, n - 1);

    }

private:
    unordered_map<int, int> inorderMap;

    TreeNode* buildMyTree(vector<int>& inorder, vector<int>& postorder, int inorderLeft, int inorderRight, 
    int postOrderLeft, int postOrderRight){
        if(postOrderLeft > postOrderRight)
            return nullptr;
        
        // get root value, it is the last one in postOrder
        int rootValue = postorder[postOrderRight];
        int rootIndexInInorder = inorderMap[rootValue];
        int leftTreeSize = rootIndexInInorder - inorderLeft;

        // build the root node
        TreeNode* root = new TreeNode(rootValue);
        root->left = buildMyTree(inorder, postorder, inorderLeft, inorderLeft + leftTreeSize - 1, postOrderLeft, postOrderLeft + leftTreeSize - 1);
        root -> right = buildMyTree(inorder, postorder, rootIndexInInorder + 1, inorderRight, postOrderLeft + leftTreeSize, postOrderRight - 1);

        return root;


    }
};