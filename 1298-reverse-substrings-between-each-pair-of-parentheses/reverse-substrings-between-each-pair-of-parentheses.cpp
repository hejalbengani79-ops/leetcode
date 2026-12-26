class Solution {
public:
    string reverseParentheses(string s) 
    {
        int n = s.length();
        stack<char> st;
        for(int i=0; i<n; i++)
        {
            if(s[i]=='(')
            {
                st.push('(');
            }
            else if(s[i]==')')
            {
                string temp="";
                while(st.top()!='(')
                {
                    temp = temp + st.top();
                    st.pop();
                }
                st.pop();
                for(int j=0; j<temp.length(); j++)
                {
                    st.push(temp[j]);
                }
            }
            else
            {
                st.push(s[i]);
            }
        }
        string d="";
        while(!st.empty())
        {
            d = d + st.top();
            st.pop();
        }
        reverse(d.begin(),d.end());
        return d;
    }
};