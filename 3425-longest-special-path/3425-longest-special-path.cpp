class Solution {
public:
    long long length = 0;
    int mini=INT_MAX;
    void dfs(int node,int parent,long long pathSum,vector<int>&pathWeight,unordered_map<int,int>&dup,vector<int>& nums,int start,int end,unordered_map<int,vector<pair<int,int>>>&adj)
    {
       int prevDup = dup.count(nums[node]) ? dup[nums[node]] : -1;

       while(start<=prevDup)
       {
          pathSum-=pathWeight[start++];
       }

       if(length<pathSum)
       {
          length = pathSum;
          mini=end-start+1;
       }
       else if(length==pathSum)
       {
          mini=min(mini,end-start+1);
       }

       
       dup[nums[node]] = end;
       for(auto [n,wt]:adj[node])
       {
           if(n!=parent)
           {
               pathWeight.push_back(wt);
               dfs(n,node,pathSum+wt,pathWeight,dup,nums,start,end+1,adj);
               pathWeight.pop_back();
           }
       }
       dup[nums[node]] = prevDup;

    }
    vector<int> longestSpecialPath(vector<vector<int>>& edges, vector<int>& nums) {

        unordered_map<int,vector<pair<int,int>>>adj;

        for(int i=0;i<edges.size();i++)
        {
            int u=edges[i][0];

            int v=edges[i][1];

            int wt=edges[i][2];

            adj[u].push_back({v,wt});

            adj[v].push_back({u,wt});

        }

        vector<int>pathWeight;
        
        unordered_map<int,int>dup;

        dfs(0,-1,0,pathWeight,dup,nums,0,0,adj);

        return {(int)length,mini};
        
    }
};