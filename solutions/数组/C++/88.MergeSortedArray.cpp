"""
LeetCode 88. Merge Sorted Array

🔗 https://leetcode.cn/problems/merge-sorted-array/
🟢 难度 | 🏷️ Array, Two Pointers, Sorting
💻 语言: C++ | ⏱️ 0 ms | 💾 12.2 MB

📌 题目描述:
You are given two integer arrays nums1 and nums2, sorted in non-decreasing order, and two integers m and n, representing the number of elements in nums1 and nums2 respectively.

Merge nums1 and nums2 ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    // 使用双指针，然后再把排列好的数组赋值给nums1
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int p1 = 0, p2 = 0;
        int sorted[m + n];
        int cur;

        while (p1 < m || p2 < n) {
            if(p1 == m) {
                cur = nums2[p2++];
            } else if(p2 == n) {
                cur = nums1[p1++];
            } else {
                cur = nums1[p1] < nums2[p2] ? nums1[p1++] : nums2[p2++];
            }

            sorted[p1 + p2 - 1] = cur;
        }

        for(int i = 0; i < m + n; i++) {
            nums1[i] = sorted[i];
        }
        
    }
};