"""
LeetCode 224. Basic Calculator

🔗 https://leetcode.cn/problems/basic-calculator/
🔴 难度 | 🏷️ Stack, Recursion, Math, String
💻 语言: C++ | ⏱️ 3 ms | 💾 12.4 MB

📌 题目描述:
Given a string s representing a valid expression, implement a basic calculator to evaluate it, and return the result of the evaluation.

Note: You are not allowed to use any built-in function which ev...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int calculate(string s) {
        stack<int> tempStack;
        //存之前的操作数， 符号1，-1
        int num = 0, sign = 1;
        int result = 0;

        for(auto& c : s){
            //case1: number
            if(c >= '0' && c <='9'){
                num = num * 10 + (c - '0');
            } else if (c == '-' || c == '+') {
                //case 2: -,+ means num ended, need to calculate previous result
                result += num * sign;
                num = 0;
                sign = c == '+' ? 1 : -1;
            } else if (c == '(') {
                //case 3: need to push previous sign, previous result into temp
                tempStack.push(result);
                tempStack.push(sign);
                result = 0;
                sign = 1;
                num = 0;
            } else if (c == ')'){
                //case 4: need to calculate current result with previous result
                result += num * sign;
                num = 0;
                result *= tempStack.top();
                tempStack.pop();
                result += tempStack.top();
                tempStack.pop();
            }
        }
        //循环结束，如果还有未处理的结果也加回来
        result += num * sign;
        return result;

        
    }
};