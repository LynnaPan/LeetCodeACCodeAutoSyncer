"""
LeetCode 763. Partition Labels

🔗 https://leetcode.cn/problems/partition-labels/
🟡 难度 | 🏷️ Greedy, Hash Table, Two Pointers, String
💻 语言: C++ | ⏱️ 7 ms | 💾 8.6 MB

📌 题目描述:
You are given a string s. We want to partition the string into as many parts as possible so that each letter appears in at most one part. For example, the string &quot;ababcc&quot; can be partitioned ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n = s.size();
        int last[26];
        for(int i = 0; i < n; i++){
            last[s[i]- 'a'] = i;
        }
        vector<int> result;
        int start = 0, end = 0;
        for(int i = 0; i < n; i++){
            end = max(end, last[s[i] - 'a']);
            if(i == end) {
                cout << "start: " << start << " end: " << end << endl; 
                result.push_back(end - start + 1);
                start = end + 1;
            }
        }

        return result;
    }
};