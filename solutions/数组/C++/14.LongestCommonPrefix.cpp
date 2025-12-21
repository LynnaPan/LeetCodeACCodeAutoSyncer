"""
LeetCode 14. Longest Common Prefix

🔗 https://leetcode.cn/problems/longest-common-prefix/
🟢 难度 | 🏷️ Trie, Array, String
💻 语言: C++ | ⏱️ 0 ms | 💾 12 MB

📌 题目描述:
Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string &quot;&quot;.

 
Example 1:


Input: strs = [&quot;flower&q...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        if(n == 1)
            return strs[0];
        string result = strs[0];
        for(int i = 1; i < n; i++){
            result = commonPrefix(result, strs[i]);
            if(result == "")
                return result;
        }
        return result;
        
    }

    string commonPrefix(string a, string b){
        int aLen = a.size();
        int bLen = b.size();
        if (aLen == 0 || bLen == 0){
            return "";
        }
        string commonPrefix;
        for(int i = 0; i < aLen; i++){
            if(i > bLen || a[i] != b[i])
                return commonPrefix;
            commonPrefix += a[i];
        }
        return commonPrefix;

    }
};