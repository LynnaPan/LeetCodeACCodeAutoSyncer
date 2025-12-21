"""
LeetCode 86. Partition List

🔗 https://leetcode.cn/problems/partition-list/
🟡 难度 | 🏷️ Linked List, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 14.7 MB

📌 题目描述:
Given the head of a linked list and a value x, partition it such that all nodes less than x come before nodes greater than or equal to x.

You should preserve the original relative order of the nodes ...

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
    ListNode* partition(ListNode* head, int x) {
        ListNode* smallList = new ListNode();
        ListNode* smallListCur = smallList;
        ListNode* largeList = new ListNode();
        ListNode* largeListCur = largeList;

        ListNode* cur = head;
        while(cur!= nullptr){
            if(cur->val < x){
                smallListCur->next = cur;
                smallListCur = smallListCur->next;
            } else 
            {
                largeListCur->next = cur;
                largeListCur = largeListCur->next;
            }
            cur = cur->next;
        }
        largeListCur->next = nullptr;
        smallListCur->next = largeList->next;
        return smallList->next;
    }
};