"""
LeetCode 11. Container With Most Water

🔗 https://leetcode.cn/problems/container-with-most-water/
🟡 难度 | 🏷️ Greedy, Array, Two Pointers
💻 语言: C++ | ⏱️ 0 ms | 💾 61.6 MB

📌 题目描述:
You are given an integer array height of length n. There are n vertical lines drawn such that the two endpoints of the ith line are (i, 0) and (i, height[i]).

Find two lines that together with the x-...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int i = 0, j = n - 1;
        int result = 0;
        while (i < j){
            int area = min(height[i], height[j]) * (j - i);
            result = max(result, area);
            if(height[i] < height[j]){
                i++;
            }else{
                j--;
            }
        }
        return result;
    }
};