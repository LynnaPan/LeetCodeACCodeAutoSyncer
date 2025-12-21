// """
// LeetCode 433. Minimum Genetic Mutation 最小基因变化

// 🔗 https://leetcode.cn/problems/minimum-genetic-mutation/
// 🟡 难度 | 🏷️ Breadth-First Search, Hash Table, String
// 💻 语言: C++ | ⏱️ 0 ms | 💾 8.7 MB

// 📌 题目描述:
// A gene string can be represented by an 8-character long string, with choices from &#39;A&#39;, &#39;C&#39;, &#39;G&#39;, and &#39;T&#39;.

// Suppose we need to investigate a mutation from a gene string ...

// 基因序列可以表示为一条由 8 个字符组成的字符串，其中每个字符都是 'A'、'C'、'G' 和 'T' 之一。

// 假设我们需要调查从基因序列 start 变为 end 所发生的基因变化。一次基因变化就意味着这个基因序列中的一个字符发生了变化。

// 例如，"AACCGGTT" --> "AACCGGTA" 就是一次基因变化。
// 另有一个基因库 bank 记录了所有有效的基因变化，只有基因库中的基因才是有效的基因序列。（变化后的基因必须位于基因库 bank 中）

// 给你两个基因序列 start 和 end ，以及一个基因库 bank ，请你找出并返回能够使 start 变化为 end 所需的最少变化次数。如果无法完成此基因变化，返回 -1 。

// 注意：起始基因序列 start 默认是有效的，但是它并不一定会出现在基因库中。

// 🎯 解题思路:
// - 使用广度优先搜索（BFS）
// - 从起始基因序列 startGene 开始，每次变异一个字符，生成所有可能的新基因序列
// - 检查生成的新基因序列是否在基因库 bank 中，且未被访问过
// - 使用队列存储当前基因序列和变异次数
// - 遇到 endGene 时返回当前变异次数

// ⚡ 时间复杂度: O(8 * 4 * n) ，其中 n 是基因库的大小，8 是基因序列长度，4 是可能的字符数
// 💾 空间复杂度: O(n)

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        queue<pair<string, int>> changeQueue;
        unordered_map<string, bool> visited;
        for(auto& gen : bank){
            visited[gen] = false;
        }

        if(!visited.count(endGene)) return -1;
        vector<char> allowChar = {'A', 'C', 'G', 'T'};
        changeQueue.push({startGene, 0});
        visited[startGene] = true;
        while(!changeQueue.empty()) {
            auto [curGen, curStep] = changeQueue.front();
            changeQueue.pop();

            for(int i = 0; i < 8; i++){
                for(auto& c : allowChar){
                    if(curGen[i] == c) continue;
                    string newGen = curGen;
                    newGen[i] = c;

                    if(newGen == endGene) return curStep + 1;

                    if(visited.count(newGen) && visited[newGen] == false){
                        visited[newGen] = true;
                        changeQueue.push({newGen, curStep + 1});
                    }
                } 
            }
        }

        return -1;

    }
};