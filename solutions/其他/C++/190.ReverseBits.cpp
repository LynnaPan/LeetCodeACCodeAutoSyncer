"""
LeetCode 190. Reverse Bits

🔗 https://leetcode.cn/problems/reverse-bits/
🟢 难度 | 🏷️ Bit Manipulation, Divide and Conquer
💻 语言: C++ | ⏱️ 5 ms | 💾 7.9 MB

📌 题目描述:
Reverse bits of a given 32 bits signed integer.

 
Example 1:


Input: n = 43261596

Output: 964176192

Explanation:


	
		
			Integer
			Binary
		
		
			43261596
			00000010100101000001111010011100
	...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int reverseBits(int n) {
        uint32_t rev = 0;
        for(int i = 0; i < 32 && n > 0; i++){
            rev |= (n & 1) << (31 - i);
            n >>= 1;
        }
        return rev;
        
    }
};