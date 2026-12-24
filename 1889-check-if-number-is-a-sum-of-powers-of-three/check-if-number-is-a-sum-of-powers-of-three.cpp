class Solution {
public:
    bool checkPowersOfThree(int n) 
    {
        int rem = n;
        vector<int> vec(17);
        for(int i=0; i<17; i++)
        {
            vec[i]=0;
        }
        while(rem>0)
        {
            if(rem>=pow(3,16) && vec[16]==0)
            {
                rem = rem - pow(3,16);
                vec[16]++;
            }
            else if(rem>=pow(3,15) && vec[15]==0)
            {
                rem = rem - pow(3,15);
                vec[15]++;
            }
            else if(rem>=pow(3,14) && vec[14]==0)
            {
                rem = rem - pow(3,14);
                vec[14]++;
            }
            else if(rem>=pow(3,13) && vec[13]==0)
            {
                rem = rem - pow(3,13);
                vec[13]++;
            }
            else if(rem>=pow(3,12) && vec[12]==0)
            {
                rem = rem - pow(3,12);
                vec[12]++;
            }
            else if(rem>=pow(3,11) && vec[11]==0)
            {
                rem = rem - pow(3,11);
                vec[11]++;
            }
            else if(rem>=pow(3,10) && vec[10]==0)
            {
                rem = rem - pow(3,10);
                vec[10]++;
            }
            else if(rem>=pow(3,9) && vec[9]==0)
            {
                rem = rem - pow(3,9);
                vec[9]++;
            }
            else if(rem>=pow(3,8) && vec[8]==0)
            {
                rem = rem - pow(3,8);
                vec[8]++;
            }
            else if(rem>=pow(3,7) && vec[7]==0)
            {
                rem = rem - pow(3,7);
                vec[7]++;
            }
            else if(rem>=pow(3,6) && vec[6]==0)
            {
                rem = rem - pow(3,6);
                vec[6]++;
            }
            else if(rem>=pow(3,5) && vec[5]==0)
            {
                rem = rem - pow(3,5);
                vec[5]++;
            }
            else if(rem>=pow(3,4) && vec[4]==0)
            {
                rem = rem - pow(3,4);
                vec[4]++;
            }
            else if(rem>=pow(3,3) && vec[3]==0)
            {
                rem = rem - pow(3,3);
                vec[3]++;
            }
            else if(rem>=pow(3,2) && vec[2]==0)
            {
                rem = rem - pow(3,2);
                vec[2]++;
            }
            else if(rem>=pow(3,1) && vec[1]==0)
            {
                rem = rem - pow(3,1);
                vec[1]++;
            }
            else if(rem>=1 && vec[0]==0)
            {
                rem = rem - 1;
                vec[0]++;
            }
            else
            {
                break;
            }
        }
        if(rem==0)
        {
            return true;
        }
        return false;
    }
};