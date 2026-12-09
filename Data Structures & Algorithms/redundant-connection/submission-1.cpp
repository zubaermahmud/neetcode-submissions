class Solution {
public:
    struct dsu{
        vector<int>par;
        vector<int>siz;
        int n;
        dsu(int n){
            this->n=n;
            for(int i=0;i<=n;i++)
            {
                par.push_back(i);
                siz.push_back(1);
            }
        }
        int find_set(int a)
        {
            return (a==par[a]?a:find_set(par[a]));
        }
        int get_size(int a)
        {
            return siz[find_set(a)];
        }
        bool union_set(vector<int>&av)
        {
            int a=find_set(av[0]);
            int b=find_set(av[1]);
            if(a==b)
                return 0;
            if(siz[a]<siz[b])
                swap(a,b);
            par[b]=a;
            siz[a]+=siz[b];
            siz[b]=0;
            return 1;
        }
    };
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        stack<vector<int>>av;
        int n=0;
        for(auto p:edges)
            for(auto q:p)
                n=max(q,n);
        dsu p(n);
        for(auto r:edges)
        {
            if(!p.union_set(r))
                av.push(r);
        }
        return av.top();
    }
};
