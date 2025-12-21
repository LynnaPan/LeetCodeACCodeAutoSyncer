"""
LeetCode 160. Intersection of Two Linked Lists

🔗 https://leetcode.cn/problems/intersection-of-two-linked-lists/
🟢 难度 | 🏷️ Hash Table, Linked List, Two Pointers
💻 语言: Python | ⏱️ 85 ms | 💾 27.3 MB

📌 题目描述:
Given the heads of two singly linked-lists headA and headB, return the node at which the two lists intersect. If the two linked lists have no intersection at all, return null.

For example, the follow...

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
    def getIntersectionNode(self, headA: ListNode, headB: ListNode) -> Optional[ListNode]:
        if not headA or not headB:
            return None

        pA, pB = headA, headB

        while pA != pB:
            pA = pA.next if pA else headB
            pB = pB.next if pB else headA

        return pA

            