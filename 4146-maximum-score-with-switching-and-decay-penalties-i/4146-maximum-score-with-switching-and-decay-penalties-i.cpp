class Solution {
public:
    long long dp[1001][3][1001];
    bool vis[1001][3][1001];

    long long solve(int i,int prev,int k,vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay)
    {
        if(i==events.size())
        {
            return 0;
        }

        if(vis[i][prev][k])
        {
            return dp[i][prev][k];
        }

        long long ans = LLONG_MIN;

        for(int curr=0;curr<3;curr++)
        {
            long long score = events[i][curr];
            
            if(curr==prev)
            {
               score -= 1LL * decay[curr] * k;

               score += solve(i+1,curr,k+1,events,transitionCost,decay);
            }
            else
            {
               score -= transitionCost[prev][curr];
               
               score += solve(i+1,curr,1,events,transitionCost,decay);
            }

            ans = max(ans,score);
        }
        
        vis[i][prev][k]=true;
        return dp[i][prev][k] = ans;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {

        memset(vis,false,sizeof(vis));

        long long ans=LLONG_MIN;

        for(int i=0;i<3;i++)
        { 
           ans=max(ans,events[0][i]+solve(1,i,1,events,transitionCost,decay));
        }

        return ans;

    }
};