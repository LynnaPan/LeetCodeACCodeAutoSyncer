"""
LeetCode 394. Decode String

🔗 https://leetcode.cn/problems/decode-string/
🟡 难度 | 🏷️ Stack, Recursion, String
💻 语言: C++ | ⏱️ 0 ms | 💾 9.5 MB

📌 题目描述:
Given an encoded string, return its decoded string.

The encoding rule is: k[encoded_string], where the encoded_string inside the square brackets is being repeated exactly k times. Note that k is guar...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    string decodeString(string s) {
        stack<string> st;
        
        for(auto& c : s){
            if(c == ']'){
                string cur = "";
                while(!st.empty() && st.top() != "["){
                    cur = st.top() + cur;
                    st.pop();
                }

                //弹出‘【’
                st.pop();
                string num_str = "";
                while(!st.empty() && isdigit(st.top()[0])){
                    num_str = st.top() + num_str;
                    st.pop();
                }
                int num = stoi(num_str);

                //生成重复的字符串并入栈
                string repeated = "";
                for(int i = 0; i < num; i++){
                    repeated += cur;
                }
                st.push(repeated);
            } else {
                st.push(string(1, c));
            }
        }

        //从栈里组合最终结果
        string result = "";
        while(!st.empty()){
            result = st.top() + result;
            st.pop();
        }
        return result;

        
    }
};