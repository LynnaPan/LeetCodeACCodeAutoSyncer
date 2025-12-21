"""
LeetCode 71. Simplify Path

🔗 https://leetcode.cn/problems/simplify-path/
🟡 难度 | 🏷️ Stack, String
💻 语言: C++ | ⏱️ 0 ms | 💾 10.2 MB

📌 题目描述:
You are given an absolute path for a Unix-style file system, which always begins with a slash &#39;/&#39;. Your task is to transform this absolute path into its simplified canonical path.

The rules o...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    string simplifyPath(string path) {
        deque<string> path_queue;
        int n = path.size(), index = 0;
        while(index < n){
            if(path[index] == '/') {
                index++;
            } else {
                string temp;
                while(index < n && path[index] != '/'){
                    temp += path[index++];
                }
                if(temp != "." && temp != ".." && !temp.empty()){
                    path_queue.push_back(temp);
                }
                if (temp == ".." && !path_queue.empty()) {
                    path_queue.pop_back();
                }
            }
        }

        string result = "/";
        while(!path_queue.empty()) { 
            result += path_queue.front();
            result += "/";
            path_queue.pop_front();
        }

        if(result.size() > 1){
            result.pop_back();
        }

        return result;
        
    }
};