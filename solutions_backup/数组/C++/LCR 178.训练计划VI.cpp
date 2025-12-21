"""
LeetCode LCR 178. 训练计划 VI

🔗 https://leetcode.cn/problems/shu-zu-zhong-shu-zi-chu-xian-de-ci-shu-ii-lcof/
🟡 难度 | 🏷️ Bit Manipulation, Array
💻 语言: C++ | ⏱️ 36 ms | 💾 15.7 MB

📌 题目描述:
English description is not available for the problem. Please switch to Chinese.

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        vector<int> count(32, 0);
        int nums_size = nums.size();
        if(nums_size == 1) {
            return nums[0];
        }
        for(int i = 0; i < nums_size; i++) {
            int num = nums[i];
            for(int j = 0; j < 32; j++){
                if(num == 0) {
                    break;
                }
                count[j] += num & 1;
                num >>= 1;
            }
        }

        int result = 0;
        for(int i = 0; i < 32; i++) {
            result <<= 1;
            result |= count[31 - i] % 3;

        }
        return result;



    }
};