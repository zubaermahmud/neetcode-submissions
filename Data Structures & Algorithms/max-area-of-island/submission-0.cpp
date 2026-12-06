class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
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
                int mv=0;
                if(grid[i][j])
                {
                    av.push({i,j});
                    grid[i][j]=0;
                }
                else
                    continue;
                while(!av.empty())
                {
                    pair<int,int>u=av.front();
                    av.pop();
                    mv++;
                    for(auto r:dir)
                    {
                        int p=u.first+r.first;
                        int q=u.second+r.second;
                        if(p<0||q<0||p>=grid.size()||q>=grid[0].size())
                            continue;
                        else if(grid[p][q])
                        {
                            grid[p][q]=0;
                            av.push({p,q});
                        }
                    }
                }
                ans=max(ans,mv);
            }
        }

        return ans;
    }
};
