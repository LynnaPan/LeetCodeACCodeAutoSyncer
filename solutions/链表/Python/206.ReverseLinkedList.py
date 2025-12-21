"""
LeetCode 206. Reverse Linked List

🔗 https://leetcode.cn/problems/reverse-linked-list/
🟢 难度 | 🏷️ Recursion, Linked List
💻 语言: Python | ⏱️ 0 ms | 💾 18.3 MB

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

# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def reverseList(self, head: Optional[ListNode]) -> Optional[ListNode]:
        pre = None
        cur = head
        while cur != None:
            next = cur.next
            cur.next = pre
            pre = cur
            cur = next

        return pre
