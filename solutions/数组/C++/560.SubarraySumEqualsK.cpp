"""
LeetCode 560. Subarray Sum Equals K

🔗 https://leetcode.cn/problems/subarray-sum-equals-k/
🟡 难度 | 🏷️ Array, Hash Table, Prefix Sum
💻 语言: C++ | ⏱️ 39 ms | 💾 44.5 MB

📌 题目描述:
Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.

A subarray is a contiguous non-empty sequence of elements within an array.

 
Example 1:
...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> sumMap;
        int count = 0;
        int sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sumMap[sum]++;
            sum += nums[i];
            if(sumMap.find(sum - k) != sumMap.end())
                count += sumMap[sum - k];
        }
        return count;
    }
};