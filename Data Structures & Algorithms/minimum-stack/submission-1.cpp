class MinStack {
public:
    stack<int> values;
    stack<int> min;

    MinStack() {

    }
    
    void push(int val) {
        values.push(val);
        if(!(min.empty())){
            if(min.top() >= val){
                min.push(val);
            }
        }else{
            min.push(val);
        }
    }
    
    void pop() {
        if(!(min.empty())){
            if(min.top() >= values.top()){
                min.pop();
            }
        }
        
        values.pop();
    }
    
    int top() {
        if(!min.empty()){
            return values.top();
        }

        return 0;
    }
    
    int getMin() {
        if(!min.empty()){
            return min.top();
        }
        
        return 0;
    }
};
