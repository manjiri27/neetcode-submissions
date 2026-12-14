class MinStack {
public:
    stack<int>stk;
    stack<int>mi;
    MinStack() {
        
    }
    
    void push(int val) {
        stk.push(val);
        mi.push(min(val,(mi.empty()?val:mi.top())));

    }
    
    void pop() {
        stk.pop();
        mi.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() 
    {
        return mi.top();
    }

};
