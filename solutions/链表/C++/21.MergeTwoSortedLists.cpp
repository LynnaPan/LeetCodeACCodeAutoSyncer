"""
LeetCode 21. Merge Two Sorted Lists

🔗 https://leetcode.cn/problems/merge-two-sorted-lists/
🟢 难度 | 🏷️ Recursion, Linked List
💻 语言: C++ | ⏱️ 0 ms | 💾 19 MB

📌 题目描述:
You are given the heads of two sorted linked lists list1 and list2.

Merge the two lists into one sorted list. The list should be made by splicing together the nodes of the first two lists.

Return th...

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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == nullptr || list2 == nullptr){
            return list1 == nullptr ? list2 : list1;
        }
        ListNode* pre = new ListNode();
        ListNode* cur = pre;

        while(list1 != nullptr && list2 != nullptr){
            if(list1->val < list2->val){
                cur->next = list1;
                list1 = list1->next;
            } else {
                cur->next = list2;
                list2 = list2->next;
            }
            cur = cur->next;
        }

        cur->next = list1 == nullptr ? list2 : list1;
        return pre->next;
    }
};