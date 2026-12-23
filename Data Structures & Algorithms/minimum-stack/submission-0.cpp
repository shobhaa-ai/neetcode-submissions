class MinStack {
    stack<int> s;
    stack<int> mins;
public:
    MinStack() {
    }
    
    void push(int val) {
        s.push(val);
        val = min(val, mins.empty()? val: mins.top());
        mins.push(val);
    }
    
    void pop() {
        s.pop();
        mins.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return mins.top();
    }
};
