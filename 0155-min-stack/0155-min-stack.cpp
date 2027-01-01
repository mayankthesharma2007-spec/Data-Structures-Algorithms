class MinStack {
private:
    stack<long long> st;
    long long mini;
public:
    MinStack() {
        mini = INT_MAX;
    }
    
    void push(int value) {
        if(st.empty()){
            mini = value;
            st.push(value);
        }
        else if(value > mini){
            st.push(value);
        }
        else{
            st.push(2LL*value - mini);
            mini = value;
        }
    }
    
    void pop() {
        if(mini < st.top()){
            st.pop();
        }
        else{
            mini = 2LL*mini - st.top();
            st.pop();
        }
    }
    
    int top() {
        if(mini < st.top()){
            return st.top();
        }
        return mini;
    }
    
    int getMin() {
        return mini; 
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