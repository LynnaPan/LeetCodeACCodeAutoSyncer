"""
LeetCode 50. Pow(x, n)

🔗 https://leetcode.cn/problems/powx-n/
🟡 难度 | 🏷️ Recursion, Math
💻 语言: C++ | ⏱️ 0 ms | 💾 8.4 MB

📌 题目描述:
Implement pow(x, n), which calculates x raised to the power n (i.e., xn).

 
Example 1:


Input: x = 2.00000, n = 10
Output: 1024.00000


Example 2:


Input: x = 2.10000, n = 3
Output: 9.26100


Examp...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    double quickMul(double x, long long N) {
        if(N == 0){
            return 1.0;
        }

        double y = quickMul(x, N/2);
        return N % 2 == 1 ? y * y * x : y * y;
    }

    double myPow(double x, int n){
        long long N = n;
        return N >= 0 ? quickMul(x, N) : 1.0 / quickMul(x, -N);
    }
};