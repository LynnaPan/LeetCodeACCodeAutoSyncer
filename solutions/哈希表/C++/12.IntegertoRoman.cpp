"""
LeetCode 12. Integer to Roman

🔗 https://leetcode.cn/problems/integer-to-roman/
🟡 难度 | 🏷️ Hash Table, Math, String
💻 语言: C++ | ⏱️ 0 ms | 💾 8 MB

📌 题目描述:
Seven different symbols represent Roman numerals with the following values:


	
		
			Symbol
			Value
		
	
	
		
			I
			1
		
		
			V
			5
		
		
			X
			10
		
		
			L
			50
		
		
			C
			100
		
		
			D...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    string intToRoman(int num) {
        string romanResult;
        for (const auto &[value, symbol] : valueSymbols){
            while (num >= value){
                num -= value;
                romanResult += symbol;
            }
            if(num == 0){
                break;
            }
        }
        return romanResult;
    }

private:
    const pair<int, string> valueSymbols[13] = {
        {1000, "M"},
        {900, "CM"},
        {500, "D"},
        {400, "CD"},
        {100, "C"},
        {90, "XC"},
        {50, "L"},
        {40, "XL"},
        {10, "X"},
        {9, "IX"},
        {5, "V"},
        {4, "IV"},
        {1, "I"}
    };
};