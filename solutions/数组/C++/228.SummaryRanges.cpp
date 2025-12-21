"""
LeetCode 228. Summary Ranges

🔗 https://leetcode.cn/problems/summary-ranges/
🟢 难度 | 🏷️ Array
💻 语言: C++ | ⏱️ 0 ms | 💾 9.2 MB

📌 题目描述:
You are given a sorted unique integer array nums.

A range [a,b] is the set of all integers from a to b (inclusive).

Return the smallest sorted list of ranges that cover all the numbers in the array ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int n = nums.size();
        
        vector<string> rangeResult;
        if (n == 0) return rangeResult;
        rangeResult.emplace_back(to_string(nums[0]));
        int startNum = nums[0];
        for(int i = 1; i < n; i++){
            if(nums[i] != nums[i-1] + 1){
                if(nums[i-1] != startNum){
                    rangeResult[rangeResult.size() - 1] += "->" + to_string(nums[i-1]);
                }
                //push new start index;
                rangeResult.emplace_back(to_string(nums[i]));
                startNum = nums[i];
            }
            // the end of the array
            if(i == n - 1){
                if(nums[i] != startNum){
                    rangeResult[rangeResult.size() - 1] += "->" + to_string(nums[i]);
                }
            }
        }
        return rangeResult;
    }
};