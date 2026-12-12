class Solution {
public:
    long long maxProduct(vector<int>& nums) 
    {
        int n = nums.size();
        int max = abs(nums[0]);
        int p=0;
        for(int i=0; i<n; i++)
        {
            if(abs(nums[i])>max)
            {
                max = abs(nums[i]);
                p = i;
            }
        }
        int max1 = -100000;
        for(int i=0; i<n; i++)
        {
            if(abs(nums[i])> max1 && p!=i)
            {
                max1 = abs(nums[i]);
            }
        }
        long long pro = 1LL * max*max1*100000;
        return pro;
    }
};