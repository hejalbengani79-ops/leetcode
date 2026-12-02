class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) 
    {
        int n = nums.size();
        int hash[1000001]={0};
        string s="";
        int k;
        for(int i=0; i<n; i++)
        {
            hash[nums[i]]++;
            s = to_string(nums[i]);
            reverse(s.begin(), s.end());
            k = stoi(s);
            hash[k]++;
        }
        int count=0;
        for(int i=0; i<1000001; i++)
        {
            if(hash[i]>0)
            {
                count++;
            }
        }
        return count;
    }
};