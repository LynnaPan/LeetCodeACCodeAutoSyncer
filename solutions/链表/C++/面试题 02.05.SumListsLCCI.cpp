"""
LeetCode 面试题 02.05. Sum Lists LCCI

🔗 https://leetcode.cn/problems/sum-lists-lcci/
🟡 难度 | 🏷️ Recursion, Linked List, Math
💻 语言: C++ | ⏱️ 24 ms | 💾 69.1 MB

📌 题目描述:
You have two numbers represented by a linked list, where each node contains a single digit. The digits are stored in reverse order, such that the 1&#39;s digit is at the head of the list. Write a func...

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
private:
    int add_flag {0};
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(0);
        ListNode* cur = dummy;
        while(cur != nullptr && ((l1 != nullptr || l2 != nullptr) || add_flag > 0)) {
            cur->next = add(l1, l2);
            cur = cur->next;
            l1 = l1 == nullptr ? nullptr : l1->next;
            l2 = l2 == nullptr ? nullptr : l2->next;
        }
        return dummy->next;
       
    }

    ListNode* add(ListNode* l1, ListNode* l2) {
        if(l1 == nullptr && l2 == nullptr && add_flag == 0) {
            return nullptr;
        }

        ListNode* result = new ListNode(0);
        int val = (l1 == nullptr ? 0 : l1->val) + (l2 == nullptr ? 0 : l2->val) + add_flag;
        if (val >= 10) {
            val = val % 10;
            add_flag = 1;
        } else {
            add_flag = 0;
        }
        result->val = val;

        return result;
    }




};