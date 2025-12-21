"""
LeetCode 151. Reverse Words in a String

🔗 https://leetcode.cn/problems/reverse-words-in-a-string/
🟡 难度 | 🏷️ Two Pointers, String
💻 语言: C++ | ⏱️ 3 ms | 💾 10.7 MB

📌 题目描述:
Given an input string s, reverse the order of the words.

A word is defined as a sequence of non-space characters. The words in s will be separated by at least one space.

Return a string of the words...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        string oneWord = "";
        for(int i = 0; i < s.size(); i++){
            if(s[i] == ' '){
                if(oneWord != "")
                    words.emplace_back(oneWord);
                    oneWord = "";
            } else{
                oneWord += s[i];
            }
        }
        if(oneWord != "")
            words.emplace_back(oneWord);
        string result;
        for(int i = words.size() - 1; i >=0; i--){
            result += words[i];
            if(i != 0)
                result += " ";
        }
        return result;
    }
};