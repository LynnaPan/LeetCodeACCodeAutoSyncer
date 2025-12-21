"""
LeetCode 61. Rotate List

🔗 https://leetcode.cn/problems/rotate-list/
🟡 难度 | 🏷️ Linked List, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 16 MB

📌 题目描述:
Given the head of a linked list, rotate the list to the right by k places.

 
Example 1:


Input: head = [1,2,3,4,5], k = 2
Output: [4,5,1,2,3]


Example 2:


Input: head = [0,1,2], k = 4
Output: [2,0...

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
    ListNode* rotateRight(ListNode* head, int k) {
        if(k == 0 || head == nullptr){
            return head;
        }

        //get linked list len
        int n = 1;
        ListNode* cur = head;
        while(cur->next != nullptr){
            n++;
            cur = cur->next;
        }

        if(k >= n){
            k %= n;
        }

        if(k == 0){
            return head;
        }

        ListNode* p1 = head;
        ListNode* p2 = head;

        for(int i = 0; i < k; i++){
            p1 = p1->next;
        }

        while(p1->next != nullptr){
            p1 = p1->next;
            p2 = p2->next;
        }

        ListNode* newHead = p2->next;
        p2->next = nullptr;
        p1->next = head;

        return newHead;
        
    }
};