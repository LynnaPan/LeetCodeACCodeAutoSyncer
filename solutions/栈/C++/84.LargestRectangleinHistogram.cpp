"""
LeetCode 84. Largest Rectangle in Histogram

🔗 https://leetcode.cn/problems/largest-rectangle-in-histogram/
🔴 难度 | 🏷️ Stack, Array, Monotonic Stack
💻 语言: C++ | ⏱️ 15 ms | 💾 85.7 MB

📌 题目描述:
Given an array of integers heights representing the histogram&#39;s bar height where the width of each bar is 1, return the area of the largest rectangle in the histogram.

 
Example 1:


Input: heigh...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        if(n == 1) return heights[0];
        vector<int> left(n), right(n, n);

        stack<int> stk;
        int maxArea = 0;
        //通过栈来构建每个高度的最长left和right
        for(int i = 0; i < n; i++){
            while(!stk.empty() && heights[i] < heights[stk.top()]){
                right[stk.top()] = i;
                stk.pop();
            } 
            left[i] = stk.empty() ? -1 : stk.top();
            stk.push(i);
        }

        //通过left和right数组计算最大
        for(int i = 0; i < n; i++){
            int area = heights[i] * (right[i] - left[i] - 1);
            maxArea = max(maxArea, area);
        }
        return maxArea;
    }
};