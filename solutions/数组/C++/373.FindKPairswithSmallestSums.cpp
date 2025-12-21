"""
LeetCode 373. Find K Pairs with Smallest Sums

🔗 https://leetcode.cn/problems/find-k-pairs-with-smallest-sums/
🟡 难度 | 🏷️ Array, Heap (Priority Queue)
💻 语言: C++ | ⏱️ 47 ms | 💾 130.2 MB

📌 题目描述:
You are given two integer arrays nums1 and nums2 sorted in non-decreasing order and an integer k.

Define a pair (u, v) which consists of one element from the first array and one element from the seco...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n1 = nums1.size(), n2 = nums2.size();
        vector<vector<int>> result;
        auto cmp = [&nums1, &nums2](const pair<int, int>& a, const pair<int, int>& b) {
            return nums1[a.first] + nums2[a.second] > nums1[b.first] + nums2[b.second];
        };
        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> minHeap(cmp);

        for(int i = 0; i < min(k, n2); i++){
            minHeap.push({0, i});
        }

        while(k > 0 && !minHeap.empty()) {
            auto [x, y] = minHeap.top();
            minHeap.pop();
            result.emplace_back(vector<int>{nums1[x], nums2[y]});

            if(x + 1 < n1){
                minHeap.push({x+1, y});
            }
            k--;
        }
        return result;
    }
};