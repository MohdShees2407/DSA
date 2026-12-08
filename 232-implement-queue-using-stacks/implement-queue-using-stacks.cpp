class MyQueue {
public:
    stack<int> s1;
    stack<int> s2;
    MyQueue() {
    
    }
    
    void push(int x) 
    {
        s1.push(x);
    }
    
    int pop() 
    {
        while(s1.size()>0)
        {
            s2.push(s1.top());
            s1.pop();
        }
        int x=s2.top();
        s2.pop();
        while(s2.size()>0)
        {
            s1.push(s2.top());
            s2.pop();
        }
        return x;
    }
    
    int peek() 
    {
        // while(s1.size()>0)
        // {
        //     s2.push(s1.top());
        //     s1.pop();
        // }
        // int x=pop();
        // s2.push(x);
        // return x;
        while(s1.size()>0)
        {
            s2.push(s1.top());
            s1.pop();
        }
        int x=s2.top();
        // s2.pop();
        while(s2.size()>0)
        {
            s1.push(s2.top());
            s2.pop();
        }
        return x;
    }
    
    bool empty() {
        if(s1.size()==0)return true;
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

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna