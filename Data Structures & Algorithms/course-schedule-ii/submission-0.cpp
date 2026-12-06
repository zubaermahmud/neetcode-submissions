class Solution {
public:
    class dfs{
    public:
        int n;
        vector<char>mark;
        bool cycle=false;
        vector<vector<int>>g;
        vector<int>av;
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
            av.push_back(i);
        }
        void runall()
        {
            for(int i=0;i<n;i++)
                if(mark[i]=='w')
                    trav(i);
        }
    };
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        dfs p(numCourses,prerequisites);
        p.runall();
        vector<int>ans;
        if(p.cycle)
            return ans;
        else
            return p.av;
    }
};
