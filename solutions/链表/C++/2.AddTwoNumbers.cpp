"""
LeetCode 2. Add Two Numbers

🔗 https://leetcode.cn/problems/add-two-numbers/
🟡 难度 | 🏷️ Recursion, Linked List, Math
💻 语言: C++ | ⏱️ 0 ms | 💾 75.3 MB

📌 题目描述:
You are given two non-empty linked lists representing two non-negative integers. The digits are stored in reverse order, and each of their nodes contains a single digit. Add the two numbers and return...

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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        int tempSum = l1->val + l2->val;
        int carry = tempSum/10;
        ListNode* resultHead = new ListNode(tempSum % 10);
        ListNode* cur = resultHead;
        l1 = l1->next;
        l2 = l2->next;

        while(l1 || l2){
            int n1 = l1 ? l1->val : 0;
            int n2 = l2 ? l2->val : 0;
            tempSum = carry + n1 + n2;
            cur->next = new ListNode(tempSum % 10);
            
            carry = tempSum / 10;
            cur = cur->next;
            if(l1) l1 = l1->next;
            if(l2) l2 = l2->next;
        }

        if(carry > 0){
            cur->next = new ListNode(carry);
        }

        return resultHead;
    }
};