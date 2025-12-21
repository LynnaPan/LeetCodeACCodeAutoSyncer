"""
LeetCode 844. Backspace String Compare

🔗 https://leetcode.cn/problems/backspace-string-compare/
🟢 难度 | 🏷️ Stack, Two Pointers, String, Simulation
💻 语言: Go | ⏱️ 0 ms | 💾 2 MB

📌 题目描述:
Given two strings s and t, return true if they are equal when both are typed into empty text editors. &#39;#&#39; means a backspace character.

Note that after backspacing an empty text, the text will...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func backspaceCompare(s string, t string) bool {
    return buildString(s) == buildString(t);

}

func buildString(source string) string {
    s := []byte{}
    for i := range source {
        if source[i] != '#' {
            s = append(s, source[i]);
        } else if (len(s) > 0) {
            s = s[:len(s)-1];
        }
    }
    return string(s);
}