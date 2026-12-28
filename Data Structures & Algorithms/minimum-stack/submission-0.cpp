class MinStack {
    stack <int> data;
    stack <int> minStack;
public:
    MinStack() {
    }
    
    void push(int val) {
        this -> data.push(val);    
        if (minStack.empty() || minStack.top() > val) {
            minStack.push(val);
        }
        else {
            minStack.push(minStack.top());
        }
    }
    
    void pop() {
       this -> data.pop(); 
       this -> minStack.pop();
    }
    
    int top() {
       return this -> data.top(); 
    }
    
    int getMin() {
        return minStack.top();
    }
};
