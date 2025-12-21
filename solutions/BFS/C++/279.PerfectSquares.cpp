// """
// LeetCode 279. Perfect Squares 完全平方数

// 🔗 https://leetcode.cn/problems/perfect-squares/
// 🟡 难度 | 🏷️ Breadth-First Search, Math, Dynamic Programming
// 💻 语言: C++ | ⏱️ 26 ms | 💾 8 MB

// 📌 题目描述:
// Given an integer n, return the least number of perfect square numbers that sum to n.
// 给定一个整数 n ，返回 和为 n 的完全平方数的最少数量 。

// A perfect square is an integer that is the square of an integer; in other words, it is the product of some integer...

// 🎯 解题思路:
// - 使用动态规划，dp[i]表示数字i所需的最少完全平方数个数
// - 初始化dp数组，dp[0] = 0
// - 对于每个数字i，从1开始遍历所有小于等于sqrt(i)的整数j，更新dp[i]为dp[i - j*j] + 1


// ⚡ 时间复杂度: O(n * sqrt(n))
// 💾 空间复杂度: O(n)

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

class Solution {
public:
    int numSquares(int n) {
        //从1开始
        int dp[n + 1];
        dp[0] = 0;
        dp[1] = 1;
        for(int i = 2; i <= n; i++){
            int minN = n;
            for(int j = 1; j * j <= i; j++){
                minN = min(minN, dp[i - j*j]);
            }
            dp[i] = minN + 1;
        }
        return dp[n];
    }
};