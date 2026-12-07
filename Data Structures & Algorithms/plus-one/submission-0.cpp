class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int>ans;
        int s=1;
        for(int i=digits.size()-1;0<=i;i--)
        {
            int r=(s%10)+digits[i];
            s/=10;
            ans.push_back(r%10);
            r/=10;
            s+=r;
        }
        while(s)
        {
            ans.push_back(s%10);
            s/=10;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
