"""
LeetCode 面试题 02.05. Sum Lists LCCI

🔗 https://leetcode.cn/problems/sum-lists-lcci/
🟡 难度
🏷️ Recursion, Linked List, Math

📌 题目描述：
<p>You have two numbers represented by a linked list, where each node contains a single digit. The digits are stored in reverse order, such that the 1&#39;s digit is at the head of the list. Write a function that adds the two numbers and returns the sum as a linked list.</p>

<p>&nbsp;</p>

<p><strong>Example: </strong></p>

<pre>
<strong>Input: </strong>(7 -&gt; 1 -&gt; 6) + (5 -&gt; 9 -&gt; 2). That is, 617 + 295.
<strong>Output: </strong>2 -&gt; 1 -&gt; 9. That is, 912.
</pre>

<p><strong>Follow Up:&nbsp;</strong>Suppose the digits are stored in forward order. Repeat the above problem.</p>

<p><strong>Example: </strong></p>

<pre>
<strong>Input: </strong>(6 -&gt; 1 -&gt; 7) + (2 -&gt; 9 -&gt; 5). That is, 617 + 295.
<strong>Output: </strong>9 -&gt; 1 -&gt; 2. That is, 912.
</pre>


💡 解题思路：
- 

⚡ 时间复杂度：
- 

💾 空间复杂度：
- 

🔄 复习记录：
- 2025-11-28 🟢 首次同步
"""

# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def addTwoNumbers(self, l1: Optional[ListNode], l2: Optional[ListNode]) -> Optional[ListNode]:
        