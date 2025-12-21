"""
LeetCode 138. Copy List with Random Pointer

🔗 https://leetcode.cn/problems/copy-list-with-random-pointer/
🟡 难度 | 🏷️ Hash Table, Linked List
💻 语言: C++ | ⏱️ 9 ms | 💾 15 MB

📌 题目描述:
A linked list of length n is given such that each node contains an additional random pointer, which could point to any node in the list, or null.

Construct a deep copy of the list. The deep copy shou...

🎯 解题思路:
- 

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
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr) {
            return nullptr;
        }

        if(!cacheNodes.count(head)){
            Node* newHead = new Node(head->val);
            cacheNodes[head] = newHead;
            newHead->next = copyRandomList(head->next);
            newHead->random = copyRandomList(head->random);
        }
        
        return cacheNodes[head];
    }

private:
    unordered_map<Node*, Node*> cacheNodes;
};