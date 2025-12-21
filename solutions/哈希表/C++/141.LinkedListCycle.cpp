"""
LeetCode 141. Linked List Cycle

🔗 https://leetcode.cn/problems/linked-list-cycle/
🟢 难度 | 🏷️ Hash Table, Linked List, Two Pointers
💻 语言: C++ | ⏱️ 16 ms | 💾 11.5 MB

📌 题目描述:
Given head, the head of a linked list, determine if the linked list has a cycle in it.

There is a cycle in a linked list if there is some node in the list that can be reached again by continuously fo...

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
    bool hasCycle(ListNode *head) {
        if(head == nullptr || head->next == nullptr){
            return false;
        }

        ListNode* slow = head;
        ListNode* fast = head;
        do {
            if(fast == nullptr || fast->next == nullptr) {
                return false;
            }
            slow = slow->next;
            fast = fast->next->next;
        } while(slow != fast);

        return true;
    }
};