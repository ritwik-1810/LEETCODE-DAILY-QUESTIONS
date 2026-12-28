class Solution {
public:
    vector<vector<int>>dir{{0,1},{1,0},{0,-1},{-1,0}};
    bool findSafeWalk(vector<vector<int>>& grid, int health) {

        int row = grid.size();

        int col = grid[0].size();

        deque<pair<int,pair<int,int>>>dq;

        vector<vector<int>>dist(row,vector<int>(col,INT_MAX));

        dist[0][0] = grid[0][0];

        dq.push_back({dist[0][0],{0,0}});

        while(!dq.empty())
        {
            auto [cost,pr] = dq.front();

            auto [i,j] = pr;

            dq.pop_front();

            for(int k=0;k<4;k++)
            {
                int ni = i + dir[k][0];

                int nj = j + dir[k][1];

                if(ni>=0 && ni<row && nj>=0 && nj<col)
                {
                    if(cost + grid[ni][nj] < dist[ni][nj])
                    {
                        dist[ni][nj] = cost + grid[ni][nj];

                        if(grid[ni][nj]==1)
                        {
                            dq.push_back({dist[ni][nj],{ni,nj}});
                        }
                        else
                        {
                            dq.push_front({dist[ni][nj],{ni,nj}});
                        }
                    }
                }
            }
        }
        
        cout<<dist[row-1][col-1];

        return health - dist[row-1][col-1] >= 1;
        
    }
};