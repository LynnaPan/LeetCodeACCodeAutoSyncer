// """
// LeetCode 322. Coin Change 零钱兑换

// 🔗 https://leetcode.cn/problems/coin-change/
// 🟡 难度 | 🏷️ Breadth-First Search, Array, Dynamic Programming
// 💻 语言: C++ | ⏱️ 23 ms | 💾 17.5 MB

// 📌 题目描述:
// You are given an integer array coins representing coins of different denominations and an integer amount representing a total amount of money.

// Return the fewest number of coins that you need to make up that amount. If that amount of money cannot be made up by any combination of the coins, return -1.

// You may assume that you have an infinite number of each kind of coin.

// 给定一个整数数组 coins ，表示不同面额的硬币；以及一个整数 amount ，表示总金额。 

// 🎯 解题思路:
// - 使用动态规划，dp[i]表示凑到金额i所需的最少硬币数
// - 初始化dp数组，dp[0] = 0
// - 对于每个金额i，遍历所有硬币面额coin，更新dp[i]为dp[i - coin] + 1的最小值

// ⚡ 时间复杂度: O(n * m) , n是金额，m是硬币种类数
// 💾 空间复杂度: O(n)

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        // dp数组表示凑到当前的金额所需要的硬币
        vector<int> dp(amount + 1, amount + 1);
        dp[0] = 0;

        for(int i = 1; i <= amount; i++){
            for(int coin : coins){
                if(coin <= i){
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }
        }

        return dp[amount] == amount + 1? -1 : dp[amount];
    }
};