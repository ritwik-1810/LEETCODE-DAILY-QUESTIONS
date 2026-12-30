class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        int size = arr.size();

        unordered_map<string,int>freq;

        for(int i=0;i<size;i++)
        {
           freq[arr[i]]++;
        }

        for(int i=0;i<size;i++)
        {
            if(freq[arr[i]]==1)
            {
                k--;
            }

            if(k==0) return arr[i];
        }

        return "";
        
    }
};