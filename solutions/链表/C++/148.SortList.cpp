"""
LeetCode 148. Sort List

🔗 https://leetcode.cn/problems/sort-list/
🟡 难度 | 🏷️ Linked List, Two Pointers, Divide and Conquer, Sorting, Merge Sort
💻 语言: C++ | ⏱️ 27 ms | 💾 61.5 MB

📌 题目描述:
Given the head of a linked list, return the list after sorting it in ascending order.

 
Example 1:


Input: head = [4,2,1,3]
Output: [1,2,3,4]


Example 2:


Input: head = [-1,5,3,4,0]
Output: [-1,0,...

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
    ListNode* sortList(ListNode* head) {
        //1. cornor case
        if(head == nullptr || head->next == nullptr) return head;
        
        //2. get list len
        int len = 0;
        ListNode* cur = head;
        while(cur != nullptr){
            cur = cur->next;
            len++;
        }

        //3. start from len 1 to sort two split linked list
        ListNode* dummy = new ListNode();
        dummy->next = head;
        
        for(int subLen = 1; subLen < len; subLen *= 2){
            ListNode* pre = dummy;
            ListNode* cur = dummy->next;
            while(cur != nullptr){
                //get head 1
                ListNode* head1 = cur;

                //get head 2
                for(int i = 0; i < subLen - 1 && cur->next != nullptr; i++){
                    cur = cur->next;
                }
                
                ListNode* head2 = cur->next;
                //第一段断开
                cur->next = nullptr;
                
                //第二段开始继续
                cur = head2;
                for(int i = 0; i < subLen - 1 && cur!= nullptr && cur->next != nullptr; i++){
                    cur = cur->next;
                }
                //后面的开头
                ListNode* newStart = nullptr;
                if(cur != nullptr) {
                    newStart = cur->next;
                    cur->next = nullptr;
                }

                pre->next = mergeTwoSortedList(head1, head2);
                //get new sorted list end
                while(pre->next != nullptr)
                {
                    pre = pre->next;
                }
                cur = newStart;
            }

        }

        return dummy->next;

        
    }

    ListNode* mergeTwoSortedList(ListNode* list1, ListNode* list2){
        // cornor case
        if(list1 == nullptr || list2 == nullptr){
            return list1 == nullptr ? list2 : list1;
        }

        // have a dummy node as pre of head
        ListNode* dummy = new ListNode();
        ListNode* cur = dummy;
        while(list1 != nullptr && list2 != nullptr){
            if(list1->val <= list2->val){
                cur->next = list1;
                list1 = list1->next;
            } else {
                cur->next = list2;
                list2 = list2->next;
            }
            cur = cur->next;
        }

        if(list1 != nullptr){
            cur->next = list1;
        }

        if(list2 != nullptr){
            cur->next = list2;
        }
        return dummy->next;

    }
};