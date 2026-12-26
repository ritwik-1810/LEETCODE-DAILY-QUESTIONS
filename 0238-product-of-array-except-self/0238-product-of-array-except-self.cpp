class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int size = nums.size();

        vector<int>left(size,1);

        vector<int>right(size,1);

        for(int i=0;i<size;i++)
        {
            if(i==0)
            {
                left[i]=nums[i];
            }
            else
            {
                left[i]=nums[i] * left[i-1];
            }
        }
        
        for(int i=size-1;i>=0;i--)
        {
            if(i==size-1)
            {
                right[i]=nums[i];
            }
            else
            {
                right[i]=nums[i]*right[i+1];
            }
        }

        vector<int>ans(size);

        for(int i=0;i<size;i++)
        {
            if(i==0)
            {
                ans[i] = right[i+1];
            }
            else if(i==size-1)
            {
                ans[i] = left[i-1];
            }
            else
            {
                ans[i] = left[i-1] * right[i+1];
            }
        }

        return ans;

        
    }
};