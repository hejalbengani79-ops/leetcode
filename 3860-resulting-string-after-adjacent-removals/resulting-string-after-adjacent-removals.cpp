class Solution {
public:
    string resultingString(string s) 
    {
        stack<char> st;
        int n = s.length();
        for(int i=0; i<n; i++)
        {
            if(st.empty())
            {
                st.push(s[i]);
                continue;
            }
            if((abs((int)st.top()-(int)s[i])==1) || (st.top()=='a' && s[i]=='z') || (st.top()=='z' && s[i]=='a'))
            {
                st.pop();
            }
            else
            {
                st.push(s[i]);
            }
        }
        s = "";
        while(!st.empty())
        {
            s.push_back(st.top());
            st.pop();
        }
        reverse(s.begin(),s.end());
        return s;
    }
};