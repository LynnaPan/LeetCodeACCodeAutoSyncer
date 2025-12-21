"""
LeetCode 28. Find the Index of the First Occurrence in a String

🔗 https://leetcode.cn/problems/find-the-index-of-the-first-occurrence-in-a-string/
🟢 难度 | 🏷️ Two Pointers, String, String Matching
💻 语言: C++ | ⏱️ 0 ms | 💾 8.4 MB

📌 题目描述:
Given two strings needle and haystack, return the index of the first occurrence of needle in haystack, or -1 if needle is not part of haystack.

 
Example 1:


Input: haystack = &quot;sadbutsad&quot;,...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int strStr(string haystack, string needle) {
        if(needle.empty()) return 0;
        int n = haystack.size(), m = needle.size();
        for(int i = 0; i < n; i++){
            int j = 0;
            while (j < m && haystack[i + j] == needle[j]){
                j++;
            }
            if (j == m) return i;
        }
       

        return -1;
    }
};