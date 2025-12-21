"""
LeetCode 31. Next Permutation

🔗 https://leetcode.cn/problems/next-permutation/
🟡 难度 | 🏷️ Array, Two Pointers
💻 语言: C++ | ⏱️ 4 ms | 💾 11.9 MB

📌 题目描述:
A permutation of an array of integers is an arrangement of its members into a sequence or linear order.


	For example, for arr = [1,2,3], the following are all the permutations of arr: [1,2,3], [1,3,...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int size = nums.size();
        if (size == 1) {
            return;
        }
        int index = size - 2;
        int first = - 1;
        while (index >= 0) {
            if (nums[index] < nums[index + 1]) {
                first = index;
                break;
            }
            index--;
        }
        int second = -1;
        if (first > - 1) {
            int index2 = size - 1;

            while (index2 >= first) {
                if (nums[index2] > nums[index]) {
                    second = index2;
                    break;
                }
                index2--;
            }
            swap(nums[index], nums[index2]);
            
        }
        reverse(nums.begin() + first + 1, nums.end());
        
    }
};