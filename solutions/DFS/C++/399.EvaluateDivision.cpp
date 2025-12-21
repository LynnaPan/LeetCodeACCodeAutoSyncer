/*
LeetCode 399. Evaluate Division 除法求值

🔗 https://leetcode.cn/problems/evaluate-division/
🟡 难度 | 🏷️ Depth-First Search, Breadth-First Search, Union Find, Graph, Array, String, Shortest Path
💻 语言: C++ | ⏱️ 0 ms | 💾 11.9 MB

📌 题目描述:
You are given an array of variable pairs equations and an array of real numbers values, where equations[i] = [Ai, Bi] and values[i] represent the equation Ai / Bi = values[i]. Each Ai or Bi is a strin...

🎯 解题思路:
- 将每个变量视为图中的节点，方程的值视为节点之间的有向边的权重，构建一个加权有向图。
- 对于每个查询，使用深度优先搜索（DFS）从起始节点出发，寻找目标节点，同时计算路径上的乘积以得到结果。
- 如果在搜索过程中找不到目标节点，则返回-1.0。

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
*/

#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <string>
#include <utility>

using namespace std;
class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
    
        for(int i = 0; i < equations.size(); i++){
            auto ops = equations[i];
            // 构建图的邻接表，存储每个节点的邻居及对应的权重
            graphNodeMap[ops[0]].emplace_back(make_pair(ops[1], values[i]));
            graphNodeMap[ops[1]].emplace_back(make_pair(ops[0], 1.0/values[i]));
            
        }

        vector<double> result;
        for(auto& query : queries){
            string a = query[0];
            string b = query[1];
            if(!graphNodeMap.count(a) || !graphNodeMap.count(b)) {
                result.emplace_back(-1.0);
                continue;
            }
            if(a == b) {
                result.emplace_back(1.0);
                continue;
            }
            unordered_set<string> visited;
            result.emplace_back(calcQuery(a, b, 1, visited));  
        }
        return result;
    }

private:
    unordered_map<string, vector<pair<string, double>>> graphNodeMap;
    
    double calcQuery(string& a, string& b, double mul, unordered_set<string>& visited){
        if(a == b) return mul; //结束条件，找到结果
        
        auto startNode = graphNodeMap[a];
        visited.insert(a);
        double result = -1.0;
        for(auto& neighbor : graphNodeMap[a]) {
            //遍历邻居节点
            string ops2 = neighbor.first;
            double weight = neighbor.second;
            //已经访问过的节点跳过
            if(visited.find(ops2) == visited.end()) {
                //not visited before, need to dfs
                result = calcQuery(ops2, b, mul * weight, visited);
            }
            if(result != -1.0) break;
        }
        return result;
    }
};