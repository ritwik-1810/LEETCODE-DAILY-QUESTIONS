class Solution {
public:
    int dp[(1<<22) + 1];
    int solve(int n,int mask,vector<int>&inDegree, unordered_map<int,vector<int>>&adj,vector<int>&score)
    {
        if(mask == (1<<n)-1) return 0;

        if(dp[mask]!=-1) return dp[mask];

        int maxi = 0;

        int pos = __builtin_popcount(mask)+1;

        for(int i=0;i<n;i++)
        {
           if(mask & (1<<i)) continue;

           if(inDegree[i]!=0) continue;

           for(auto child : adj[i])
           {
               inDegree[child]--;
           }

           maxi = max(maxi,pos * score[i] + solve(n,mask | (1<<i),inDegree,adj,score));

           for(auto child : adj[i])
           {
               inDegree[child]++;
           }
        }

        return dp[mask] = maxi;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int mask = 0;

        if(n==0) return 0;

        vector<int>inDegree(n,0);

        unordered_map<int,vector<int>>adjList;

        for(int i=0;i<edges.size();i++)
        {
            adjList[edges[i][0]].push_back(edges[i][1]);
            inDegree[edges[i][1]]++;
        }

        memset(dp,-1,sizeof(dp));

        return solve(n,mask,inDegree,adjList,score);
    }
};