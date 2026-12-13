class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) 
    {
        unordered_map<string, string> st;
        int n = knowledge.size();
        for(int i=0; i<n; i++)
        {
            st[knowledge[i][0]]=knowledge[i][1];
        }
        int m = s.length();
        string temp="";
        int i=0;
        int p=0;
        while(i<s.length())
        {
            temp="";
            if(s[i]=='(')
            {
                p=i;
                i++;
                while(s[i]!=')')
                {
                    temp = temp + s[i];
                    i++;
                }
                if(st.find(temp)!=st.end())
                {
                    s.replace(p,i-p+1,st[temp]);
                    i++;
                    i = i-((temp.length()+2)-st[temp].length());
                }
                else
                {
                    s.replace(p,i-p+1,"?");
                    i++;
                    i = i-((temp.length()+2)-1);
                }
                
            }
            else
            {
                i++;
            }
        }
        return s;
    }
};