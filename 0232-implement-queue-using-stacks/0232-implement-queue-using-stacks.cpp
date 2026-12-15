class MyQueue {
private:
    stack<int> answer;
    stack<int> helper;
public:
    MyQueue() {   
    }
    
    void push(int x) {
        if(answer.empty()){
            answer.push(x);
        }
        else{
            while(!answer.empty()){
                int value = answer.top();
                answer.pop();
                helper.push(value);
            }
            answer.push(x);
            while(!helper.empty()){
                int value = helper.top();
                helper.pop();
                answer.push(value);
            }
        }
    }
    
    int pop() {
        int value = answer.top();
        answer.pop();
        return value;
    }
    
    int peek() {
        return answer.top();
    }
    
    bool empty() {
        if(answer.empty()){
            return true;
        }
        return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */