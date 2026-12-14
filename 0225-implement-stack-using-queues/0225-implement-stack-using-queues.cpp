class MyStack {
private:
    queue<int> qs;
public:
    MyStack() {
    }
    
    void push(int x) {
        qs.push(x);
        for(int i = 0;i<qs.size()-1;i++){
            qs.push(qs.front());
            qs.pop();
        }
    }
    
    int pop() {
        int value = qs.front();
        qs.pop();
        return value;
    }
    
    int top() {
        return qs.front();
    }
    
    bool empty() {
        if(qs.empty()){
            return true;
        }
        else{
            return false;
        }
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */