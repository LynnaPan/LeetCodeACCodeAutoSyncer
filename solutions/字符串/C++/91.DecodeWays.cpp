"""
LeetCode 91. Decode Ways

🔗 https://leetcode.cn/problems/decode-ways/
🟡 难度 | 🏷️ String, Dynamic Programming
💻 语言: C++ | ⏱️ 0 ms | 💾 6 MB

📌 题目描述:
You have intercepted a secret message encoded as a string of numbers. The message is decoded via the following mapping:

&quot;1&quot; -&gt; &#39;A&#39;
&quot;2&quot; -&gt; &#39;B&#39;
...
&quot;25&qu...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int numDecodings(string s) {
        int n = s.size();
        int num[n+1];
        memset(num, 0, sizeof(num));

        num[0] = 1;

        for(int i = 1; i <= n; i++) {
            if(s[i-1] != '0') {
                num[i] = num[i - 1];
            }

            if (i > 1 && s[i - 2] != '0' && (((s[i-2]-'0')* 10 + (s[i - 1]-'0')) <= 26)) {
                num[i] += num[i - 2];
            }
        }

        return num[n];
    }
};