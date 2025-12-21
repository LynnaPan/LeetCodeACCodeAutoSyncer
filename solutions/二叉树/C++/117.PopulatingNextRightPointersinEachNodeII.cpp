"""
LeetCode 117. Populating Next Right Pointers in Each Node II 填充每个节点的下一个右侧节点指针 II

🔗 https://leetcode.cn/problems/populating-next-right-pointers-in-each-node-ii/
🟡 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Linked List, Binary Tree
💻 语言: C++ | ⏱️ 15 ms | 💾 18.5 MB

📌 题目描述:
给定一个二叉树：

struct Node {
  int val;
  Node *left;
  Node *right;
  Node *next;
}
填充它的每个 next 指针，让这个指针指向其下一个右侧节点。如果找不到下一个右侧节点，则将 next 指针设置为 NULL 。

初始状态下，所有 next 指针都被设置为 NULL 。

🎯 解题思路:
- 使用层级遍历（BFS）的方法，逐层连接节点的 next 指针。
- 对于每一层，使用一个临时节点（dummy）来帮助连接该层的所有节点。
- 遍历当前层的节点，连接它们的子节点，并将指针移动到下一层。

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if (root == nullptr)
            return nullptr;
        
        // 这个cur作为下一行链表的root节点
        Node* cur = root;
        while (cur) {
            Node* dummy = new Node();
            Node* temp = dummy;

            //遍历一层parent
            while(cur)
            {
                if(cur->left != nullptr){
                    temp->next = cur->left;
                    temp = temp->next;
                }
                if(cur->right != nullptr){
                    temp->next = cur->right;
                    temp = temp->next;
                }
                cur = cur->next;
            }
            //parent转移到下一层的头节点
            cur = dummy->next;
        }
        return root; 
    }

    
};