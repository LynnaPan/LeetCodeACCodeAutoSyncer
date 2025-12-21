"""
LeetCode 486. Predict the Winner

🔗 https://leetcode.cn/problems/predict-the-winner/
🟡 难度 | 🏷️ Recursion, Array, Math, Dynamic Programming, Game Theory
💻 语言: C++ | ⏱️ 4 ms | 💾 7.5 MB

📌 题目描述:
You are given an integer array nums. Two players are playing a game with this array: player 1 and player 2.

Player 1 and player 2 take turns, with player 1 starting first. Both players start the game...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool PredictTheWinner(vector<int>& nums) {
        int len = nums.size();
        auto dp = vector<vector<int>> (len, vector<int>(len));

        for(int i = 0 ;i < len; i++) {
            dp[i][i] = nums[i];
        }

        for(int i = len - 2; i >= 0; i--) {
            for(int j = i + 1; j < len; j++) {
                dp[i][j] = max(nums[i] - dp[i+1][j], nums[j] - dp[i][j - 1]);
            }
        }
        return dp[0][len - 1] >= 0;

    }
};