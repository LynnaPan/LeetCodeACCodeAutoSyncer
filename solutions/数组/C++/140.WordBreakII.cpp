"""
LeetCode 140. Word Break II

🔗 https://leetcode.cn/problems/word-break-ii/
🔴 难度 | 🏷️ Trie, Memoization, Array, Hash Table, String, Dynamic Programming, Backtracking
💻 语言: C++ | ⏱️ 0 ms | 💾 7.1 MB

📌 题目描述:
Given a string s and a dictionary of strings wordDict, add spaces in s to construct a sentence where each word is a valid dictionary word. Return all such possible sentences in any order.

Note that t...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
private:
    unordered_map<int, string> memory; 
    unordered_set<string> wordSet;
    vector<string> result;

public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        wordSet = unordered_set(wordDict.begin(), wordDict.end());
        vector<string> temp;
        dfs(s, 0, temp);
        return result;
    }

    void dfs(string& s, int start, vector<string>& temp) {
        //指针已经超过数组了，说明已经到尾了，可以把结果push了
        if(start == s.size()) {
            string sentence = "";
            int index = 0;
            for(auto& word : temp) {
                sentence += word;
                if(index + 1 < temp.size()) {
                    sentence += " ";
                }
                index++;
            }
            result.push_back(sentence);
            return;
        }

        for(int i = start; i < s.size(); i++) {
            string word = s.substr(start, i - start + 1);
            if(wordSet.find(word) != wordSet.end()) {
                //回溯法
                temp.emplace_back(word);
                std::cout << word << endl;
                dfs(s, i + 1, temp);
                temp.pop_back();
            }
        }

    }


};