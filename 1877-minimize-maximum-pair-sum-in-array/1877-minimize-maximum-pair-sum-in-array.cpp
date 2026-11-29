class Solution {
public:
    int minPairSum(vector<int>& nums) {

        int size = nums.size();

        sort(nums.begin(),nums.end());

        int i=0;

        int j=size-1;

        int maxi=0;

        while(i<j)
        {
             maxi=max(maxi,nums[j]+nums[i]);

             i++;

             j--;
        }

        return maxi;
        
    }
};