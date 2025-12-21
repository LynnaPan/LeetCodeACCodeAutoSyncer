"""
LeetCode 155. Min Stack

🔗 https://leetcode.cn/problems/min-stack/
🟡 难度 | 🏷️ Stack, Design
💻 语言: C++ | ⏱️ 4 ms | 💾 24.2 MB

📌 题目描述:
Design a stack that supports push, pop, top, and retrieving the minimum element in constant time.

Implement the MinStack class:


	MinStack() initializes the stack object.
	void push(int val) pushes ...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class MinStack {
public:
    MinStack() {
        min_stack.push(INT_MAX);
    }
    
    void push(int val) {
        this_stack.push(val);
        min_stack.push(min(min_stack.top(), val));
    }
    
    void pop() {
        this_stack.pop();
        min_stack.pop();
    }
    
    int top() {
        return this_stack.top();
    }
    
    int getMin() {
        return min_stack.top();
    }

private:
    stack<int> this_stack;
    stack<int> min_stack;
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */