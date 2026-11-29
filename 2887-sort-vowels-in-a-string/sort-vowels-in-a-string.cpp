class Solution {
public:
    string sortVowels(string s) 
    {
        int a=0;
        int e=0;
        int i=0;
        int o=0;
        int u=0;
        int A=0;
        int E=0;
        int I=0;
        int O=0;
        int U=0;
        int n = s.length();
        for(int j=0; j<n; j++)
        {
            if(s[j]=='A')
            {
                A++;
            }
            else if(s[j]=='E')
            {
                E++;
            }
            else if(s[j]=='I')
            {
                I++;
            }
            else if(s[j]=='O')
            {
                O++;
            }
            else if(s[j]=='U')
            {
                U++;
            }
            else if(s[j]=='a')
            {
                a++;
            }
            else if(s[j]=='e')
            {
                e++;
            }
            else if(s[j]=='i')
            {
                i++;
            }
            else if(s[j]=='o')
            {
                o++;
            }
            else if(s[j]=='u')
            {
                u++;
            }
        }
        for(int j=0; j<n; j++)
        {
            if(s[j]=='A' || s[j]=='E' || s[j]=='I' || s[j]=='U' || s[j]=='O' || s[j]=='a' || s[j]=='e' || s[j]=='i' || s[j]=='o' || s[j]=='u')
            {
                if(A>0)
                {
                    s[j]='A';
                    A--;
                }
                else if(E>0)
                {
                    s[j]='E';
                    E--;
                }
                else if(I>0)
                {
                    s[j]='I';
                    I--;
                }
                else if(O>0)
                {
                    s[j]='O';
                    O--;
                }
                else if(U>0)
                {
                    s[j]='U';
                    U--;
                }
                else if(a>0)
                {
                    s[j]='a';
                    a--;
                }
                else if(e>0)
                {
                    s[j]='e';
                    e--;
                }
                else if(i>0)
                {
                    s[j]='i';
                    i--;
                }
                else if(o>0)
                {
                    s[j]='o';
                    o--;
                }
                else if(u>0)
                {
                    s[j]='u';
                    u--;
                }
            }
        }
        return s;
    }
};