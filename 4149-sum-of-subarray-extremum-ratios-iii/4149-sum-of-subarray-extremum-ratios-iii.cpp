class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {

        int size = nums.size();

        int val=-1;

        long long cnt=0;

        long long ans=0;

        for(auto v:nums)
        {
            if(v!=val)
            {
                val=v;
                cnt=1;
            }
            else
            {
                cnt++;
            }

            ans+=cnt;
        }

       return ans;
        
    }
};