"""
LeetCode 3. Longest Substring Without Repeating Characters 无重复字符的最长子串

🔗 https://leetcode.cn/problems/longest-substring-without-repeating-characters/
🟡 难度 | 🏷️ Hash Table, String, Sliding Window
💻 语言: C++ | ⏱️ 36 ms | 💾 10.9 MB

📌 题目描述:
Given a string s, find the length of the longest substring without duplicate characters.

 
Example 1:


Input: s = &quot;abcabcbb&quot;
Output: 3
Explanation: The answer is &quot;abc&quot;, with the ...

🎯 解题思路:
- 使用滑动窗口和哈希表来跟踪当前子串中的字符及其索引。
- 维护两个指针，start和end，表示当前子串的起始和结束位置。
- 遍历字符串，当遇到重复字符时，更新start指针以跳过重复字符的位置。
- 计算并更新最长子串的长度。

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int start=0, end=0, tempLength=0, res=0;
        std::unordered_map<char, int> map;
        
        if(s.size() == 0 || s.size() == 1)
            return s.size();
        
        map[s[0]] = 0;
        // 初始化res为1，因为至少有一个字符
        for(int index = 1; index < s.size(); index++){
            // 如果当前字符已经存在且索引在当前子串范围内，更新start位置
            if(map.find(s[index]) != map.end() && map[s[index]] >= start  ){
                start = map[s[index]] + 1;
            }
            // 无论是否更新start，end都向前移动
            end++;   
            // 计算当前子串长度并更新结果 
            tempLength = end - start + 1;
            res = (res > tempLength) ? res : tempLength ;     
            

            map[s[index]] = index;
            
        }
        return res;
    }
};