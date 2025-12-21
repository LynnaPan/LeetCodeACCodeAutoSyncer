"""
LeetCode 39. Combination Sum

🔗 https://leetcode.cn/problems/combination-sum/
🟡 难度 | 🏷️ Array, Backtracking
💻 语言: C++ | ⏱️ 7 ms | 💾 17.4 MB

📌 题目描述:
Given an array of distinct integers candidates and a target integer target, return a list of all unique combinations of candidates where the chosen numbers sum to target. You may return the combinatio...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> combination;
        sort(candidates.begin(), candidates.end());
        backTrace(candidates, 0, target, combination);
        return result;
    }

    void backTrace(vector<int>& candidates, int index, int target, vector<int>& combination) {
        if (target == 0){
            result.push_back(combination);
            return;
        }

        if (index == candidates.size())
            return;

        backTrace(candidates, index + 1, target, combination);

        if (target - candidates[index] >= 0){
            combination.push_back(candidates[index]);
            backTrace(candidates, index, target - candidates[index], combination);
            combination.pop_back();
        }
    }

private:
    vector<vector<int>> result;
};