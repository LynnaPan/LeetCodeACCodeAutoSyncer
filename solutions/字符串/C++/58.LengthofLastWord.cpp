"""
LeetCode 58. Length of Last Word

🔗 https://leetcode.cn/problems/length-of-last-word/
🟢 难度 | 🏷️ String
💻 语言: C++ | ⏱️ 0 ms | 💾 8.8 MB

📌 题目描述:
Given a string s consisting of words and spaces, return the length of the last word in the string.

A word is a maximal substring consisting of non-space characters only.

 
Example 1:


Input: s = &q...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        int result= 0;
        bool spaceAtBegin = true;
        for(int i = n-1; i >= 0; i--)
        {
            if(s[i]== ' ' && !spaceAtBegin)
                return result;
            else if(s[i] != ' ') {
                
            if (spaceAtBegin) 
                {spaceAtBegin = false;}
            result++;
         }
            
        }
        return result;
    }
};