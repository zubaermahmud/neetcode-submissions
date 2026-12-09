class Solution {
public:
    class DSU{
    public:
        int n;
        vector<int>par,siz;
        DSU(int n)
        {
            this->n=n;
            for(int i=0;i<=n;i++)
            {
                par.push_back(i);
                siz.push_back(1);
            }
        }
        int find_set(int a)
        {
            if(par[a]==a)
                return a;
            else
                return find_set(par[a]);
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
        int num_com()
        {
            set<int>av;
            for(int i=0;i<n;i++)
                av.insert(find_set(i));
            return av.size();
        }
    };
    bool validTree(int n, vector<vector<int>>& edges) {
        DSU p(n);
        for(auto r:edges)
            if(!p.union_set(r))
                return 0;
        return p.get_size(1)==n;
    }
};
