"""
LeetCode 49. Group Anagrams

🔗 https://leetcode.cn/problems/group-anagrams/
🟡 难度 | 🏷️ Array, Hash Table, String, Sorting
💻 语言: C++ | ⏱️ 55 ms | 💾 35.6 MB

📌 题目描述:
Given an array of strings strs, group the anagrams together. You can return the answer in any order.

 
Example 1:


Input: strs = [&quot;eat&quot;,&quot;tea&quot;,&quot;tan&quot;,&quot;ate&quot;,&quo...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>> strMap;
        for(int i = 0; i < n; i++){
            string key = computeKey(strs[i]);
            strMap[key].emplace_back(strs[i]);
        }
        vector<vector<string>> result;
        for(auto strs : strMap ){
            result.emplace_back(strs.second);
        }
        return result;
    }

    string computeKey(string s){
        vector<int> keyArr(26);
        for(int i = 0; i < s.size();i++){
            keyArr[s[i] - 'a']++;
        }
        string key;
        for(int i = 0; i < 26; i++){
            key += 'a' + i;
            key += keyArr[i];
        }
        return key;
    }
    
};