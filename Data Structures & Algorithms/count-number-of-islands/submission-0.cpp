class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        vector<vector<bool>>mark(grid.size(),vector<bool>(grid[0].size(),1));
        queue<pair<int,int>>av;
        int ans=0;
        vector<pair<int,int>>dir;
        dir.emplace_back(-1,0);
        dir.emplace_back(0,-1);
        dir.emplace_back(0,1);
        dir.emplace_back(1,0);
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(mark[i][j] and grid[i][j]&1)
                {
                    av.push({i,j});
                    ans++;
                }
                while(!av.empty())
                {
                    pair<int,int>u=av.front();
                    av.pop();
                    for(auto p:dir)
                    {
                        int i=u.first+p.first;
                        int j=u.second+p.second;
                        if(i<0||j<0||i>=grid.size()||j>=grid[0].size())
                            continue;
                        else if(mark[i][j] && grid[i][j]&1)
                        {
                            mark[i][j]=0;
                            av.push({i,j});
                        }
                    }
                }
            }
        }

        return ans;
    }
};
