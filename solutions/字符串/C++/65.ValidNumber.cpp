"""
LeetCode 65. Valid Number

🔗 https://leetcode.cn/problems/valid-number/
🔴 难度 | 🏷️ String
💻 语言: C++ | ⏱️ 28 ms | 💾 13.4 MB

📌 题目描述:
Given a string s, return whether s is a valid number.

For example, all the following are valid numbers: &quot;2&quot;, &quot;0089&quot;, &quot;-0.1&quot;, &quot;+3.14&quot;, &quot;4.&quot;, &quot;-.9...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
    enum State {
        STATE_INITAL,
        STATE_INT_SIGN,
        STATE_INTEGER,
        STATE_POINT,
        STATE_POINT_WITHOUT_INT,
        STATE_REFRACTION,
        STATE_EXP,
        STATE_EXP_SIGN,
        STATE_EXP_NUM,
        STATE_END
    };

    enum CharType {
        CHAR_NUMBER,
        CHAR_SIGN,
        CHAR_POINT,
        CHAR_EXP,
        CHAR_ILLEGAL
    };

    CharType charType(char c) {
        if(c >= '0' && c <= '9') {
            return CHAR_NUMBER;
        } else if (c == '-' || c == '+') {
            return CHAR_SIGN;
        } else if (c == 'e' || c == 'E') {
            return CHAR_EXP;
        } else if (c == '.' ) {
            return CHAR_POINT;
        } 
        return CHAR_ILLEGAL;
    }

public:
    bool isNumber(string s) {
        unordered_map<State, unordered_map<CharType, State>> transfer_map({
            {
                STATE_INITAL,  {
                    {CHAR_SIGN, STATE_INT_SIGN},
                    {CHAR_NUMBER, STATE_INTEGER},
                    {CHAR_POINT, STATE_POINT_WITHOUT_INT}
                }
            },{
               STATE_INT_SIGN,  {
                {CHAR_NUMBER, STATE_INTEGER},
                {CHAR_POINT, STATE_POINT_WITHOUT_INT}
                } 
            },
            {
                STATE_INTEGER,  {
                    {CHAR_NUMBER, STATE_INTEGER},
                    {CHAR_POINT, STATE_POINT},
                    {CHAR_EXP, STATE_EXP}
                }
            },
            {
                STATE_POINT_WITHOUT_INT, {
                    {CHAR_NUMBER, STATE_REFRACTION}
                }
            },
            {
                STATE_POINT,  {
                    {CHAR_NUMBER, STATE_REFRACTION},
                    {CHAR_EXP, STATE_EXP}
                }
            },
            {
                STATE_REFRACTION,  {
                    {CHAR_NUMBER, STATE_REFRACTION},
                    {CHAR_EXP, STATE_EXP}
                }
            },
            {
                STATE_EXP,  {
                    {CHAR_SIGN, STATE_EXP_SIGN},
                    {CHAR_NUMBER, STATE_EXP_NUM}
                }  
            },
            {
                STATE_EXP_SIGN,  {
                    {CHAR_NUMBER, STATE_EXP_NUM}
                }
            },
            {
                STATE_EXP_NUM,  {
                {CHAR_NUMBER, STATE_EXP_NUM}
            }
            }
            });

        int len = s.size();
        State state = STATE_INITAL;
        for(int i = 0; i < len; i++) {
            char c = s[i];
            CharType char_type = charType(c);
            if(transfer_map[state].find(char_type) == transfer_map[state].end()) {
                return false;
            } else {
                state = transfer_map[state][char_type];
            }
        }
        return state == STATE_INTEGER || state == STATE_REFRACTION || state == STATE_POINT || state == STATE_EXP_NUM;
        
    }
};