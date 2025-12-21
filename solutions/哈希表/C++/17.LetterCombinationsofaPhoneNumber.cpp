"""
LeetCode 17. Letter Combinations of a Phone Number

🔗 https://leetcode.cn/problems/letter-combinations-of-a-phone-number/
🟡 难度 | 🏷️ Hash Table, String, Backtracking
💻 语言: C++ | ⏱️ 0 ms | 💾 9.4 MB

📌 题目描述:
Given a string containing digits from 2-9 inclusive, return all possible letter combinations that the number could represent. Return the answer in any order.

A mapping of digits to letters (just like...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    

    vector<string> letterCombinations(string digits) {
        int n = digits.size();
        addBack(digits, 0, "");
        return result;
    }

    void addBack(string digits, int index, string oneResult){
        if(index == digits.size()){
            result.emplace_back(oneResult);
            return;
        } else {
            char num = digits[index];
            for(auto &c : numMap[num]){
                oneResult.push_back(c);
                addBack(digits, index + 1, oneResult);
                oneResult.pop_back();
            }
        }
    }



private:
    vector<string> result;
    map<char, string> numMap = {
        {'2', "abc"},
        {'3', "def"},
        {'4', "ghi"},
        {'5', "jkl"},
        {'6', "mno"},
        {'7', "pqrs"},
        {'8', "tuv"},
        {'9', "wxyz"}
    };
};