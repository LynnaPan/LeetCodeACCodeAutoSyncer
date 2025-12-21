"""
LeetCode 25. Reverse Nodes in k-Group

🔗 https://leetcode.cn/problems/reverse-nodes-in-k-group/
🔴 难度 | 🏷️ Recursion, Linked List
💻 语言: C++ | ⏱️ 0 ms | 💾 16.2 MB

📌 题目描述:
Given the head of a linked list, reverse the nodes of the list k at a time, and return the modified list.

k is a positive integer and is less than or equal to the length of the linked list. If the nu...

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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* pre = dummy;
        ListNode* end = dummy;
        while(end->next != nullptr){
            for(int i = 0; i < k && end != nullptr; i++) {
                end = end->next;
            }

            if(end == nullptr)
                break;
            
            //记录起点和下一个起点
            ListNode* start = pre->next;
            ListNode* nextStart = end->next;
            //把end断开，然后反转链表
            end->next = nullptr;
            pre->next = reverse(start);

            //链接回去
            start->next = nextStart;
            pre = start;
            end = start;   
        }

        return dummy->next;
    }

    ListNode* reverse(ListNode* head){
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