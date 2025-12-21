"""
LeetCode 139. Word Break

🔗 https://leetcode.cn/problems/word-break/
🟡 难度 | 🏷️ Trie, Memoization, Array, Hash Table, String, Dynamic Programming
💻 语言: C++ | ⏱️ 15 ms | 💾 17.3 MB

📌 题目描述:
Given a string s and a dictionary of strings wordDict, return true if s can be segmented into a space-separated sequence of one or more dictionary words.

Note that the same word in the dictionary may...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> wordSet;
        for (auto &word : wordDict){
            wordSet.insert(word);
        }
        int n = s.size();
        bool dp[n+1];
        memset(dp, false, sizeof(dp));
        dp[0] = true;
        for(int right = 1; right <= n; right++){
            for(int left = 0; left < right; left++){
                string subs = s.substr(left, right - left);
                if(dp[left] && wordSet.find(subs) != wordSet.end()){
                    dp[right] = true;
                }
            }
        }
        return dp[n];
    }
};