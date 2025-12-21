"""
LeetCode 450. Delete Node in a BST

🔗 https://leetcode.cn/problems/delete-node-in-a-bst/
🟡 难度 | 🏷️ Tree, Binary Search Tree, Binary Tree
💻 语言: C++ | ⏱️ 28 ms | 💾 31.9 MB

📌 题目描述:
Given a root node reference of a BST and a key, delete the node with the given key in the BST. Return the root node reference (possibly updated) of the BST.

Basically, the deletion can be divided int...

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
    /* 
    思路： 思路很简单，如果删除的节点不是叶子节点，那么要找一个最近的数值来替换。
    如果存在右子树，那么说明存在比他大的数在右子树里，应该找到比它大的最小的数，才能让整个树还是二叉树
    如果只存在左子树，那么只能从左子树里去找个，比它小的最大的数。
    搜索二叉树中，删除的节点有3种情况：
    1. 节点是叶子结点，那么直接删除
    2. 节点不是叶子结点，并且有右节点，那么需要找到后继节点（后继节点是先走一步右，再一直往左走到底）
    3. 节点不是叶子及诶单，并且只有左节点（没有右节点），那么要找到前驱节点（先往左走一步，再一直往右走到底）
    */

    //找到前驱节点
    int predesessor(TreeNode* root) {
        auto tmp = root->left;
        while(tmp->right != nullptr) {
            tmp = tmp->right;
        }
        return tmp->val;

    }

    int sucessor(TreeNode* root) {
        auto tmp = root->right;
        while(tmp->left != nullptr) {
            tmp = tmp->left;
        }
        return tmp->val;
    }

    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == nullptr)
            return nullptr;

        if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } else if(key < root->val) {
            root->left = deleteNode(root->left, key);
        } else {
            //找到该节点
            if (root->left == nullptr && root->right == nullptr) {
                root = nullptr;
            } else if (root->right != nullptr) {
                root->val = sucessor(root);
                root->right = deleteNode(root->right, root->val);
            } else {
                root->val = predesessor(root);
                root->left = deleteNode(root->left, root->val);
            }
        }

        return root;



    }
};