"""
LeetCode 128. Longest Consecutive Sequence 最长连续序列

🔗 https://leetcode.cn/problems/longest-consecutive-sequence/
🟡 难度 | 🏷️ Union Find, Array, Hash Table
💻 语言: C++ | ⏱️ 100 ms | 💾 86.9 MB

📌 题目描述:
Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence.

You must write an algorithm that runs in O(n) time.

 
Example 1:


Input: nums = [100,4,200,...

🎯 解题思路:
- 使用哈希集合存储数组元素，方便快速查找。
- 遍历集合中的每个元素，检查其是否为一个连续序列的起点（即前一个元素不存在于集合中）。
- 如果是起点，继续查找后续的连续元素，计算序列长度并更新最大长度。

⚡ 时间复杂度: O(n)
💾 空间复杂度: O(n)

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int longestConsecutive(vector<int>& nums) { 
        int n = nums.size();
        if(n <= 1)
            return n;
        unordered_set<int> numSet;
        for(int i = 0; i < n; i++){
            numSet.insert(nums[i]);
        }

        int curLen = 0;
        int result = 0;
        for(int num : numSet){
            if(numSet.find(num - 1) == numSet.end()){
                int curLen = 1;
                int curNum = num;

                while(numSet.find(curNum + 1) != numSet.end()){
                    curLen++;
                    curNum++;
                }

                result = max(result, curLen);

            }
        }

        return result;

    }
};