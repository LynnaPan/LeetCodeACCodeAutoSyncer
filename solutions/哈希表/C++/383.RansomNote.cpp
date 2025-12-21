"""
LeetCode 383. Ransom Note

🔗 https://leetcode.cn/problems/ransom-note/
🟢 难度 | 🏷️ Hash Table, String, Counting
💻 语言: C++ | ⏱️ 0 ms | 💾 11.7 MB

📌 题目描述:
Given two strings ransomNote and magazine, return true if ransomNote can be constructed by using the letters from magazine and false otherwise.

Each letter in magazine can only be used once in ransom...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        // handle cornor case
        if(ransomNote.size() > magazine.size())
            return false;

        unordered_map<char, int> magazineMap;
        for(int i = 0; i < magazine.size(); i++){
            magazineMap[magazine[i]]++;
        }

        for(int i = 0; i < ransomNote.size(); i++){
            if(magazineMap.find(ransomNote[i]) == magazineMap.end() || magazineMap[ransomNote[i]] - 1 < 0){
                return false;
            }
            magazineMap[ransomNote[i]]--;
        }
        
        return true;
    }
};