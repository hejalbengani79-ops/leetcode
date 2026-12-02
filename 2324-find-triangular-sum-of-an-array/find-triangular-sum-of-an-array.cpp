class Solution {
public:
    int triangularSum(vector<int>& nums) 
    {
        int n = nums.size();
        if(n==1)
        {
            return nums[0];
        }
        for(int j=0; j<n-1; j++)
        {
            int i;
            for(i=0; i<n-1-j; i++)
            {
                nums[i] = (nums[i]+nums[i+1])%10;
            }
            while(i<n)
            {
                nums[i]=0;
                i++;
            }
        }
        return nums[0];
    }
};