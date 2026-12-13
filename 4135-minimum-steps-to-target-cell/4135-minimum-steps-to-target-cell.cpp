class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {

        int n=grid.size();

        int m=grid[0].size();

        queue<pair<int,int>>q; // row - col

        vector<vector<int>>dis(n,vector<int>(m,-1));

        for(int i=0;i<n;i++)
        {
            if(grid[i][0] & 8 && dis[i][0]==-1)
            {
                q.push({i,0});
                dis[i][0]=1;
            }

            if(grid[i][m-1] & 2 && dis[i][m-1]==-1)
            {
                q.push({i,m-1});
                dis[i][m-1]=1;
            }
            
        }

        for(int i=0;i<m;i++)
        {
            if(grid[0][i] & 1 && dis[0][i]==-1)
            {
                q.push({0,i});
                dis[0][i]=1;
            }

            if(grid[n-1][i] & 4 && dis[n-1][i]==-1)
            {
                q.push({n-1,i});
                dis[n-1][i]=1;
            }
            
        }

        while(!q.empty())
        {
            auto [i,j] = q.front();

            if(i==target[0] && j == target[1]) return dis[i][j];

            q.pop();
           
            if(i-1>=0 && dis[i-1][j]==-1 && (grid[i][j] & 1))
            {
                dis[i-1][j]=dis[i][j]+1;
                q.push({i-1,j});
            }

            if(i+1<n && dis[i+1][j]==-1 && (grid[i][j] & 4))
            {
                dis[i+1][j]=dis[i][j]+1;
                q.push({i+1,j});
            }

            if(j+1<m && dis[i][j+1]==-1 && (grid[i][j] & 2))
            {
                dis[i][j+1]=dis[i][j]+1;
                q.push({i,j+1});
            }

            if(j-1>=0 && dis[i][j-1]==-1 && (grid[i][j] & 8))
            {
                dis[i][j-1]=dis[i][j]+1;
                q.push({i,j-1});
            }
            
        }

        return -1;
        
    }
};