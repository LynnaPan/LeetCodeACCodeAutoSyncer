"""
LeetCode 20. Valid Parentheses

🔗 https://leetcode.cn/problems/valid-parentheses/
🟢 难度 | 🏷️ Stack, String
💻 语言: C++ | ⏱️ 3 ms | 💾 10 MB

📌 题目描述:
Given a string s containing just the characters &#39;(&#39;, &#39;)&#39;, &#39;{&#39;, &#39;}&#39;, &#39;[&#39; and &#39;]&#39;, determine if the input string is valid.

An input string is valid if:

...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool isValid(string s) {
        if(s.size() <= 1){
            return false;
        }

        stack<int> tempStack;
        for(auto& c : s){
            if (matchMap.find(c) == matchMap.end()){
                tempStack.push(c);
            } else {
                if(tempStack.empty() || tempStack.top() != matchMap[c]){
                    return false;
                }
                tempStack.pop();
            }
        }
        return tempStack.empty();
    }

private:
    map<char, char> matchMap = {
        {')', '('},
        {'}', '{'},
        {']', '['}
    };
};