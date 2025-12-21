"""
LeetCode 743. Network Delay Time 网络延迟时间

🔗 https://leetcode.cn/problems/network-delay-time/
🟡 难度 | 🏷️ Depth-First Search, Breadth-First Search, Graph, Shortest Path, Heap (Priority Queue)
💻 语言: C++ | ⏱️ 112 ms | 💾 47 MB

📌 题目描述:
给定一个包含 n 个网络节点的网络，标记为 1 到 n。 给定一个列表 times，表示信号经过有向边 times[i] = (ui, vi, wi)，其中 ui 是源节点，vi 是目标节点，wi 是一个信号从源节点传递到目标节点的时间。
求从节点 k 发出的信号经过有向边传递到所有 n 个节点所需的时间。如果无法到达所有节点，返回 -1 。

You are given a network of n nodes, labeled from 1 to n. You are also given times, a list of travel times as directed edges times[i] = (ui, vi, wi), where ui is the source node, vi is the target node,...

🎯 解题思路:
- 使用Dijkstra算法来计算从起始节点k到所有其他节点的最短路径时间。
- 构建图的邻接表表示法，存储每个节点的邻居节点及对应的边权重。
- 使用优先队列（最小堆）来高效地获取当前距离起始节点最近的节点。
- 更新邻居节点的最短路径时间，并将其加入优先队列。
- 最后，检查所有节点的最短路径时间，返回最大值作为网络延迟时间；如果有节点不可达，返回-1。

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int minLatency = INT_MAX;
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // 表示图，grash[u] = [{v1,w1}, {v2, w2},...];
        vector<vector<pair<int, int>>> graph(n + 1);
        for(auto time: times){
            int u = time[0], v = time[1], w = time[2];
            graph[u].emplace_back(v, w);
        }
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        // dict存储到当前的节点的最短路径
        vector<int> dict(n+1, INT_MAX);
        
        //current k has 0 distance, push it into queue
        pq.push({0, k});
        dict[k] = 0;

        while(!pq.empty()) {
            auto [currentTime, currentNode] = pq.top();
            pq.pop();

            // dict存在比当前time时间短的值，说明处理过了
            if(currentTime > dict[currentNode])
                continue;
            
            for(auto [neighbor, time] : graph[currentNode]){
                int newTime = currentTime + time;
                if(newTime < dict[neighbor])
                {
                    dict[neighbor] = newTime;
                    pq.push({newTime, neighbor});
                }
            }
        }

        int result = -1;
        for(int i = 1; i <= n; i++){
            result = max(result, dict[i]);
        }
        return result == INT_MAX ? -1 : result;

        
    }

    
};