"""
LeetCode 66. Plus One

🔗 https://leetcode.cn/problems/plus-one/
🟢 难度 | 🏷️ Array, Math
💻 语言: C++ | ⏱️ 0 ms | 💾 11.3 MB

📌 题目描述:
You are given a large integer represented as an integer array digits, where each digits[i] is the ith digit of the integer. The digits are ordered from most significant to least significant in left-to...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry = 0;
        int n = digits.size();
        int sum = digits[n -1] + 1;
        carry = sum / 10;
        digits[n - 1] = sum % 10;
        for(int i = n - 2; i >=0; i--){
            sum = carry;
            sum += digits[i];
            digits[i] = sum % 10;
            carry = sum / 10;
        }
        //在数组头插一个数
        if(carry == 1) {
            digits.insert(digits.begin(), carry); // 在头部插入元素0
        }

        return digits;
    }
};