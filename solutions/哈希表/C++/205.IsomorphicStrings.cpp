"""
LeetCode 205. Isomorphic Strings

🔗 https://leetcode.cn/problems/isomorphic-strings/
🟢 难度 | 🏷️ Hash Table, String
💻 语言: C++ | ⏱️ 3 ms | 💾 9.2 MB

📌 题目描述:
Given two strings s and t, determine if they are isomorphic.

Two strings s and t are isomorphic if the characters in s can be replaced to get t.

All occurrences of a character must be replaced with ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> s2t, t2s;
        for(int i = 0; i < s.size(); i++){
            char a = s[i], b = t[i];
            if(s2t.count(a) && s2t[a] != b || t2s.count(b) && t2s[b] != a){
                return false;
            }
            s2t[a] = b;
            t2s[b] = a;
        }

        return true;
    }
};