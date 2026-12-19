class Solution {
public:
    int countVowelStrings(int n) 
    {
        long long a = n+1;
        long long b = n+2;
        long long c = n+3;
        long long d = n+4;

        long long res = (a*b*c*d)/24;

        return res;
    }
};