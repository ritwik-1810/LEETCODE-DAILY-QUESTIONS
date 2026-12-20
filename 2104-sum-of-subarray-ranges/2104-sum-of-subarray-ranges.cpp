class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {

        int size = nums.size();

        long long ans=0;

        for(int i=0;i<size;i++)
        {
           int mini=INT_MAX;
           int maxi=INT_MIN;

           for(int j=i;j<size;j++)
           {
              mini=min(mini,nums[j]);

              maxi=max(maxi,nums[j]);

              ans+=maxi-mini;
           }
        }

        return ans;
        
    }
};