"""
LeetCode 210. Course Schedule II 课程表 II

🔗 https://leetcode.cn/problems/course-schedule-ii/
🟡 难度 | 🏷️ Depth-First Search, Breadth-First Search, Graph, Topological Sort
💻 语言: C++ | ⏱️ 7 ms | 💾 18.5 MB

📌 题目描述:
There are a total of numCourses courses you have to take, labeled from 0 to numCourses - 1. You are given an array prerequisites where prerequisites[i] = [ai, bi] indicates that you must take course b...

🎯 解题思路:
- 使用拓扑排序（Kahn算法）来找到一个可行的课程学习顺序。
- 计算每门课程的入度，并构建邻接表表示课程之间的依赖关系。
- 使用队列存储所有入度为0的课程，依次学习这些课程，并减少其后续课程的入度。
- 将学习的课程按顺序加入结果列表。
- 如果最终学习的课程数量等于总课程数，则返回结果列表；否则返回空列表，表示无法完成所有课程。

⚡ 时间复杂度: O(V + E)
💾 空间复杂度: O(V + E)

这道题跟课程表I（207题）非常类似，唯一的区别是需要返回一个具体的学习顺序。

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<vector<int>> preCourse(numCourses);

        for(auto pre : prerequisites){
            //[0, 1] 学习0之前要学习1，表示先1-》0，因此pre[0]入度++， 
            indegree[pre[0]]++;
            preCourse[pre[1]].emplace_back(pre[0]);
        }

        queue<int> canLearnList;
        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0){
                canLearnList.push(i);
            }
        }

        vector<int> result;
        while(!canLearnList.empty()){
            int learned = canLearnList.front();
            result.emplace_back(learned);
            canLearnList.pop();

            for(auto& next : preCourse[learned]){
                indegree[next]--;
                if(indegree[next] == 0){
                    canLearnList.push(next);
                }
            }
        }
        if(result.size() != numCourses) result.clear();
        return result;
        
    }
};