class Solution {
public:
    int singleNumber(vector<int>& nums) 
    {
        int n = nums.size();
        vector<int> vec(32);
        for(int i=0; i<32; i++)
        {
            vec[i]=0;
        }
        for(int i=0; i<n; i++)
        {
            bitset<32> k(nums[i]);
            for(int j=0; j<32; j++)
            {
                vec[j] = vec[j] + k[31-j];
            }
        }
        string s = "";
        for(int i=0; i<32; i++)
        {
            s = s + to_string(vec[i]%3);
        }
        unsigned int a = stoul(s, nullptr, 2);
        return (int)a;
        
    }
};