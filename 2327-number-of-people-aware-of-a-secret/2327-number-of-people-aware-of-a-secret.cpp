class Solution {
public:
    int MOD = 1000000007;
    int dp[1001];
    int solve(int day,int delay, int forget)
    {
        if(day==1) return 1;

        if(dp[day]!=-1) return dp[day];
        
        int result = 0;

        for(int i=day-forget+1;i<=day-delay;i++)  // day i pe kitne logo ko pata hai
        {
           if(i>0)
           result = (result + solve(i,delay,forget))%MOD;
        }
        
        return dp[day] = result;
    }
    int peopleAwareOfSecret(int n, int delay, int forget) {

        int ans = 0;

        memset(dp,-1,sizeof(dp));

        for(int i=n-forget+1;i<=n;i++)  // day end tak kitne logo ko pata hai
        {
            if(i>0)
            ans = (ans + solve(i,delay,forget))%MOD;
        }

        return ans;

    }
};