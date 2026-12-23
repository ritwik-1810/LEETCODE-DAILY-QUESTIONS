class Solution {
public:
    int longestAwesome(string s) {

        int mask = 0;

        int ans=0;

        unordered_map<int,int>mp;

        mp[0]=-1;
    
        for(int i=0;i<s.size();i++)
        {
            int digit = s[i] - '0';

            mask = mask ^ (1<<digit);

            if(mp.find(mask)!=mp.end())
            {
                ans=max(ans,i-mp[mask]);
            }

            for(int k=0;k<10;k++)
            {
                int target = mask ^ (1<<k);

                if(mp.find(target)!=mp.end())
                {
                    ans=max(ans,i-mp[target]);
                }
            }

            if(mp.find(mask)==mp.end())
            {
                mp[mask]=i;
            }

        }

        return ans;
    }
};