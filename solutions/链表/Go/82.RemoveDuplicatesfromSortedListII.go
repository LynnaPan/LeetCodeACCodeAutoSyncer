"""
LeetCode 82. Remove Duplicates from Sorted List II

🔗 https://leetcode.cn/problems/remove-duplicates-from-sorted-list-ii/
🟡 难度 | 🏷️ Linked List, Two Pointers
💻 语言: Go | ⏱️ 0 ms | 💾 3 MB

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
 * type ListNode struct {
 *     Val int
 *     Next *ListNode
 * }
 */
func deleteDuplicates(head *ListNode) *ListNode {
    if head == nil || head.Next == nil {
        return head;
    }

    previous_head := &ListNode{
        Val: 0,
        Next: head,
    }
    cur := previous_head;
    
    for (cur.Next != nil && cur.Next.Next != nil) {
        if cur.Next.Val == cur.Next.Next.Val {
            val := cur.Next.Val;
            for((cur.Next != nil) && cur.Next.Val == val) {
                cur.Next = cur.Next.Next;
            }
        } else {
            cur = cur.Next;
        }
    }

    return previous_head.Next;

    

}