"""
LeetCode 438. Find All Anagrams in a String

🔗 https://leetcode.cn/problems/find-all-anagrams-in-a-string/
🟡 难度 | 🏷️ Hash Table, String, Sliding Window
💻 语言: C++ | ⏱️ 15 ms | 💾 11.3 MB

📌 题目描述:
Given two strings s and p, return an array of all the start indices of p&#39;s anagrams in s. You may return the answer in any order.

 
Example 1:


Input: s = &quot;cbaebabacd&quot;, p = &quot;abc&q...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int size_s = s.length();
        int size_p = p.length();

        vector<int> res;
        if(size_p > size_s) {
            return res;
        }

        vector<int> scount(26), pcount(26);
        for(int i = 0; i < size_p; i++){
            scount[s[i] - 'a']++;
            pcount[p[i] - 'a']++;
        }
        if(scount == pcount) {
            res.emplace_back(0);
        }

        for(int i = 0; i < size_s - size_p; i++){
            scount[s[i] - 'a']--;
            scount[s[i+size_p] - 'a']++;

            if(scount == pcount){
                res.emplace_back(i+1);
            }
        }

        return res;


    }
};