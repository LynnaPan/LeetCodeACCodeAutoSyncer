"""
LeetCode 56. Merge Intervals

🔗 https://leetcode.cn/problems/merge-intervals/
🟡 难度 | 🏷️ Array, Sorting
💻 语言: C++ | ⏱️ 12 ms | 💾 23.4 MB

📌 题目描述:
Given an array of intervals where intervals[i] = [starti, endi], merge all overlapping intervals, and return an array of the non-overlapping intervals that cover all the intervals in the input.

 
Exa...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> result;
        sort(intervals.begin(), intervals.end());
        int left = intervals[0][0];
        int right = intervals[0][1];
        for(int i = 1; i < intervals.size(); i++){
            if(intervals[i][0] <= right){
                right = max(right, intervals[i][1]);
            } else {
                result.emplace_back(vector<int> {left, right});
                left = intervals[i][0];
                right = intervals[i][1];
            }
        }
        result.emplace_back(vector<int> {left, right});
        return result;
    }
};