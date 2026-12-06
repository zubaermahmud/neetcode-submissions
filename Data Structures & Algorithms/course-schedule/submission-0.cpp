class Solution {
public:
    class dfs{
    public:
        int n;
        vector<char>mark;
        bool cycle=false;
        vector<vector<int>>g;
        dfs(int n,vector<vector<int>>&ed)
        {
            vector<int>a;
            for(int i=0;i<n;i++)
            {
                mark.push_back('w');
                g.push_back(a);
            }
            this->n=n;
            for(auto p:ed)
            {
                g[p[0]].push_back(p[1]);
            }
        }
        void trav(int i)
        {
            mark[i]='g';
            for(int v:g[i])
            {
                if(mark[v]=='w')
                    trav(v);
                else if(mark[v]=='g')
                {
                    cycle=true;
                    return;
                }
            }
            mark[i]='b';
        }
        void runall()
        {
            for(int i=0;i<n;i++)
                if(mark[i]=='w')
                    trav(i);
        }
    };
    bool canFinish(int n, vector<vector<int>>& p) {
        dfs t(n,p);
        t.runall();
        return !t.cycle; 
    }
};
