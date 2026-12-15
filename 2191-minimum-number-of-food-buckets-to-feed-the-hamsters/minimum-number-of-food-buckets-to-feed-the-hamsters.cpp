class Solution {
public:
    int minimumBuckets(string hamsters) 
    {
        int n = hamsters.length();
        if(n==1 && hamsters[0]=='H')
        {
            return -1;
        }
        if(n==1 && hamsters[0]=='.')
        {
            return 0;
        }
        if(n==2 && hamsters[0]=='H' && hamsters[1]=='H')
        {
            return -1;
        }
        if(n==2 && hamsters[0]=='H' && hamsters[1]=='.')
        {
            return 1;
        }
        if(n==2 && hamsters[0]=='.' && hamsters[1]=='H')
        {
            return 1;
        }
        if(n==2 && hamsters[0]=='.' && hamsters[1]=='.')
        {
            return 0;
        }
        for(int i=1; i<n-1; i++)
        {
            if(hamsters[i]=='H' && hamsters[i-1]=='H' && hamsters[i+1]=='H')
            {
                return -1;
            }
        }
        if(hamsters[0]=='H' && hamsters[1]=='H')
        {
            return -1;
        }
        if(hamsters[n-2]=='H' && hamsters[n-1]=='H')
        {
            return -1;
        }
        int count = 0;
        if(hamsters[0]=='H')
        {
            count++;
        }
        if(hamsters[1]=='H')
        {
            count++;
        }
        int p = 0;
        for(int i=2; i<n; i++)
        {
            if(hamsters[i]=='H' && hamsters[i-2]=='H' && p==0)
            {
                p = 1;
                continue;
            }
            else if(hamsters[i]=='H' && hamsters[i-2]=='H' && p==1)
            {
                p=0;
                count++;
            }
            else if(hamsters[i]=='H')
            {
                count++;
                p=0;
            }
        }
        return count;
    }
};