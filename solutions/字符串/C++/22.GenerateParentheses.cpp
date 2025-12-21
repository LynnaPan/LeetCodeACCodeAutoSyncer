"""
LeetCode 22. Generate Parentheses

🔗 https://leetcode.cn/problems/generate-parentheses/
🟡 难度 | 🏷️ String, Dynamic Programming, Backtracking
💻 语言: C++ | ⏱️ 3 ms | 💾 15.9 MB

📌 题目描述:
Given n pairs of parentheses, write a function to generate all combinations of well-formed parentheses.

 
Example 1:
Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]
Example 2:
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
    vector<string> generateParenthesis(int n) {
        int leftNum = 0, rightNum = 0;
        backTrace(n, 0, 0, "");
        return result;
    }

    void backTrace(int n, int leftNum, int rightNum, string oneResult){
        if(leftNum == n && rightNum == n) {
            result.emplace_back(oneResult);
            return;
        } else {
            if(leftNum < n) {
                backTrace(n, leftNum + 1, rightNum, oneResult + "(");
            }
            
            if(rightNum < leftNum) {
                backTrace(n, leftNum, rightNum + 1, oneResult + ")");
            }
        }

    }

private:
    vector<string> result;
};