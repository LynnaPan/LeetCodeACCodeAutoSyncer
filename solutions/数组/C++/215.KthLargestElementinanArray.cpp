"""
LeetCode 215. Kth Largest Element in an Array

🔗 https://leetcode.cn/problems/kth-largest-element-in-an-array/
🟡 难度 | 🏷️ Array, Divide and Conquer, Quickselect, Sorting, Heap (Priority Queue)
💻 语言: C++ | ⏱️ 35 ms | 💾 60.3 MB

📌 题目描述:
Given an integer array nums and an integer k, return the kth largest element in the array.

Note that it is the kth largest element in the sorted order, not the kth distinct element.

Can you solve it...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> maxHeap(nums.begin(), nums.end());
        for(int i = 0; i < k - 1; i++){
            maxHeap.pop();
        }
        return maxHeap.top();
    }
};