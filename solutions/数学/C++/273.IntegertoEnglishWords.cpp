"""
LeetCode 273. Integer to English Words

🔗 https://leetcode.cn/problems/integer-to-english-words/
🔴 难度 | 🏷️ Recursion, Math, String
💻 语言: C++ | ⏱️ 4 ms | 💾 6.9 MB

📌 题目描述:
Convert a non-negative integer num to its English words representation.

 
Example 1:


Input: num = 123
Output: &quot;One Hundred Twenty Three&quot;


Example 2:


Input: num = 12345
Output: &quot;Tw...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
private:
    vector<string> singles = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"};
    vector<string> teens = {"Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
    vector<string> tens = {"", "Ten", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
    vector<string> thousands = {"", "Thousand", "Million", "Billion"};

public:
    string numberToWords(int num) {
        if(num == 0) {
            return "Zero";
        }

        string result = "";
        for(int i = 3, unit = 1000000000; i >= 0; i--, unit /= 1000) {
            int current_num = num / unit;
            if(current_num > 0) {
                num -= current_num * unit;
                numberToWord(current_num, result);
                result += thousands[i] + " ";
            }
        }

        while(result.back() == ' ') {
            result.pop_back();
        }
        return result;
    }

    void numberToWord(int num, string& result) {
        if(num == 0) {
            return;
        }

        if(num < 10) {
            result += singles[num] + " ";
        } else if(num >= 10 && num < 20) {
            result += teens[num - 10] + " ";
        } else if(num < 100) {
            result += tens[num / 10] + " ";
            numberToWord(num % 10, result);
        } else {
            result += singles[num / 100] + " Hundred ";
            numberToWord(num % 100, result);
        }

    }
};