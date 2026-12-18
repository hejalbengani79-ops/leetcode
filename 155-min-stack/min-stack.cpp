class MinStack {
public:
    MinStack() 
    {
        
    }
    vector<int> vec;
    vector<int>min;
    int countv=0;
    int countm=0;
    void push(int value) 
    {
        if(vec.empty())
        {
            min.push_back(value);
            countm++;
        }
        else if(min[countm-1]>=value)
        {
            min.push_back(value);
            countm++;
        }
        countv++;
        vec.push_back(value);
    }
    
    void pop() 
    {
        if(min[countm-1]==vec[countv-1])
        {
            vec.pop_back();
            min.pop_back();
            countm--;
        }
        else
        {
            vec.pop_back();
        }
        countv--;
    }
    
    int top() 
    {
        return vec[countv-1];
    }
    
    int getMin() 
    {
        return min[countm-1];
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