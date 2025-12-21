"""
LeetCode 572. Subtree of Another Tree

🔗 https://leetcode.cn/problems/subtree-of-another-tree/
🟢 难度 | 🏷️ Tree, Depth-First Search, Binary Tree, String Matching, Hash Function
💻 语言: Go | ⏱️ 12 ms | 💾 6.6 MB

📌 题目描述:
Given the roots of two binary trees root and subRoot, return true if there is a subtree of root with the same structure and node values of subRoot and false otherwise.

A subtree of a binary tree tree...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

/**
 * Definition for a binary tree node.
 * type TreeNode struct {
 *     Val int
 *     Left *TreeNode
 *     Right *TreeNode
 * }
 */
func isSubtree(root *TreeNode, subRoot *TreeNode) bool {
    return dfs(root, subRoot)
}

func dfs(root *TreeNode, subRoot *TreeNode) bool {
    if root == nil {
        return false
    }
    return checkEqual(root, subRoot) || dfs(root.Left, subRoot) || dfs(root.Right, subRoot)
}

func checkEqual(O *TreeNode, S *TreeNode) bool {
    if (O == nil && S == nil) {
        return true
    }
    if (O ==nil && S != nil) || (O !=nil && S==nil) || (O.Val != S.Val) {
        return false
    }
    return checkEqual(O.Left, S.Left) && checkEqual(O.Right, S.Right)
}