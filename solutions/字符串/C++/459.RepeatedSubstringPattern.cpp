"""
LeetCode 459. Repeated Substring Pattern

🔗 https://leetcode.cn/problems/repeated-substring-pattern/
🟢 难度 | 🏷️ String, String Matching
💻 语言: C++ | ⏱️ 8 ms | 💾 9.2 MB

📌 题目描述:
Given a string s, check if it can be constructed by taking a substring of it and appending multiple copies of the substring together.

 
Example 1:


Input: s = &quot;abab&quot;
Output: true
Explanati...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int len = s.size();
        if(len <= 1) {
            return false;
        }

        for(int i = 1; i * 2 <= len; i++){
            bool match = true;
            if(len % i == 0) {
                for(int j = i; j < len; j++) {
                    if(s[j] != s[j - i]) {
                        match = false;
                        break;
                    }
                }
                if (match == true) {
                    return true;
                }
            }
        }
        return false;


    }
};