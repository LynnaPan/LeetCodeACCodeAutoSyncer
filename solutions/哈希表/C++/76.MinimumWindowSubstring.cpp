"""
LeetCode 76. Minimum Window Substring

🔗 https://leetcode.cn/problems/minimum-window-substring/
🔴 难度 | 🏷️ Hash Table, String, Sliding Window
💻 语言: C++ | ⏱️ 95 ms | 💾 11.6 MB

📌 题目描述:
Given two strings s and t of lengths m and n respectively, return the minimum window substring of s such that every character in t (including duplicates) is included in the window. If there is no such...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    string minWindow(string s, string t) {
        for(auto c : t){
            checkMap[c]++;
        }

        int l = 0, r = 0;
        int n = s.size();
        int minLen = INT_MAX;
        int ansL = -1;
        string ans;
        while(r < n){
            if (checkMap.find(s[r]) != checkMap.end()){
                countMap[s[r]]++;
            }
            while(check() && l <= r){
                int len = r - l + 1;
                if(len < minLen){
                    ansL = l;
                    minLen = len;
                }
                if(countMap.find(s[l])!= countMap.end())
                    countMap[s[l]]--;
                l++;
            }
            r++;
        }
        return ansL == -1 ? string() : s.substr(ansL, minLen);
    }

    bool check(){
        for(auto &c : checkMap){
            if(countMap[c.first] < c.second){
                return false;
            }
        }
        return true;
    } 

private:
    unordered_map<char, int> checkMap, countMap;
};