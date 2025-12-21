"""
LeetCode 68. Text Justification

🔗 https://leetcode.cn/problems/text-justification/
🔴 难度 | 🏷️ Array, String, Simulation
💻 语言: C++ | ⏱️ 0 ms | 💾 11.4 MB

📌 题目描述:
Given an array of strings words and a width maxWidth, format the text such that each line has exactly maxWidth characters and is fully (left and right) justified.

You should pack your words in a gree...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        int n = words.size();
        vector<string> result;
        int right = 0;

        while(true){
            int left = right; 
            int sumLen = 0;
            while(right < n && sumLen + words[right].length() + right - left <= maxWidth) {
                sumLen += words[right++].length();
            }

            // 当前行是最后一行：单词左对齐，且单词之间只有一个空格，在行末填充剩余空格
            if (right == n) {
                string s = join(words, left, right, " ");
                result.emplace_back(s + blank(maxWidth - s.size()));
                return result;
            }

            // 不是最后一行的处理逻辑
            int numWords = right - left;
            int numSpace = maxWidth - sumLen;

            // case1: 如果当前只有一个单词，该单词左对齐，其余填充空格
            if(numWords == 1){
                string s = words[left] + blank(numSpace);
                result.emplace_back(s);
                continue;
            }

            // case 2: 本行不止一个单词
            int aveSpaces = numSpace/(numWords - 1);
            int extraSpaces = numSpace % (numWords - 1);
            string s1 = join(words, left, left + extraSpaces + 1, blank(aveSpaces + 1)); //拼接额外加一个空格的单词
            string s2 = join(words, left + extraSpaces + 1, right, blank(aveSpaces)); //拼接剩余单词
            result.emplace_back(s1 + blank(aveSpaces) + s2);

        }

        return result;

    }

private:
    string join(vector<string> words, int left, int right, string sep) {
        string s = words[left];
        for(int i = left + 1; i < right; i++){
            s += sep + words[i];
        }
        return s;
    }

    string blank(int len){
        return string(len, ' ');
    }
};