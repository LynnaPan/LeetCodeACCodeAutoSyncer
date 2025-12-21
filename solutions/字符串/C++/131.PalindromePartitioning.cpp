"""
LeetCode 131. Palindrome Partitioning

🔗 https://leetcode.cn/problems/palindrome-partitioning/
🟡 难度 | 🏷️ String, Dynamic Programming, Backtracking
💻 语言: C++ | ⏱️ 79 ms | 💾 78.1 MB

📌 题目描述:
Given a string s, partition s such that every substring of the partition is a palindrome. Return all possible palindrome partitioning of s.

 
Example 1:
Input: s = "aab"
Output: [["a","a","b"],["aa",...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<vector<string>> partition(string s) {
        int n = s.size();
        checked.assign(n, vector<bool>(n, false));

        dfs(s, 0);
        return ans;

    }

    void dfs(const string& s, int start){
        int n = s.size();
        if(start == n){
            ans.emplace_back(oneAns);
            return;
        }

        for(int end = start; end < n; end++){
            if(isPalindrome(s, start, end)){
                oneAns.push_back(s.substr(start, end - start + 1));
                //继续分割剩余子串
                dfs(s, end + 1);
                oneAns.pop_back();
            }
        }
    }

    bool isPalindrome(const string& s, int start, int end){
        if(checked[start][end]) 
            return checked[start][end];

        if(start >= end){
            checked[start][end] = true;
            return true;
        }

        checked[start][end] = (s[start] == s[end]) ? isPalindrome(s, start+1, end-1) : false;
        return checked[start][end]; 
    }

private:
    vector<string> oneAns;
    vector<vector<string>> ans;
    vector<vector<bool>> checked;
};