class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) 
    {
        stack<int> st;
        int n = temperatures.size();
        vector<int> vec(n);
        for(int i=0; i<n; i++)
        {
            if(st.empty())
            {
                st.push(i);
                continue;
            }
            if(temperatures[st.top()]<temperatures[i])
            {
                while(!st.empty() && temperatures[i] > temperatures[st.top()])
                {
                    vec[st.top()]=i-st.top();
                    st.pop();
                }
                st.push(i);
            }
            else
            {
                st.push(i);
            }
        }
        return vec;
    }
};