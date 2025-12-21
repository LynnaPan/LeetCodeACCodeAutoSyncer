"""
LeetCode 23. Merge k Sorted Lists

🔗 https://leetcode.cn/problems/merge-k-sorted-lists/
🔴 难度 | 🏷️ Linked List, Divide and Conquer, Heap (Priority Queue), Merge Sort
💻 语言: C++ | ⏱️ 3 ms | 💾 23.6 MB

📌 题目描述:
You are given an array of k linked-lists lists, each linked-list is sorted in ascending order.

Merge all the linked-lists into one sorted linked-list and return it.

 
Example 1:


Input: lists = [[1...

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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        if(n == 0) return nullptr;
        if(n == 1) return lists[0];

        return merge(lists, 0, n-1);
        
    }

    ListNode* merge(vector<ListNode*>& lists, int left, int right){
        if(left > right)
            return nullptr;
        if(left == right)
            return lists[left];

        int mid = left + (right - left)/2;
        return mergeTwoList(merge(lists, left, mid), merge(lists, mid + 1, right));
    }

    ListNode* mergeTwoList(ListNode* list1, ListNode* list2){
        if(list1 == nullptr || list2 == nullptr){
            return list1 == nullptr ? list2 : list1;
        }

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

        if(list1 != nullptr)
            cur->next = list1;

        if(list2 != nullptr)
            cur->next = list2;
        
        return dummy->next;

    }
};