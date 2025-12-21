"""
LeetCode 202. Happy Number

🔗 https://leetcode.cn/problems/happy-number/
🟢 难度 | 🏷️ Hash Table, Math, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 7.6 MB

📌 题目描述:
Write an algorithm to determine if a number n is happy.

A happy number is a number defined by the following process:


	Starting with any positive integer, replace the number by the sum of the square...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isHappy(int n) {
        int slow = n, fast = n;
        do {
            slow = getNextNumber(slow);
            fast = getNextNumber(fast);
            fast = getNextNumber(fast);
        } while (slow != fast);
        return slow == 1;
    }

    int getNextNumber(int n){
        int sum = 0, cur;
        while(n > 0){
            cur = n % 10;
            sum += cur * cur;
            n = n / 10;
        }
        return sum;
    }


};