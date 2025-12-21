"""
LeetCode 274. H-Index

🔗 https://leetcode.cn/problems/h-index/
🟡 难度 | 🏷️ Array, Counting Sort, Sorting
💻 语言: C++ | ⏱️ 0 ms | 💾 12.2 MB

📌 题目描述:
Given an array of integers citations where citations[i] is the number of citations a researcher received for their ith paper, return the researcher&#39;s h-index.

According to the definition of h-ind...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    //1. 先排序； 2. 当当前的值大于后面的长度的时候，就是当前这个值
    int hIndex(vector<int>& citations) {
        sort(citations.begin(), citations.end());
        int n = citations.size();
        int h = 0;
        for(int i = 0; i < n; i++){
            if(citations[i] >= n - i){
                return n - i;
            }
        }
        return 0;
    }
};