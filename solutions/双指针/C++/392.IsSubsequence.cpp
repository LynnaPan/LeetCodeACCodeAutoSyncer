"""
LeetCode 392. Is Subsequence

🔗 https://leetcode.cn/problems/is-subsequence/
🟢 难度 | 🏷️ Two Pointers, String, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 8.4 MB

📌 题目描述:
Given two strings s and t, return true if s is a subsequence of t, or false otherwise.

A subsequence of a string is a new string that is formed from the original string by deleting some (can be none)...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        int i = 0, j = 0;
        while(i < n && j < m){
            if(s[i] == t[j]){
                i++;
            }
            j++;
        }
        return i == n;
    }
};