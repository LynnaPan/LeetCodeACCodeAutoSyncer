"""
LeetCode 142. Linked List Cycle II

🔗 https://leetcode.cn/problems/linked-list-cycle-ii/
🟡 难度 | 🏷️ Hash Table, Linked List, Two Pointers
💻 语言: C++ | ⏱️ 7 ms | 💾 11.1 MB

📌 题目描述:
Given the head of a linked list, return the node where the cycle begins. If there is no cycle, return null.

There is a cycle in a linked list if there is some node in the list that can be reached aga...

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
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        if(head == nullptr || head->next == nullptr) return nullptr;

        ListNode* slow = head;
        ListNode* fast = head;

        do {
            if(fast->next == nullptr || fast->next->next == nullptr){
                //no circle
                return nullptr;
            }
            slow = slow->next;
            fast = fast->next->next;  
        } while(fast != slow);

        ListNode* newStart = head;
        while(newStart != slow){
            newStart = newStart->next;
            slow = slow->next;
        }
        return newStart;
    }
};