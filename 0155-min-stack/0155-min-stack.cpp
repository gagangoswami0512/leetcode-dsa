class MinStack {
public:
    stack<int>st;
    stack<int>minS;
    MinStack() {
    }
    
    void push(int value) {
       st.push(value);
       if(minS.empty()){
        minS.push(value);
       }else{
        minS.push(min(st.top(),minS.top()));
       }
    }
    
    void pop() {
        st.pop();
        minS.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minS.top();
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