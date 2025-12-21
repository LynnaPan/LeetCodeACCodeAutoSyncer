"""
LeetCode 134. Gas Station

🔗 https://leetcode.cn/problems/gas-station/
🟡 难度 | 🏷️ Greedy, Array
💻 语言: C++ | ⏱️ 4 ms | 💾 109.8 MB

📌 题目描述:
There are n gas stations along a circular route, where the amount of gas at the ith station is gas[i].

You have a car with an unlimited gas tank and it costs cost[i] of gas to travel from the ith sta...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int start = 0;
        int curGas = 0, totalGas = 0, n = gas.size();
        for (int i = 0; i < n; i++) {
            //计算总共剩余的汽油，如果小于0，所以跑不完，返回-1
            totalGas += gas[i] - cost[i];
            //当前剩余油，如果为负的话，说明跑不到这里，从下一个点作为起点，start就是起点
            curGas += gas[i] - cost[i];
            if (curGas < 0){
                start = i + 1;
                curGas = 0;
            }            
        }
        return totalGas < 0 ? -1 : start;
    }
};