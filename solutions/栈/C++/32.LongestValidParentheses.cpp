"""
LeetCode 32. Longest Valid Parentheses

🔗 https://leetcode.cn/problems/longest-valid-parentheses/
🔴 难度 | 🏷️ Stack, String, Dynamic Programming
💻 语言: C++ | ⏱️ 4 ms | 💾 7.1 MB

📌 题目描述:
Given a string containing just the characters &#39;(&#39; and &#39;)&#39;, return the length of the longest valid (well-formed) parentheses substring.

 
Example 1:


Input: s = &quot;(()&quot;
Output...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int longestValidParentheses(string s) {
        int len = s.size();
        if (len <= 1) {
            return 0;
        }
        // dp记录每个位置记录到现在的最大括号长度
        vector<int> dp(len, 0);
        int max_len = 0;
        for(int i = 1; i < len; i++) {
            // 当遇到右括号
            if (s[i] == ')') {
                // 如果前一个是左括号，则是 i - 2位置 + 2
                if (s[i - 1] == '(') {
                    dp[i] = (i >= 2 ? dp[i - 2] : 0) + 2;
                // 如果dp[i - 1]长度的前一个是左括号，也可以 + 2，如果dp[i - 1]长度的前两个也有最大长度，需要连起来
                } else if(i - dp[i - 1] > 0 && s[i - dp[i - 1] - 1] == '(') {
                    dp[i] = dp[i - 1] + ((i - dp[i - 1]) >= 2 ? dp[i - dp[i -1] - 2] : 0) + 2;
                }
                max_len = max(max_len, dp[i]);
            } 
            
        }
        return max_len;

    }
    
};