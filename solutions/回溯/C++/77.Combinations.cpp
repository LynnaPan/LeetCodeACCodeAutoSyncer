"""
LeetCode 77. Combinations

🔗 https://leetcode.cn/problems/combinations/
🟡 难度 | 🏷️ Backtracking
💻 语言: C++ | ⏱️ 88 ms | 💾 80.6 MB

📌 题目描述:
Given two integers n and k, return all possible combinations of k numbers chosen from the range [1, n].

You may return the answer in any order.

 
Example 1:


Input: n = 4, k = 2
Output: [[1,2],[1,3...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    
    vector<vector<int>> combine(int n, int k) {
        vector<int> oneResult;
        addNumber(oneResult, 1, n, k);
        return result;
    }

    void addNumber(vector<int>& oneResult, int index, int n,  int k){
        if(oneResult.size() == k){
            result.emplace_back(oneResult);
            return;
        } else {
            for(int i = index; i <= n; i++){
                oneResult.emplace_back(i);
                addNumber(oneResult, i + 1, n,  k);
                oneResult.pop_back();
            } 
        }
    }

private:
    vector<vector<int>> result;
};