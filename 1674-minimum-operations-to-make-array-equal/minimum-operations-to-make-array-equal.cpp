class Solution 
{
public:
    int minOperations(int n) 
    {
        if(n%2==0)
        {
            int m = n/2;
            return m*m;
        }
        else
        {
            int m = (n+1)/2;
            return m*(m-1);
        }
    }
};