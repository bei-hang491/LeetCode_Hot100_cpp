/*
 * @lc app=leetcode.cn id=155 lang=cpp
 *
 * [155] 最小栈
 */

// @lc code=start
class MinStack {
private:
    stack<int>stack;
    stack<int>minStack;
public:
    MinStack() {
        //构造函数无需特殊操作
    }
    
    void push(int value) {
        stack.push(value);
        if(minStack.empty()||value<=minStack.top())
        {
            minStack.push(value);
        }
    }
    
    void pop() {
        if(stack.empty()) return;

        int topValue =stack.top();
        stack.pop();

    }
    
    int top() {
        if(stack.empty()) return -1;
        return stack.top();
        
    }
    
    int getMin() {
        if(minStack.empty()) return -1;
        return minStack.top();
        
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
// @lc code=end

