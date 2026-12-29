class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) 
    {
        int x,y;
        int a,b,r;
        int count=0;
        vector<int> vec(queries.size());
        for(int i=0; i<queries.size(); i++)
        {
            count = 0;
            a = queries[i][0];
            b = queries[i][1];
            r = queries[i][2];
            for(int j=0; j<points.size(); j++)
            {
                x = points[j][0];
                y = points[j][1];
                int z = pow((x-a),2)+pow((y-b),2)-pow(r,2);
                if(z<=0)
                {
                    count++;
                }
            }
            vec[i]=count;
        }
        return vec;
    }
};