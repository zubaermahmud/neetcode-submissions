class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>av;
        for(int p:nums)
            av.push(p);
        k--;
        while(!av.empty() and k--)
            av.pop();
        return av.top();
    }
};
