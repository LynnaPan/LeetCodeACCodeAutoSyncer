"""
LeetCode 13. Roman to Integer

🔗 https://leetcode.cn/problems/roman-to-integer/
🟢 难度 | 🏷️ Hash Table, Math, String
💻 语言: C++ | ⏱️ 3 ms | 💾 12.1 MB

📌 题目描述:
Roman numerals are represented by seven different symbols: I, V, X, L, C, D and M.


Symbol       Value
I             1
V             5
X             10
L             50
C             100
D           ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int romanToInt(string s) {
        int result = 0;
        int n = s.size();
        for(int i = 0; i < n; i++) {
            int val = romanMap[s[i]];
            if (i + 1 < n && val < romanMap[s[i + 1]])
                result -= val;
            else
                result += val;
        }
        return result;
    }

private:
    map<char, int> romanMap = {
        {'I', 1},
        {'V', 5},
        {'X', 10},
        {'L', 50},
        {'C', 100},
        {'D', 500},
        {'M', 1000}
    };
};