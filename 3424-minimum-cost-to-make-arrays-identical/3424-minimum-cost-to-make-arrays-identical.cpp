class Solution {
public:
    long long minCost(vector<int>& arr, vector<int>& brr, long long k) {

        long long ans=k;

        long long cnt=0;
        
        for(int i=0;i<arr.size();i++)
        {
            cnt+=abs(arr[i]-brr[i]);
        }


        sort(arr.begin(),arr.end());

        sort(brr.begin(),brr.end());

        
        for(int i=0;i<arr.size();i++)
        {
            ans+=abs(arr[i]-brr[i]);
        }

        return min(ans,cnt);
        
    }
};