"""
LeetCode 452. Minimum Number of Arrows to Burst Balloons

🔗 https://leetcode.cn/problems/minimum-number-of-arrows-to-burst-balloons/
🟡 难度 | 🏷️ Greedy, Array, Sorting
💻 语言: C++ | ⏱️ 56 ms | 💾 91.6 MB

📌 题目描述:
There are some spherical balloons taped onto a flat wall that represents the XY-plane. The balloons are represented as a 2D integer array points where points[i] = [xstart, xend] denotes a balloon whos...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n = points.size();
        if (n == 0) return 0;

        sort(points.begin(), points.end(), [](const vector<int>& u, vector<int>& v) {
            return u[1] < v[1];
        });

        int maxRight = points[0][1];
        int ans = 1;
        for(auto& p : points){
            if(p[0] > maxRight){
                maxRight = p[1];
                ans++;
            }
        }
        return ans;
        
    }
};