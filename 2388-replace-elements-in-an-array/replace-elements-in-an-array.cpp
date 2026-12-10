class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) 
    {
        int n = operations.size();
        int hash[1000001]={0};
        for(int i=0; i<nums.size(); i++)
        {
            hash[nums[i]]=i;
        }
        for(int i=0; i<n; i++)
        {
            nums[hash[operations[i][0]]] = operations[i][1];
            hash[operations[i][1]] = hash[operations[i][0]];;
            hash[operations[i][0]]=0;
        }
        return nums;
    }
};