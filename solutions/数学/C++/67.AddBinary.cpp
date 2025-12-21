"""
LeetCode 67. Add Binary

🔗 https://leetcode.cn/problems/add-binary/
🟢 难度 | 🏷️ Bit Manipulation, Math, String, Simulation
💻 语言: C++ | ⏱️ 0 ms | 💾 8.8 MB

📌 题目描述:
Given two binary strings a and b, return their sum as a binary string.

 
Example 1:
Input: a = "11", b = "1"
Output: "100"
Example 2:
Input: a = "1010", b = "1011"
Output: "10101"

 
Constraints:


	...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    string addBinary(string a, string b) {
        string result;
        int carry = 0;
        int i = a.size() - 1, j = b.size() - 1;
        while(i>= 0 || j >= 0 || carry){
            int sum = carry;
            sum += i >= 0 ? a[i--] - '0' : 0;
            sum += j >= 0 ? b[j--] - '0' : 0;
            carry = sum / 2;
            result.push_back('0' + sum % 2);
        }

        reverse(result.begin(), result.end());
        return result;
    }
};