class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) 
    {
        int n = mappings.size();
        int a = sub.length();
        int b = s.length();
        bool mp[128][128]={};
        for(int i=0; i<mappings.size(); i++)
        {
            mp[mappings[i][0]][mappings[i][1]]=true;
        }
        bool flag = false;
        for(int i=0; i<=(b-a); i++)
        {
            string temp = s.substr(i,a);
            flag = false;
            for(int j=0; j<a; j++)
            {
                if(sub[j]==temp[j])
                {
                    continue;
                }
                else
                {
                    if(mp[sub[j]][temp[j]]!=true)
                    {
                        flag = true;
                        break;
                    }
                }
            }
            if(flag==false)
            {
                return true;
            }
        }
        return false;
    }
};