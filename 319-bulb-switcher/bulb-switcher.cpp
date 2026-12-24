class Solution {
public:
    int bulbSwitch(int n) 
    {
        if(n==0)
        {
            return 0;
        }
        if(n==1)
        {
            return 1;
        }
        vector<int> vec;
        for(int i=1; i<=31622; i++)
        {
            vec.push_back(i*i);
        }
        int i=0;
        int count = 0;
        while(i<31622 && vec[i]<=n)
        {
            count++;
            i++;
        }
        return count;
    }
};