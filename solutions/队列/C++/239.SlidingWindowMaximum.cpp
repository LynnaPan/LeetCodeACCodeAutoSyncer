"""
LeetCode 239. Sliding Window Maximum

🔗 https://leetcode.cn/problems/sliding-window-maximum/
🔴 难度 | 🏷️ Queue, Array, Sliding Window, Monotonic Queue, Heap (Priority Queue)
💻 语言: C++ | ⏱️ 104 ms | 💾 149.7 MB

📌 题目描述:
You are given an array of integers nums, there is a sliding window of size k which is moving from the very left of the array to the very right. You can only see the k numbers in the window. Each time ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        //用优先队列实现，top是最大值，底下实现是最大堆
        priority_queue<pair<int, int>> q;
        vector<int> ans;

        for(int i = 0; i < k; i++) {
            q.emplace(nums[i], i);
        }
        ans.push_back(q.top().first);

        for(int i = k; i < n; i++)
        {
            q.emplace(nums[i], i);
            while(q.top().second <= i - k){
                q.pop();
            }

            ans.push_back(q.top().first);
        }

        return ans;
    }
};