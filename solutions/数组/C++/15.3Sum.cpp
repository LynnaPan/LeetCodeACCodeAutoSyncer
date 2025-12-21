"""
LeetCode 15. 3Sum

🔗 https://leetcode.cn/problems/3sum/
🟡 难度 | 🏷️ Array, Two Pointers, Sorting
💻 语言: C++ | ⏱️ 41 ms | 💾 28.4 MB

📌 题目描述:
Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.

Notice that the solution set must not cont...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        for (int i = 0; i < n - 2; i++){
            int num1 = nums[i];
            if (num1 > 0){
                return result;
            }

            if(i > 0 && nums[i - 1] == num1)
                continue;

            int left = i + 1;
            int right = n - 1;
            while(left < right) {
                int sum = num1 + nums[left] + nums[right];
                if (sum == 0) {
                    result.emplace_back(vector<int>{num1, nums[left], nums[right]});
                    while(left < right && nums[left+1] == nums[left]){
                        left++;
                    }
                    while(left < right && nums[right - 1] == nums[right]){
                        right--;
                    }
                    left++;
                    right--;
                } else if(sum < 0){
                    left++;
                } else if (sum > 0){
                    right--;
                }
            }
        }

        return result;
    }

    static bool comp(int a, int b) 
    {
        return a < b;
    }
};