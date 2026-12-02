class MyCalendar {
public:
vector<vector<int>> vec;
    MyCalendar() 
    {
        
    }
    bool book(int startTime, int endTime) 
    {
        
        int s = startTime;
        int e = endTime;
        if(vec.empty())
        {
            vec.push_back({s,e});
        }
        else
        {
            for(int i=0; i<vec.size(); i++)
            {
                if(vec[i][0]<=s && vec[i][1]>s)
                {
                    return false;
                }
                else if(vec[i][0]<e && vec[i][1]>=e)
                {
                    return false;
                }
                else if(s<vec[i][0] && e>vec[i][0])
                {
                    return false;
                }
            }
            vec.push_back({s,e});
        }
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */