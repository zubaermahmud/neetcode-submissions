class Solution {
public:
    bool isHappy(int n) {
        for(int i=0;i<20;i++)
        {
            int s=0;
            while(n)
            {
                int r=n%10;
                n/=10;
                s+=r*r;
            }
            n=s;
        }
        return n==1;
    }
};
