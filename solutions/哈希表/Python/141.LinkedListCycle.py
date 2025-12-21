"""
LeetCode 141. Linked List Cycle

🔗 https://leetcode.cn/problems/linked-list-cycle/
🟢 难度 | 🏷️ Hash Table, Linked List, Two Pointers
💻 语言: Python | ⏱️ 62 ms | 💾 19.4 MB

📌 题目描述:
Given head, the head of a linked list, determine if the linked list has a cycle in it.

There is a cycle in a linked list if there is some node in the list that can be reached again by continuously fo...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, x):
#         self.val = x
#         self.next = None

class Solution:
    def hasCycle(self, head: Optional[ListNode]) -> bool:
        if head == None or head.next == None:
            return False
        
        slow, fast = head, head.next
        while fast != slow:
            if not fast or not fast.next:
                return False
            
            slow = slow.next
            fast = fast.next.next
        
        return True
