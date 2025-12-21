"""
LeetCode 17. Letter Combinations of a Phone Number

🔗 https://leetcode.cn/problems/letter-combinations-of-a-phone-number/
🟡 难度 | 🏷️ Hash Table, String, Backtracking
💻 语言: Go | ⏱️ 0 ms | 💾 2 MB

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

var lettersMap map[string]string = map[string]string {
    "2": "abc",
    "3": "def",
    "4": "ghi",
    "5": "jkl",
    "6": "mno",
    "7": "pqrs",
    "8": "tuv",
    "9": "wxyz",
}

var result []string

func letterCombinations(digits string) []string {
    result = []string{}
    if len(digits) == 0 {
        return result
    }
    addatback(digits, 0, "")
    return result
}

func addatback(digits string, index int, lettercombination string) {
    if (index == len(digits)) {
        result = append(result, lettercombination)
    } else {
        digit := string(digits[index])
        letters := lettersMap[digit]
        for i, _ := range letters {
            addatback(digits, index+1, lettercombination + string(letters[i]))
        } 
    }
}