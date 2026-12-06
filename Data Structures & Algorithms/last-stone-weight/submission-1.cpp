class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>av;
        for(int p:stones)
            av.push(p);
        while(!av.empty())
        {
            if(av.size()>1)
            {
                int u=av.top();
                av.pop();
                int v=av.top();
                av.pop();
                if(u<v)
                    av.push(v-u);
                else
                    av.push(u-v);
            }
            else
                break;
        }
        return av.top();
    }
};
