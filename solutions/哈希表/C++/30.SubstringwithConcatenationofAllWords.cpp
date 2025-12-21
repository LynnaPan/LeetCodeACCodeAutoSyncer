"""
LeetCode 30. Substring with Concatenation of All Words

🔗 https://leetcode.cn/problems/substring-with-concatenation-of-all-words/
🔴 难度 | 🏷️ Hash Table, String, Sliding Window
💻 语言: C++ | ⏱️ 24 ms | 💾 23.3 MB

📌 题目描述:
You are given a string s and an array of strings words. All the strings of words are of the same length.

A concatenated string is a string that exactly contains all the strings of any permutation of ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if (s.empty() || words.empty()) return result;

        int n = words.size();
        int wordLen = words[0].size();
        int fullLen = n * wordLen;
        int len = s.size();
        if (len < fullLen) return result;

        unordered_map<string, int> wordMap;
        for (auto &w : words) wordMap[w]++;

        for (int offset = 0; offset < wordLen; ++offset) {
            int left = offset, count = 0;
            unordered_map<string, int> windowMap;

            // ✅ 修复循环终止条件
            for (int right = offset; right + wordLen <= len; right += wordLen) {
                string word = s.substr(right, wordLen);

                if (wordMap.count(word)) {
                    windowMap[word]++;
                    count++;

                    while (windowMap[word] > wordMap[word]) {
                        string leftWord = s.substr(left, wordLen);
                        windowMap[leftWord]--;
                        left += wordLen;
                        count--;
                    }

                    // ✅ 不需要强制移除一个单词，除非继续找重叠
                    if (count == n) {
                        result.push_back(left);

                        // 保持窗口有效性（继续向右找）
                        string leftWord = s.substr(left, wordLen);
                        windowMap[leftWord]--;
                        left += wordLen;
                        count--;
                    }
                } else {
                    // 不在词表，重置窗口
                    windowMap.clear();
                    count = 0;
                    left = right + wordLen;
                }
            }
        }

        return result;
    }
};
