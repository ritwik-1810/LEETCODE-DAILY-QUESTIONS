class Solution {
public:
    vector<int>sum;
    int dp[1<<12][13];
    int solve(vector<int>&jobs,int k,int mask)
    {
        int n=jobs.size();
        if(mask == (1<<n)-1) return 0;

        if(k==0) return INT_MAX;

        if(dp[mask][k]!=-1) return dp[mask][k];

        int remainingJob= mask ^ (1<<n)-1;

        int ans = INT_MAX;

        for(int newMask = remainingJob;newMask > 0 ;newMask=(newMask-1)&remainingJob)
        {
            ans = min(ans,max(sum[newMask] , solve(jobs,k-1,mask|newMask)));
        }

        return dp[mask][k]=ans;
    }
    int minimumTimeRequired(vector<int>& jobs, int k) {

        int n = jobs.size();

        sum.resize(1<<n);
        
        for(int j=0;j<=(1<<n)-1;j++)
        {
            int sum1=0;
            for(int i=0;i<n;i++)
            {
                if((1<<i)&j) sum1+=jobs[i];
            }

            sum[j]=sum1;
        }

        memset(dp,-1,sizeof(dp));
         
        return solve(jobs,k,0);
        
    }
};