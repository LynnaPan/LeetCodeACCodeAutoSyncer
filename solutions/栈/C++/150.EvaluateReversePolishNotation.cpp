"""
LeetCode 150. Evaluate Reverse Polish Notation

🔗 https://leetcode.cn/problems/evaluate-reverse-polish-notation/
🟡 难度 | 🏷️ Stack, Array, Math
💻 语言: C++ | ⏱️ 3 ms | 💾 16.7 MB

📌 题目描述:
You are given an array of strings tokens that represents an arithmetic expression in a Reverse Polish Notation.

Evaluate the expression. Return an integer that represents the value of the expression....

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stack;
        int n = tokens.size();
        for(int i = 0; i < n; i++) {
            string temp = tokens[i];
            if (isNumber(temp)) {
                stack.push(atoi(temp.c_str()));
            } else {
                int n2 = stack.top();
                stack.pop();
                int n1 = stack.top();
                stack.pop();
                int result;
                switch(temp[0]) {
                    case '+':
                        result = n1 + n2;
                        break;
                    case '-':
                        result = n1 - n2;
                        break;
                    case '*':
                        result = n1 * n2;
                        break;
                    case '/':
                        result = n1 / n2;
                        break;
                }
                stack.push(result);
            }
        }
        return stack.top();
    }

private:
    bool isNumber(string s) {
        return !(s == "+" || s == "-" || s == "*" || s == "/");
    }
};