"""
LeetCode 334. Increasing Triplet Subsequence

🔗 https://leetcode.cn/problems/increasing-triplet-subsequence/
🟡 难度 | 🏷️ Greedy, Array
💻 语言: C++ | ⏱️ 44 ms | 💾 60.1 MB

📌 题目描述:
Given an integer array nums, return true if there exists a triple of indices (i, j, k) such that i &lt; j &lt; k and nums[i] &lt; nums[j] &lt; nums[k]. If no such indices exists, return false.

 
Exam...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int size = nums.size();
        if (size < 3) {
            return false;
        }
        int first = nums[0];
        int second = INT_MAX;
        for(int i = 1; i < size; i++) {
            int new_num = nums[i];
            if (new_num > second) {
                return true;
            } else if(new_num > first) {
                second = new_num;
            } else {
                first = new_num;
            }
        }
        return false;
    }
};