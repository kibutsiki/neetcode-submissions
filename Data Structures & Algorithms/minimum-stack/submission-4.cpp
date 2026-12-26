class MinStack {
public:
    std::stack<pair<int,int>> _stack;
    MinStack() {}
    
    void push(int val) {
        int minVal = _stack.empty() ? val : min(val,_stack.top().second);
        _stack.push({val, minVal});
    }
    
    void pop() {
        _stack.pop();
    }
    
    int top() {
        return _stack.top().first;
    }
    
    int getMin() {
        return _stack.top().second;
    }
};
