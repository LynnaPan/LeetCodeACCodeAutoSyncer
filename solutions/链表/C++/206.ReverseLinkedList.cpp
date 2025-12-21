"""
LeetCode 206. Reverse Linked List

🔗 https://leetcode.cn/problems/reverse-linked-list/
🟢 难度 | 🏷️ Recursion, Linked List
💻 语言: C++ | ⏱️ 0 ms | 💾 13.2 MB

📌 题目描述:
Given the head of a singly linked list, reverse the list, and return the reversed list.

 
Example 1:


Input: head = [1,2,3,4,5]
Output: [5,4,3,2,1]


Example 2:


Input: head = [1,2]
Output: [2,1]

...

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
    ListNode* reverseList(ListNode* head) {
        ListNode* pre = nullptr;
        ListNode* cur = head;
        while(cur != nullptr){
            //暂存下一个节点，用来往后移
            ListNode* temp = cur->next;

            //这一步是关键，cur方向反转
            cur->next = pre;

            //节点要往后移动，先移动pre，把cur存起来
            pre = cur;
            //cur节点往后移动
            cur = temp;
        }
        return pre;
    }
};