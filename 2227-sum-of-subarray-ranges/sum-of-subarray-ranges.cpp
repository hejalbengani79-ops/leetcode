class Solution {
public:
    long long subArrayRanges(vector<int>& nums) 
    {
        long long count = 0;
        long long min;
        long long max;
        int n = nums.size();
        for(int i=0; i<n-1; i++)
        {
            min = nums[i];
            max = nums[i];
            for(int j=i+1; j<n; j++)
            {
                if(nums[j]>max)
                {
                    max = nums[j];
                }
                if(nums[j]<min)
                {
                    min = nums[j];
                }
                count = count + abs(max - min);
            }
        }
        return count;
    }
};