"""
LeetCode 92. Reverse Linked List II

🔗 https://leetcode.cn/problems/reverse-linked-list-ii/
🟡 难度 | 🏷️ Linked List
💻 语言: C++ | ⏱️ 0 ms | 💾 11 MB

📌 题目描述:
Given the head of a singly linked list and two integers left and right where left &lt;= right, reverse the nodes of the list from position left to position right, and return the reversed list.

 
Exam...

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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* dummy = new ListNode();
        dummy->next = head;

        ListNode* pre = dummy;
        ListNode* start = dummy;
        ListNode* end = dummy;
        ListNode* nextStart = dummy;

        for(int i = 0; i < left - 1 && pre != nullptr; i++){
            pre = pre->next;
        }
        start = pre->next;

        for(int i = 0; i < right; i++){
            end = end->next;
        }

        nextStart = end->next;
        end->next = nullptr;
        pre->next = reverse(start);

        start->next = nextStart;
        return dummy->next;
    }

    ListNode* reverse(ListNode* head){
        ListNode* pre = nullptr;
        ListNode* cur = head;
        while(cur != nullptr){
            ListNode* next = cur->next;
            cur->next = pre;
            pre = cur;
            cur = next;
        }

        return pre;
    }

};