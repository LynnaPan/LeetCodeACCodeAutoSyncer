"""
LeetCode 149. Max Points on a Line

🔗 https://leetcode.cn/problems/max-points-on-a-line/
🔴 难度 | 🏷️ Geometry, Array, Hash Table, Math
💻 语言: C++ | ⏱️ 39 ms | 💾 20.5 MB

📌 题目描述:
Given an array of points where points[i] = [xi, yi] represents a point on the X-Y plane, return the maximum number of points that lie on the same straight line.

 
Example 1:


Input: points = [[1,1],...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int gcd(int a, int b) {
        return b ? gcd(b, a % b) : a;
    }

    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        if (n <= 2) {
            return n;
        }
        int ret = 0;
        for(int i =0; i < n; i++){
            if(ret >= n - i|| ret > n/2)
                return ret;
            
            // unordered_map<int, int> m;
            unordered_map<string, int> m;
            for(int j = i + 1; j < n; j++){

                int x = points[i][0] - points[j][0];
                int y = points[i][1] - points[j][1];
                /*
                if(x == 0){ // 为了在map中存储在一样的位置
                    y = 1;
                }else if(y == 0){ // 为了在map中存储在一样的位置
                    x = 1;
                }else if(y<0){ // 为了在map中存储在一样的位置
                    x = -x;
                    y = -y;
                }
                */
                int g = gcd(x, y);
                x = x / g, y = y / g;
                string s = to_string(x)+"_"+to_string(y);
                // cout << s;
                // m[y + (20000+1)*x]++;
                m[s]++;
            }
            for(auto &s: m){
                ret = max(ret, s.second+1);
            }
        }
    return ret;

    }
};