class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) 
    {
        int dx=1;
        int dy=0;
        int n = matrix.size();
        int m = matrix[0].size();
        int o = m*n;
        vector<int> vec(o);
        int a = 0;
        int b = 0;
        int i = 0;
        int j = 0;
        for(int k=0; k<o; k++)
        {
            if(dx == 1 && i == m-1)
            {
                dx = 0;
                dy = 1;
                b++;
            }
            else if(dy == 1 && j == n-1)
            {
                dx = -1;
                dy = 0;
                n--;
            }
            else if(dx == -1 && i == a)
            {
                dx = 0;
                dy = -1;
                m--;
            }
            else if(dy == -1 && j == b)
            {
                dx = 1;
                dy = 0;
                a++;
            }
            vec[k] = matrix[j][i];
            i = i + dx;
            j = j + dy;
        }
        return vec;
    }
};