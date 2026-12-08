class MyCircularDeque {
public:
    vector<int> arr;
    int f;  //front
    int b;  //back
    int s;  //size
    int c;  //capacity
    MyCircularDeque(int k) 
    {
        f=0;
        b=0;
        s=0;
        c=k;
        vector<int> v(k);
        arr=v;
    }
    
    bool insertFront(int value) 
    {
        if(s==c)return false;
        if(f==0)
        {
            arr[c-1]=value;
            f=c-1;
        }
        else
        {
            arr[f-1]=value;
            f=f-1;
        }
        s++;
        return true;
    }
    
    bool insertLast(int value) 
    {
        if(s==c)return false;
        arr[b]=value;
        b++;
        if(b==c)b=0;
        s++;
        return true;
    }
    
    bool deleteFront() {
        if(s==0)return false;
        f++;
        if(f==c)f=0;
        s--;
        return true;
    }
    
    bool deleteLast() {
        if(s==0)return false;
        if(b==0)b=c;
        b=b-1;
        s--;
        return true;
    }
    
    int getFront() {
        if(s==0)return -1;
        if(f==c)return arr[0];
        return arr[f];
    }
    
    int getRear() {
        if(s==0)return -1;
        if(b==0)return arr[c-1];
        return arr[b-1];
    }
    
    bool isEmpty() {
        if(s==0)return true;
        return false;

    }
    
    bool isFull() {
        if(s==c)return true;
        return false;
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna