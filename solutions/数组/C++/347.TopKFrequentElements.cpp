"""
LeetCode 347. Top K Frequent Elements

🔗 https://leetcode.cn/problems/top-k-frequent-elements/
🟡 难度 | 🏷️ Array, Hash Table, Divide and Conquer, Bucket Sort, Counting, Quickselect, Sorting, Heap (Priority Queue)
💻 语言: C++ | ⏱️ 4 ms | 💾 17.8 MB

📌 题目描述:
Given an integer array nums and an integer k, return the k most frequent elements. You may return the answer in any order.

 
Example 1:


Input: nums = [1,1,1,2,2,3], k = 2

Output: [1,2]


Example 2...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int n = nums.size();
        int maxCount = 0;
        for(auto& num : nums){
            freq[num]++;
            maxCount = max(maxCount, freq[num]);
        }

        vector<vector<int>> countBucket(maxCount + 1);
        for(const auto& p : freq){
            countBucket[p.second].push_back(p.first);
        }

        vector<int> ans;
        for(int i = maxCount; i >= 0 && k > 0; i--){
            for(const int& num : countBucket[i]){
                ans.push_back(num);
                k--;
            }
        }
        return ans;
    }
};