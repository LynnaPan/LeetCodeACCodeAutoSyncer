"""
LeetCode 297. Serialize and Deserialize Binary Tree

🔗 https://leetcode.cn/problems/serialize-and-deserialize-binary-tree/
🔴 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Design, String, Binary Tree
💻 语言: C++ | ⏱️ 44 ms | 💾 44 MB

📌 题目描述:
Serialization is the process of converting a data structure or object into a sequence of bits so that it can be stored in a file or memory buffer, or transmitted across a network connection link to be...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

/*
 * @lc app=leetcode.cn id=297 lang=cpp
 *
 * [297] 二叉树的序列化与反序列化
 */

// @lc code=start
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    // 递归获取string
    string serialize(TreeNode* root) {
        if (root == nullptr) {
            return "None";
        }
        string left = serialize(root->left);
        string right = serialize(root->right);
        return to_string(root->val) + ',' + left + ',' + right;
        
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        deque<string> data_list;
        string tmp_str;

        for(auto& c:data) {
            if (c == ',') {
                data_list.push_back(tmp_str);
                tmp_str.clear();
            } else {
                tmp_str.push_back(c);
            }
        }
        if (!tmp_str.empty()) {
            data_list.push_back(tmp_str);
            tmp_str.clear();
        }

        return mydeserialize(data_list);
        
    }

    TreeNode* mydeserialize(deque<string>& data_list) {
        string str = data_list.front();
        if (str == "None") {
            data_list.pop_front();
            return nullptr;
        }
        TreeNode* node = new TreeNode(stoi(str));
        data_list.pop_front();
        node->left = mydeserialize(data_list);
        node->right = mydeserialize(data_list);

        return node;

    }


};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));
// @lc code=end