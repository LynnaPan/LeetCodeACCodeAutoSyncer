"""
LeetCode 133. Clone Graph 克隆图

🔗 https://leetcode.cn/problems/clone-graph/
🟡 难度 | 🏷️ Depth-First Search, Breadth-First Search, Graph, Hash Table
💻 语言: C++ | ⏱️ 4 ms | 💾 11.9 MB

📌 题目描述:
Given a reference of a node in a connected undirected graph.

Return a deep copy (clone) of the graph.

Each node in the graph contains a value (int) and a list (List[Node]) of its neighbors.


class ...

🎯 解题思路:
- 使用深度优先搜索（DFS）结合哈希表来克隆图。
- 使用一个哈希表记录已经克隆过的节点，避免重复克隆。
- 对每个节点，递归克隆其邻居节点，并将克隆的邻居添加到当前节点的邻居列表中。

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node == nullptr) return node;

        //if visited, do not clone again, return the node in map
        if(visited.find(node)!= visited.end()){
            return visited[node];
        }

        //clone the node
        Node* cloneNode = new Node(node->val);
        visited[node] = cloneNode;

        for(auto& node : node->neighbors){
            cloneNode->neighbors.emplace_back(cloneGraph(node));
        }
        return cloneNode;
    }

private:
    unordered_map<Node*, Node*> visited;
};