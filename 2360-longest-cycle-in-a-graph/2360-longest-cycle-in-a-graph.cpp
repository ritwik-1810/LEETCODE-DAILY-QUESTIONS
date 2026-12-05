class Solution {
public:
    void dfs(int i,unordered_map<int,vector<int>>&adj,vector<int>&count,vector<bool>&vis,vector<bool>&inRecur,int &maxi)
    {
        vis[i]=true;

        inRecur[i]=true;
        
        for(auto v:adj[i])
        {
            if(!vis[v])
            {
               count[v]+=count[i];

               dfs(v,adj,count,vis,inRecur,maxi);

               count[v]-=count[i];

            }
            else if(inRecur[v])
            {
                maxi = max(maxi, count[i] - count[v] + 1);
            }
        }

        inRecur[i]=false;
    }
    int longestCycle(vector<int>& edges) {

        int n = edges.size();

        vector<int>count(n,1);

        vector<bool>vis(n);

        vector<bool>inRecur(n);

        unordered_map<int,vector<int>>adj;

        for(int i=0;i<n;i++)
        {
            if(edges[i]!=-1)
            {
                adj[i].push_back(edges[i]);
            }
        }

        int maxi=INT_MIN;

        for(int i=0;i<n;i++)
        {
            if(!vis[i])
            {
                dfs(i,adj,count,vis,inRecur,maxi);
            }
        }


        if(maxi==INT_MIN) return -1;

        return maxi;
        
    }
};