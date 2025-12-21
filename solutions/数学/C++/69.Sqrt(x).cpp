"""
LeetCode 69. Sqrt(x)

🔗 https://leetcode.cn/problems/sqrtx/
🟢 难度 | 🏷️ Math, Binary Search
💻 语言: C++ | ⏱️ 0 ms | 💾 8.5 MB

📌 题目描述:
Given a non-negative integer x, return the square root of x rounded down to the nearest integer. The returned integer should be non-negative as well.

You must not use any built-in exponent function o...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int mySqrt(int x) {
        int l = 0, r = x, ans = -1;
        while(l <= r){
            int mid = l + (r - l)/2;
            if((long long)mid * mid <= x){
                ans = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        return ans;
    }
};