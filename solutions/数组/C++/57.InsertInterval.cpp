"""
LeetCode 57. Insert Interval

🔗 https://leetcode.cn/problems/insert-interval/
🟡 难度 | 🏷️ Array
💻 语言: C++ | ⏱️ 0 ms | 💾 21.4 MB

📌 题目描述:
You are given an array of non-overlapping intervals intervals where intervals[i] = [starti, endi] represent the start and the end of the ith interval and intervals is sorted in ascending order by star...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int left = newInterval[0];
        int right = newInterval[1];
        vector<vector<int>> result;
        bool newIntervalPlaced = false;

        for(auto &interval : intervals) {
            // 左边无交集
            if(interval[1] < left){
                result.emplace_back(interval);

            } else if(interval[0] > right){
                // new interval在整个数组左边，插入无交集
                if(!newIntervalPlaced) {
                    result.emplace_back(vector<int> {left, right});
                    newIntervalPlaced = true;
                }
                result.emplace_back(interval);
            } else {
                // 有交集
                left = min(left, interval[0]);
                right = max(right, interval[1]);
            }
        }

        if(!newIntervalPlaced){
            result.emplace_back(vector<int> {left, right});
        }
        return result;
    }
};