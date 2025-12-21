"""
LeetCode 24. Swap Nodes in Pairs

🔗 https://leetcode.cn/problems/swap-nodes-in-pairs/
🟡 难度 | 🏷️ Recursion, Linked List
💻 语言: C++ | ⏱️ 0 ms | 💾 7.3 MB

📌 题目描述:
Given a linked list, swap every two adjacent nodes and return its head. You must solve the problem without modifying the values in the list&#39;s nodes (i.e., only nodes themselves may be changed.)

 ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(head == nullptr || head->next == nullptr) {
            return head;
        }
        ListNode* first = head;
        ListNode* second = first->next;
        ListNode* third = second->next;
        
        second->next = first;
        first->next = swapPairs(third);
        return second;
    }
};