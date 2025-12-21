"""
LeetCode 131. Palindrome Partitioning

🔗 https://leetcode.cn/problems/palindrome-partitioning/
🟡 难度
🏷️ String, Dynamic Programming, Backtracking

📌 题目描述：
<p>Given a string <code>s</code>, partition <code>s</code> such that every <span data-keyword="substring-nonempty">substring</span> of the partition is a <span data-keyword="palindrome-string"><strong>palindrome</strong></span>. Return <em>all possible palindrome partitioning of </em><code>s</code>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>
<pre><strong>Input:</strong> s = "aab"
<strong>Output:</strong> [["a","a","b"],["aa","b"]]
</pre><p><strong class="example">Example 2:</strong></p>
<pre><strong>Input:</strong> s = "a"
<strong>Output:</strong> [["a"]]
</pre>
<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 16</code></li>
	<li><code>s</code> contains only lowercase English letters.</li>
</ul>


💡 解题思路：
- 

⚡ 时间复杂度：
- 

💾 空间复杂度：
- 

🔄 复习记录：
- 2025-11-28 🟢 首次同步
"""

class Solution:
    def partition(self, s: str) -> List[List[str]]:
        