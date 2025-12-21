"""
LeetCode 78. Subsets

🔗 https://leetcode.cn/problems/subsets/
🟡 难度 | 🏷️ Bit Manipulation, Array, Backtracking
💻 语言: C++ | ⏱️ 0 ms | 💾 10 MB

📌 题目描述:
Given an integer array nums of unique elements, return all possible subsets (the power set).

The solution set must not contain duplicate subsets. Return the solution in any order.

 
Example 1:


Inp...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        dfs(0, nums);
        return ans;
    }

private:
    vector<int> oneAns;
    vector<vector<int>> ans;

    void dfs(int index, vector<int>& nums){
        if(index == nums.size())
        {
            ans.emplace_back(oneAns);
            return;
        }
        //考虑使用当前的数字
        oneAns.emplace_back(nums[index]);
        dfs(index+1, nums);
        oneAns.pop_back();

        //不考虑使用当前的数字
        dfs(index + 1, nums);

    }


};