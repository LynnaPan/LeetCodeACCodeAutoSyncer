"""
LeetCode 290. Word Pattern

🔗 https://leetcode.cn/problems/word-pattern/
🟢 难度 | 🏷️ Hash Table, String
💻 语言: C++ | ⏱️ 0 ms | 💾 8.7 MB

📌 题目描述:
Given a pattern and a string s, find if s follows the same pattern.

Here follow means a full match, such that there is a bijection between a letter in pattern and a non-empty word in s. Specifically:...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words = splitBySpace(s);
        if(pattern.size() != words.size()) {
            return false;
        }

        unordered_map<char, string> p2w;
        unordered_map<string, char> w2p;
        for(int i = 0; i < pattern.size(); i++){
            if(p2w.count(pattern[i]) && p2w[pattern[i]] != words[i]){
                return false;
            }
            if(w2p.count(words[i]) && w2p[words[i]] != pattern[i]){
                return false;
            }

            p2w[pattern[i]] = words[i];
            w2p[words[i]] = pattern[i];
        }
        return true;

    }

    vector<string> splitBySpace(string str){
        string s;
        stringstream ss(str);
        vector<string> v;
        while (getline(ss, s, ' ')) {
            v.push_back(s);
        }
        return v;
    }
};