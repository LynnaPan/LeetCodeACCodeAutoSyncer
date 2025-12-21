"""
LeetCode 3597. Partition String 

🔗 https://leetcode.cn/problems/partition-string/
🟡 难度 | 🏷️ Trie, Hash Table, String, Simulation
💻 语言: C++ | ⏱️ 339 ms | 💾 151.1 MB

📌 题目描述:
Given a string s, partition it into unique segments according to the following procedure:


	Start building a segment beginning at index 0.
	Continue extending the current segment character by charact...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<string> partitionString(string s) { 
        vector<string> result;
        unordered_set<string> seen;

        int n = s.length();
        int  start_pos = 0, cur_len = 1;

       while(true) {
           auto substr = s.substr(start_pos, cur_len);
           if(seen.count(substr) == 0) {
               seen.insert(substr);
               result.push_back(substr);

               //reset
               start_pos += cur_len;
               cur_len = 1;
           } else {
               cur_len ++;
           }

           // reach end
           if(start_pos +cur_len > s.length()) {
               break;
           }
       }

        return result;
    }
};