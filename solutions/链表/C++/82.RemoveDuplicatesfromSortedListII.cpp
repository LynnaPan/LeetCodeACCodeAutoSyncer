"""
LeetCode 82. Remove Duplicates from Sorted List II

🔗 https://leetcode.cn/problems/remove-duplicates-from-sorted-list-ii/
🟡 难度 | 🏷️ Linked List, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 15.4 MB

📌 题目描述:
Given the head of a sorted linked list, delete all nodes that have duplicate numbers, leaving only distinct numbers from the original list. Return the linked list sorted as well.

 
Example 1:


Input...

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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == nullptr)
            return head;

        
        ListNode* pre = new ListNode(0);
        
        pre->next = head;
        ListNode* cur = pre;
        
        while(cur->next != nullptr && cur->next->next != nullptr){
            if(cur->next->val == cur->next->next->val){
                int val = cur->next->val;
                while(cur->next !=nullptr && cur->next->val == val){
                    cur->next = cur->next->next;
                }
            }else{
                cur = cur->next;
            }
        }

        return pre->next;

    }
};