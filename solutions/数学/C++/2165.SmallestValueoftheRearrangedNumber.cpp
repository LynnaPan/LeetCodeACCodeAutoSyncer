"""
LeetCode 2165. Smallest Value of the Rearranged Number

🔗 https://leetcode.cn/problems/smallest-value-of-the-rearranged-number/
🟡 难度 | 🏷️ Math, Sorting
💻 语言: C++ | ⏱️ 0 ms | 💾 8.4 MB

📌 题目描述:
You are given an integer num. Rearrange the digits of num such that its value is minimized and it does not contain any leading zeros.

Return the rearranged number with minimal value.

Note that the s...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    long long smallestNumber(long long num) {
        if(num/10 == 0) return 0;

        string s = to_string(abs(num));

        if(num < 0) {
            sort(s.begin(), s.end(), greater<int>());
        } else {
            sort(s.begin(), s.end());
        }

        if(num > 0 && s[0] == '0'){
            for(int i = 0; i < s.size(); i++){
                if(s[i] != '0')
                {
                    swap(s[i], s[0]);
                    break;
                }
            }
        }

        long long result = stoll(s);
        if(num < 0) return -result;
        return result;
    }
};