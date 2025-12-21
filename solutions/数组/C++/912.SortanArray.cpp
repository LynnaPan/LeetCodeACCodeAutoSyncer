"""
LeetCode 912. Sort an Array

🔗 https://leetcode.cn/problems/sort-an-array/
🟡 难度 | 🏷️ Array, Divide and Conquer, Bucket Sort, Counting Sort, Radix Sort, Sorting, Heap (Priority Queue), Merge Sort
💻 语言: C++ | ⏱️ 32 ms | 💾 17.5 MB

📌 题目描述:
Given an array of integers nums, sort the array in ascending order and return it.

You must solve the problem without using any built-in functions in O(nlog(n)) time complexity and with the smallest s...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        if(nums.size() <= 1 )
            return nums;
        quickSort(nums, 0, nums.size()-1);
        return nums;
    }

    void quickSort(vector<int>& nums, int left, int right){
        if(left >= right)
            return;
        int storeIndex = partition(nums, left, right);
        quickSort(nums, left, storeIndex - 1);
        quickSort(nums, storeIndex + 1 , right);
    }

    int partition(vector<int>& nums, int left, int right){
        int storeIndex = left;
        int pivot = right;
        for(int i = left; i < right; i++){
            if(nums[i] < nums[pivot]){
                swap(nums[i], nums[storeIndex]);
                storeIndex++;
            }
        }
        swap(nums[storeIndex], nums[pivot]);
        return storeIndex;
        
    }
};