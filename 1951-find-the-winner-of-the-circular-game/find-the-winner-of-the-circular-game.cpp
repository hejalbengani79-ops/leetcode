class Solution {
public:
    int findTheWinner(int n, int k) 
    {
        vector<int> vec(n);
        for(int i=0; i<n; i++)
        {
            vec[i] = i+1;
        }
        int j=0;
        while(vec.size()!=1)
        {
            j = (j + (k-1))%vec.size();
            vec.erase(vec.begin()+j);
        }
        return vec[0];
    }
};