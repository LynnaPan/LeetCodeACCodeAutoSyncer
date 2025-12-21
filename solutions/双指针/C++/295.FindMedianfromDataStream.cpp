"""
LeetCode 295. Find Median from Data Stream

🔗 https://leetcode.cn/problems/find-median-from-data-stream/
🔴 难度 | 🏷️ Design, Two Pointers, Data Stream, Sorting, Heap (Priority Queue)
💻 语言: C++ | ⏱️ 133 ms | 💾 145.1 MB

📌 题目描述:
The median is the middle value in an ordered integer list. If the size of the list is even, there is no middle value, and the median is the mean of the two middle values.


	For example, for arr = [2,...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class MedianFinder {
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(leftMin.empty() || num < leftMin.top()){
            leftMin.push(num);
            if(rightMax.size() + 1 < leftMin.size()){
                int tmp = leftMin.top();
                leftMin.pop();
                rightMax.push(tmp);
            }
        } else {
            rightMax.push(num);
            if(leftMin.size() + 1 < rightMax.size()) {
                int tmp = rightMax.top();
                rightMax.pop();
                leftMin.push(tmp);
            }
        }
    }
    
    double findMedian() {
        if(leftMin.size() == rightMax.size()){
            return (leftMin.top() + rightMax.top())/2.0;
        } else if(leftMin.size() > rightMax.size()) {
            return leftMin.top();
        } else {
            return rightMax.top();
        }
    }

private:

    priority_queue<int> leftMin; //左边维护一个大顶堆，放小的数
    priority_queue<int, vector<int>, greater<int>> rightMax; // 右边维护一个小顶堆，放大的数

};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */