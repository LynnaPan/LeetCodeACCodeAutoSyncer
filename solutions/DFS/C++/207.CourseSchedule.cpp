"""
LeetCode 207. Course Schedule 课程表

🔗 https://leetcode.cn/problems/course-schedule/
🟡 难度 | 🏷️ Depth-First Search, Breadth-First Search, Graph, Topological Sort
💻 语言: C++ | ⏱️ 3 ms | 💾 18.9 MB

📌 题目描述:
There are a total of numCourses courses you have to take, labeled from 0 to numCourses - 1. You are given an array prerequisites where prerequisites[i] = [ai, bi] indicates that you must take course b...

🎯 解题思路:
- 使用拓扑排序（Kahn算法）来判断是否可以完成所有课程。
- 计算每门课程的入度，并构建邻接表表示课程之间的依赖关系。
- 使用队列存储所有入度为0的课程，依次学习这些课程，并减少其后续课程的入度。
- 如果最终学习的课程数量等于总课程数，则表示可以完成所有课程。

⚡ 时间复杂度: O(V + E)
💾 空间复杂度: O(V + E)

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<vector<int>> pre(numCourses);


        for(auto& preCourse : prerequisites){
            pre[preCourse[1]].emplace_back(preCourse[0]);
            indegree[preCourse[0]]++;
        }

        queue<int> canLearnList;
        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0){
                canLearnList.push(i);
            }
        }

        int result = 0;
        while(!canLearnList.empty()){
            int learned = canLearnList.front();
            canLearnList.pop();
            result++;

            for(auto& nextLearn : pre[learned]){
                indegree[nextLearn]--;
                if(indegree[nextLearn] == 0){
                    canLearnList.push(nextLearn);
                }
            }
        }
        return result == numCourses;
    }
};