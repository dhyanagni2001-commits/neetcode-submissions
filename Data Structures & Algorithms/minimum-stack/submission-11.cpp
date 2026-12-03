class MinStack {
public:
    stack<int>a;
    stack<int> mina;
    MinStack() {
        
    }
    
    void push(int val) {
        a.push(val);
        if(mina.empty()){
            mina.push(val);
        }else{
            int mini = min(val,mina.top());
            mina.push(mini);
        }
    }
    
    void pop() {
        a.pop();
        mina.pop();
    }
    
    int top() {
        return a.top();
    }
    
    int getMin() {
        
    
     return mina.top();   
    }

};
