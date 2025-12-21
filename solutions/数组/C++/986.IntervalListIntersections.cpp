"""
LeetCode 986. Interval List Intersections

🔗 https://leetcode.cn/problems/interval-list-intersections/
🟡 难度 | 🏷️ Array, Two Pointers, Line Sweep
💻 语言: C++ | ⏱️ 28 ms | 💾 18.6 MB

📌 题目描述:
You are given two lists of closed intervals, firstList and secondList, where firstList[i] = [starti, endi] and secondList[j] = [startj, endj]. Each list of intervals is pairwise disjoint and in sorted...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        int index_a = 0, index_b = 0, len_a = firstList.size(), len_b = secondList.size();
        vector<vector<int>> result;
        while(index_a < len_a && index_b < len_b) {
            int small = max(firstList[index_a][0], secondList[index_b][0]);
            int big = min(firstList[index_a][1], secondList[index_b][1]);

            if (small <= big) {
                vector<int> one_result{small, big};
                result.emplace_back(one_result);
            }

            if(firstList[index_a][1] < secondList[index_b][1]) {
                index_a++;
            } else {
                index_b++;
            }
        }

        return result;
    }
};