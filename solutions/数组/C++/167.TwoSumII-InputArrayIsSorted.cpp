"""
LeetCode 167. Two Sum II - Input Array Is Sorted

🔗 https://leetcode.cn/problems/two-sum-ii-input-array-is-sorted/
🟡 难度 | 🏷️ Array, Two Pointers, Binary Search
💻 语言: C++ | ⏱️ 0 ms | 💾 19.2 MB

📌 题目描述:
Given a 1-indexed array of integers numbers that is already sorted in non-decreasing order, find two numbers such that they add up to a specific target number. Let these two numbers be numbers[index1]...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int i = 0, j = n - 1;
        vector<int> result;
        while(i < j){
            int sum = numbers[i] + numbers[j];
            if(sum == target)
            {
                result.push_back(i+1);
                result.push_back(j+1);
                return result;
            } else if( sum < target) {
                i++;
            } else {
                j--;
            }
        }
        return result;
    }
};