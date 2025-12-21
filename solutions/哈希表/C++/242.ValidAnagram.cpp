"""
LeetCode 242. Valid Anagram

🔗 https://leetcode.cn/problems/valid-anagram/
🟢 难度 | 🏷️ Hash Table, String, Sorting
💻 语言: C++ | ⏱️ 0 ms | 💾 9.7 MB

📌 题目描述:
Given two strings s and t, return true if t is an anagram of s, and false otherwise.

 
Example 1:


Input: s = &quot;anagram&quot;, t = &quot;nagaram&quot;

Output: true


Example 2:


Input: s = &qu...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        unordered_map<char, int> sMap, tMap;
        for(int i = 0; i < s.size(); i++){
            sMap[s[i]]++;
            tMap[t[i]]++;
        }
        if(sMap.size() != tMap.size()) return false;
        return sMap == tMap;
        
    }
};