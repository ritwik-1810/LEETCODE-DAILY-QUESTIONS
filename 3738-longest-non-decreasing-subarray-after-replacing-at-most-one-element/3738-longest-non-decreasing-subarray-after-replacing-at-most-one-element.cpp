class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int size = nums.size();
        
        vector<int>prefixLeft(size,1);

        vector<int>prefixRight(size,1);

        for(int i=1;i<size;i++)
        {
            if(nums[i]>=nums[i-1]) 
              prefixLeft[i]=prefixLeft[i-1]+1;
        }

        for(int i=size-2;i>=0;i--)
        {
            if(nums[i]<=nums[i+1])
              prefixRight[i]=prefixRight[i+1]+1;
        }

        int ans = 1;
        
        for (int i = 0; i < size; i++)
        {
    // replace nums[i] so it extends the run on its left
    if (i > 0)
        ans = max(ans, prefixLeft[i-1] + 1);

    // replace nums[i] so it extends the run on its right
    if (i < size - 1)
        ans = max(ans, prefixRight[i+1] + 1);

    // replace nums[i] so it joins both runs (only if they can meet)
    if (i > 0 && i < size - 1 && nums[i-1] <= nums[i+1])
        ans = max(ans, prefixLeft[i-1] + 1 + prefixRight[i+1]);
}

return ans;
        
        
        
    }
};