"""
LeetCode 234. Palindrome Linked List

🔗 https://leetcode.cn/problems/palindrome-linked-list/
🟢 难度 | 🏷️ Stack, Recursion, Linked List, Two Pointers
💻 语言: C++ | ⏱️ 11 ms | 💾 119.2 MB

📌 题目描述:
Given the head of a singly linked list, return true if it is a palindrome or false otherwise.

 
Example 1:


Input: head = [1,2,2,1]
Output: true


Example 2:


Input: head = [1,2]
Output: false


 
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
    bool isPalindrome(ListNode* head) {
        int len = 0;
        ListNode* cur = head;
        while(cur != nullptr){
            len++;
            cur = cur->next;
        }
        cout << "len: " << len << endl;
        bool result = true;
        int midLen = (len + 1) / 2 - 1;
        cout << "mid: " << midLen << endl;
        ListNode* mid = head;
        for(int i = 0; i < midLen; i++){
            mid = mid->next;
        }
        cout << "midval: " << mid->val << endl;
        ListNode* nextStart = mid->next;

        ListNode* nextHalfReversed = reverseLinkedList(nextStart);
        ListNode* cur1 = head;
        ListNode* cur2 = nextHalfReversed;
        while(result && cur2 != nullptr){
            if(cur1->val != cur2->val){
                result = false;
                break;
            }
            cur1 = cur1->next;
            cur2 = cur2->next;
        }

        mid->next = reverseLinkedList(nextHalfReversed);
        return result;
        
    }

    ListNode* reverseLinkedList(ListNode* head){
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