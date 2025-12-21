"""
LeetCode 179. Largest Number

🔗 https://leetcode.cn/problems/largest-number/
🟡 难度 | 🏷️ Greedy, Array, String, Sorting
💻 语言: C++ | ⏱️ 7 ms | 💾 16.1 MB

📌 题目描述:
Given a list of non-negative integers nums, arrange them such that they form the largest number and return it.

Since the result may be very large, so you need to return a string instead of an integer...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        if(nums.size() == 1) return to_string(nums[0]);
        sort(nums.begin(), nums.end(), [](const int& x, const int& y){
            return to_string(x) + to_string(y) > to_string(y) + to_string(x);
        });

        if(nums[0] == 0)
            return "0";

        string result;
        for(auto& n : nums){
            result += to_string(n);
        }
        return result;

    }
};