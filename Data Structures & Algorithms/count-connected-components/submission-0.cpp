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
        void union_set(int a, int b)
        {
            a=find_set(a);
            b=find_set(b);
            if(a==b)
                return;
            if(siz[a]<siz[b])
                swap(a,b);
            par[b]=a;
            siz[a]+=siz[b];
            siz[b]=0;
        }
        int num_com()
        {
            set<int>av;
            for(int i=0;i<n;i++)
                av.insert(find_set(i));
            return av.size();
        }
    };
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU p(n);
        for(int i=0;i<edges.size();i++)
        {
            p.union_set(edges[i][0],edges[i][1]);
        }
        return p.num_com();
    }
};
