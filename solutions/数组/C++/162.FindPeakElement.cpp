"""
LeetCode 162. Find Peak Element

🔗 https://leetcode.cn/problems/find-peak-element/
🟡 难度 | 🏷️ Array, Binary Search
💻 语言: C++ | ⏱️ 0 ms | 💾 12.2 MB

📌 题目描述:
A peak element is an element that is strictly greater than its neighbors.

Given a 0-indexed integer array nums, find a peak element, and return its index. If the array contains multiple peaks, return...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();

        //返回pair的原因是如果元素是负数的时候，index范围外的也要小于这个数
        auto get = [&](int i) -> pair<int, int> {
            if(i == -1 || i == n){
                return {0, 0};
            }
            return {1, nums[i]};
        };

        int left = 0, right = n - 1, ans = -1;
        while(left <= right){
            int mid = left + (right - left)/2;
            if(get(mid - 1) < get(mid) && get(mid) > get(mid+1)){
                ans = mid;
                break;
            }

            if(get(mid - 1) < get(mid)){
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return ans;
    }
};