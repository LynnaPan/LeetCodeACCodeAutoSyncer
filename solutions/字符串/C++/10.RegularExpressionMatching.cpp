"""
LeetCode 10. Regular Expression Matching

🔗 https://leetcode.cn/problems/regular-expression-matching/
🔴 难度 | 🏷️ Recursion, String, Dynamic Programming
💻 语言: C++ | ⏱️ 16 ms | 💾 6.2 MB

📌 题目描述:
Given an input string s and a pattern p, implement regular expression matching with support for &#39;.&#39; and &#39;*&#39; where:


	&#39;.&#39; Matches any single character.​​​​
	&#39;*&#39; Matches...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isMatch(string s, string p) {
        return isMatch(s.c_str(), p.c_str());
    }

    bool isMatch(const char* s, const char* p) {
        if (*p == '\0') {
            return *s == '\0';
        }

        bool first_match = *s && (*p == '.' || (*p == *s));

        if (*(p+1) == '*') {
            return isMatch(s, p+2) ||  (first_match && isMatch(++s, p));
        } else {
            return first_match && isMatch(++s, ++p);
        }
    }
};