"""
LeetCode 117. Populating Next Right Pointers in Each Node II

🔗 https://leetcode.cn/problems/populating-next-right-pointers-in-each-node-ii/
🟡 难度 | 🏷️ Tree, Depth-First Search, Breadth-First Search, Linked List, Binary Tree
💻 语言: Go | ⏱️ 0 ms | 💾 6.1 MB

📌 题目描述:
Given a binary tree


struct Node {
  int val;
  Node *left;
  Node *right;
  Node *next;
}


Populate each next pointer to point to its next right node. If there is no next right node, the next point...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

/**
 * Definition for a Node.
 * type Node struct {
 *     Val int
 *     Left *Node
 *     Right *Node
 *     Next *Node
 * }
 */

func connect(root *Node) *Node {
	if root == nil {
        return root
    }

    cur := root
    for cur != nil {
        dummy := &Node{}
        pre := dummy
        for cur != nil {
            if cur.Left != nil {
                pre.Next = cur.Left
                pre = pre.Next
            }

            if cur.Right != nil {
                pre.Next = cur.Right
                pre = pre.Next
            }

            cur = cur.Next
        }
        cur = dummy.Next
    }

    return root

}