"""
LeetCode 90. Subsets II

🔗 https://leetcode.cn/problems/subsets-ii/
🟡 难度 | 🏷️ Bit Manipulation, Array, Backtracking
💻 语言: C++ | ⏱️ 4 ms | 💾 10.7 MB

📌 题目描述:
Given an integer array nums that may contain duplicates, return all possible subsets (the power set).

The solution set must not contain duplicate subsets. Return the solution in any order.

 
Example...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        dfs(0, nums);
        return ans;
    }
private:
    vector<int> oneAns;
    vector<vector<int>> ans;

    void dfs(int index, vector<int>& nums){
        if(index == nums.size()) {
            ans.emplace_back(oneAns);
            return;
        }
        //选择这个数
        oneAns.push_back(nums[index]);
        dfs(index + 1, nums);
        oneAns.pop_back();

        //不选择这个数
        while(index +1 < nums.size() && nums[index + 1] == nums[index]){
            index++;
        }

        dfs(index + 1, nums);
    }

    
};