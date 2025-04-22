class MyQueue {
    stack<int> s;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        s.push(x);
    }
    
    int pop() {
        vector<int> arr;
        int n =s.size();
        for(int i=0;i<n;i++){
            arr.push_back(s.top());
            s.pop();
        }
        int num = arr[n-1];
        for(int i=n-2;i>=0;i--){
            s.push(arr[i]);
        }
        return num;
    }
    
    int peek() {
        vector<int> arr;
        int n =s.size();
        for(int i=0;i<n;i++){
            arr.push_back(s.top());
            s.pop();
        }
        int num = arr[n-1];
        for(int i=n-1;i>=0;i--){
            s.push(arr[i]);
        }
        return num;
    }
    
    bool empty() {
        return s.empty();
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