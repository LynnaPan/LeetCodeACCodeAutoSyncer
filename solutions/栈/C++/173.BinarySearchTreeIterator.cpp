"""
LeetCode 173. Binary Search Tree Iterator

🔗 https://leetcode.cn/problems/binary-search-tree-iterator/
🟡 难度 | 🏷️ Stack, Tree, Design, Binary Search Tree, Binary Tree, Iterator
💻 语言: C++ | ⏱️ 7 ms | 💾 31.3 MB

📌 题目描述:
Implement the BSTIterator class that represents an iterator over the in-order traversal of a binary search tree (BST):


	BSTIterator(TreeNode root) Initializes an object of the BSTIterator class. The...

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
class BSTIterator {
public:
    BSTIterator(TreeNode* root) {
        cur = root;
    }
    
    int next() {
        while(cur != nullptr){
            leftStack.push(cur);
            cur = cur->left;
        }

        cur = leftStack.top();
        leftStack.pop();
        int curVal = cur->val;
        cur = cur->right;
        return curVal;
    }
    
    bool hasNext() {
        return cur != nullptr || !leftStack.empty();
    }

private:
    stack<TreeNode*> leftStack;
    TreeNode* cur;
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */