"""
LeetCode 19. Remove Nth Node From End of List

🔗 https://leetcode.cn/problems/remove-nth-node-from-end-of-list/
🟡 难度 | 🏷️ Linked List, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 14.6 MB

📌 题目描述:
Given the head of a linked list, remove the nth node from the end of the list and return its head.

 
Example 1:


Input: head = [1,2,3,4,5], n = 2
Output: [1,2,3,5]


Example 2:


Input: head = [1], ...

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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* p1 = head;
        ListNode* p2 = head;
        ListNode* p3 = head;

        if(head->next == nullptr && n == 1)
            return nullptr;

        for(int i = 0; i < n - 1; i++) {
            p1 = p1->next;
        }

        if(p1->next != nullptr){
            p1 = p1->next;
            p2 = p2->next;
        }

        while(p1->next != nullptr){
            p1 = p1->next;
            p2 = p2->next;
            p3 = p3->next;
        }

        // 刚好删除的点是head
        if(p2 == p3) {
            head = p2->next;
            return head;
        }

        p3->next = p2->next;
        return head;
    }
};