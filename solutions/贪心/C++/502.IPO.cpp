"""
LeetCode 502. IPO

🔗 https://leetcode.cn/problems/ipo/
🔴 难度 | 🏷️ Greedy, Array, Sorting, Heap (Priority Queue)
💻 语言: C++ | ⏱️ 79 ms | 💾 128.5 MB

📌 题目描述:
Suppose LeetCode will start its IPO soon. In order to sell a good price of its shares to Venture Capital, LeetCode would like to work on some projects to increase its capital before the IPO. Since it ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();
        vector<pair<int, int>> capitalProfits;
        priority_queue<int> profitsMaxHeap;

        //1. 构建一个pair的vector {captial, profile}
        for(int i = 0; i < n; i++){
            capitalProfits.push_back({capital[i], profits[i]});
        }
        //2. 排序，所需资本最小的在前面
        sort(capitalProfits.begin(), capitalProfits.end());
        int cur = 0;
        for(int i = 0; i < k; i++){
            //3. 把可以参与的项目的利润推到堆里面
            while(cur < n & capitalProfits[cur].first <= w){
                profitsMaxHeap.push(capitalProfits[cur].second);
                cur++;
            }
            //4. 取出最大利润的项目相加
            if(!profitsMaxHeap.empty()){
                w += profitsMaxHeap.top();
                profitsMaxHeap.pop();
            }
        }
        return w;

    }
};