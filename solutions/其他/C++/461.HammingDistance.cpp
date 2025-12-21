"""
LeetCode 461. Hamming Distance

🔗 https://leetcode.cn/problems/hamming-distance/
🟢 难度 | 🏷️ Bit Manipulation
💻 语言: C++ | ⏱️ 0 ms | 💾 5.8 MB

📌 题目描述:
The Hamming distance between two integers is the number of positions at which the corresponding bits are different.

Given two integers x and y, return the Hamming distance between them.

 
Example 1:...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int hammingDistance(int x, int y) {
		int s = x^y;
        int ret = 0;
        while (s > 0){
            ret += (s & 1);
            s >>= 1;
    	}
        return ret;
    }
};