"""
LeetCode 125. Valid Palindrome

🔗 https://leetcode.cn/problems/valid-palindrome/
🟢 难度 | 🏷️ Two Pointers, String
💻 语言: C++ | ⏱️ 3 ms | 💾 9.8 MB

📌 题目描述:
A phrase is a palindrome if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int left = 0, right = n - 1;
        while(left < right) {
            while (left < right && !isalnum(s[left])){
                left++;
            }
            while(left < right && !isalnum(s[right])) {
                right--;
            }

            if(left < right) {
                if(tolower(s[left]) != tolower(s[right])){
                    return false;
                }
            }
            left++;
            right--;
        }

        return true;
    }
};