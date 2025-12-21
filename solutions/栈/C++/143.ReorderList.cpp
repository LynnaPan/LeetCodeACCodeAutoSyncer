"""
LeetCode 143. Reorder List

🔗 https://leetcode.cn/problems/reorder-list/
🟡 难度 | 🏷️ Stack, Recursion, Linked List, Two Pointers
💻 语言: C++ | ⏱️ 40 ms | 💾 17.2 MB

📌 题目描述:
You are given the head of a singly linked-list. The list can be represented as:


L0 &rarr; L1 &rarr; &hellip; &rarr; Ln - 1 &rarr; Ln


Reorder the list to be on the following form:


L0 &rarr; Ln &r...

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
    void reorderList(ListNode* head) {
        if(head == nullptr) {
            return;
        }

        ListNode* fast = head;
        ListNode* slow = head;
        
        while(fast->next != nullptr && fast->next->next != nullptr) {
            fast = fast->next->next;
            slow = slow->next;
        }

        //从中间点断开
        ListNode* second_head = slow->next;
        slow->next = nullptr;
        auto new_second_list = reverseList(second_head);

        mergeTwoList(head, new_second_list);
    }

    void mergeTwoList(ListNode* first, ListNode* second) {
        ListNode* temp1;
        ListNode* temp2;

        while(first != nullptr && second != nullptr) {
            temp1 = first->next;
            temp2 = second->next;

            first->next = second;
            first = temp1;

            second->next = first;
            second = temp2;

        }
        
    }
    

    ListNode* reverseList(ListNode* head) {
        ListNode* pre = nullptr;
        ListNode* cur = head;
       
        while(cur != nullptr) {
            ListNode* next = cur->next;
            cur->next = pre;
            pre = cur;
            cur = next;
        }
        return pre;
    }
};