"""
LeetCode 55. Jump Game

🔗 https://leetcode.cn/problems/jump-game/
🟡 难度 | 🏷️ Greedy, Array, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 51 MB

📌 题目描述:
You are given an integer array nums. You are initially positioned at the array&#39;s first index, and each element in the array represents your maximum jump length at that position.

Return true if yo...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int rightMost = 0;
        for (int i = 0; i < n; i++) {
            if( i <= rightMost) {
                rightMost = max(rightMost, i + nums[i]);
                if (rightMost >= n - 1) {
                    return true;
                }
            }
        }
        return false;
    }
};