class Solution {
public:
    
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<bool>>mark(n,vector<bool>(m,1));
        queue<pair<int,int>>av;
        vector<pair<int,int>>dir;
        dir.emplace_back(-1,0);
        dir.emplace_back(0,-1);
        dir.emplace_back(0,1);
        dir.emplace_back(1,0);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(!grid[i][j] and mark[i][j])
                {
                    mark[i][j]=0;
                    av.push({i,j});
                }
            }
        }
        while(!av.empty())
        {
            pair<int,int> u=av.front();
            av.pop();
            for(auto p:dir)
            {
                int i=u.first+p.first;
                int j=u.second+p.second;
                if(i<0||j<0||i>=n||j>=m)
                    continue;
                else if(mark[i][j] and grid[i][j]>0)
                {
                    grid[i][j]=grid[u.first][u.second]+1;
                    mark[i][j]=0;
                    av.push({i,j});
                }
            }
        }

    }
};
