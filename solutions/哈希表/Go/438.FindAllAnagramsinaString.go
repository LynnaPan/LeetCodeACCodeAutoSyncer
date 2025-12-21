"""
LeetCode 438. Find All Anagrams in a String

🔗 https://leetcode.cn/problems/find-all-anagrams-in-a-string/
🟡 难度 | 🏷️ Hash Table, String, Sliding Window
💻 语言: Go | ⏱️ 4 ms | 💾 5 MB

📌 题目描述:
Given two strings s and p, return an array of all the start indices of p&#39;s anagrams in s. You may return the answer in any order.

 
Example 1:


Input: s = &quot;cbaebabacd&quot;, p = &quot;abc&q...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

import "strings"

func findAnagrams(s string, p string) []int {
    len_s := len(s)
    len_p := len(p)

    var ans []int
    if len_s < len_p {
        return ans
    }

    var count_s [26]int
    var count_p [26]int
    for i := 0; i < len_p; i++ {
        count_p[p[i] - byte('a')] += 1
        count_s[s[i] - byte('a')] += 1
    }

    if count_p == count_s {
        ans = append(ans, 0)
    }

    for i := 1; i <= len_s - len_p; i++ {
        count_s[s[i-1] - byte('a')] -= 1
        count_s[s[i + len_p - 1] - byte('a')] += 1
        
        if count_p == count_s {
            ans = append(ans, i)
        }
    }

    return ans



}