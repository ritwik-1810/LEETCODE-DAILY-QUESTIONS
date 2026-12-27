class Solution {
public:
    vector<vector<int>>dir{{0,1},{1,0},{0,-1},{-1,0}};
    int minimumObstacles(vector<vector<int>>& grid) {

        int row = grid.size();

        int col = grid[0].size();

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;

        vector<vector<int>>dist(row,vector<int>(col,INT_MAX));

        dist[0][0]=0;

        pq.push({0,{0,0}});

        while(!pq.empty())
        {
            auto [d,g]=pq.top();

            auto [i,j]=g;

            pq.pop();

            if(d>dist[i][j]) continue;

            for(int k=0;k<4;k++)
            {
                int ni = i + dir[k][0];

                int nj = j + dir[k][1];

                if(ni>=0 && ni<row && nj>=0 && nj<col && grid[ni][nj] + d < dist[ni][nj])
                {
                    dist[ni][nj] = grid[ni][nj] + d;

                    pq.push({dist[ni][nj],{ni,nj}});
                }
            }
        }

        return dist[row-1][col-1];
        
    }
};