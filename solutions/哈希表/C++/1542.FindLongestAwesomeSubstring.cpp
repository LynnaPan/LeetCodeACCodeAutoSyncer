"""
LeetCode 1542. Find Longest Awesome Substring

🔗 https://leetcode.cn/problems/find-longest-awesome-substring/
🔴 难度 | 🏷️ Bit Manipulation, Hash Table, String
💻 语言: C++ | ⏱️ 180 ms | 💾 10.8 MB

📌 题目描述:
You are given a string s. An awesome substring is a non-empty substring of s such that we can make any number of swaps in order to make it a palindrome.

Return the length of the maximum length awesom...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int longestAwesome(string s) {
        int len = s.size();
        if(len == 0) {
            return 0;
        }
        int status = 0;
        int ans = 0;
        unordered_map<int, int> status_map = {{0, -1}};
        for(int i = 0; i < len; i++){
            int bit = s[i] - '0';
            status ^= (1 << bit);
            // 如果存在一摸一样的，说明都是偶数
            if(status_map.find(status) != status_map.end()) {
                ans = max(ans, i - status_map[status]);
            } else {
                status_map[status] = i;
            }

            //开始查看只差一位的情况
            for(int j = 0; j < 10; j++) {
                if(status_map.count(status ^ (1 << j))) {
                    ans = max(ans, i - status_map[status ^ (1<<j)]);
                }
            }

        }
        return ans;


    }
};