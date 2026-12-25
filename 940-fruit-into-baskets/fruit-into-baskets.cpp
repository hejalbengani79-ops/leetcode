class Solution {
public:
    int totalFruit(vector<int>& fruits) 
    {
        int count=0;
        int n = fruits.size();
        if(n==1)
        {
            return 1;
        }
        if(n==2)
        {
            return 2;
        }
        int a,b,i;
        i=1;
        a = fruits[0];
        count=1;
        while(i<n && fruits[i]==a)
        {
            i++;
            count++;
        }
        if(i!=n)
        {
            b = fruits[i];
            i++;
            count++;
        }
        int ma = 2;
        int prev=0;
        for(; i<n; i++)
        {
            if(fruits[i]==a || fruits[i]==b)
            {
                if(fruits[i]==a)
                {
                    swap(a,b);
                    count++;
                    prev = 0;
                }
                else
                {
                    count++;
                    prev++;
                }
            }
            else
            {
                a = b;
                b = fruits[i];
                if(count>ma)
                {
                    ma = count;
                }
                count=2+prev;
                prev=0;
            }
        }
        return max(ma,count);
    }
};