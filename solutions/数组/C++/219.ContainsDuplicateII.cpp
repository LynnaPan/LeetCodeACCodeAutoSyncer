"""
LeetCode 219. Contains Duplicate II

🔗 https://leetcode.cn/problems/contains-duplicate-ii/
🟢 难度 | 🏷️ Array, Hash Table, Sliding Window
💻 语言: C++ | ⏱️ 87 ms | 💾 96.3 MB

📌 题目描述:
Given an integer array nums and an integer k, return true if there are two distinct indices i and j in the array such that nums[i] == nums[j] and abs(i - j) &lt;= k.

 
Example 1:


Input: nums = [1,2...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> numMap;
        for(int i = 0; i < nums.size(); i++){
            if(!numMap.count(nums[i])) {
                numMap[nums[i]] = i;
            }else {
                if(i - numMap[nums[i]] <= k){
                    return true;
                } else {
                    numMap[nums[i]] = i;
                }
            }
        }
        return false;
    }
};