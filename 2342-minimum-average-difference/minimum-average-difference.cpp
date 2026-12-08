class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        long long all = 0;
        long long m = 0;
        long long n = nums.size();
        if(n==1)
        {
            return 0;
        }
        long long min = 100000;
        long long st;
        long long en;
        int p = 0;
        for(int i=0; i<n; i++)
        {
            all = all + nums[i];
        }
        for(int i=0; i<n-1; i++)
        {
            m = m + nums[i];
            st = m /(i+1);
            all = all - nums[i];
            en = all/(n-i-1);
            if(min>abs(st-en))
            {
                min = abs(st-en);
                p = i;
            }
        }
        st = m + nums[n-1];
        st = st/n;

        if(min > abs(st))
        {
            p = n-1;
        }

        return p;
    }
};