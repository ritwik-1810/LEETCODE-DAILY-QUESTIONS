class Solution {
public:
     int find(int x,unordered_map<int,int>&parent) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x],parent); // Path compression
    }


    int minOperations(vector<int>& nums) {

        int size = nums.size();

        unordered_map<int,int>parent;

        for(int i=0;i<size;i++)
        {
            parent[nums[i]]=nums[i];
        }

        int i=0;

        int j=size-1;

        int count=0;

        while(i<j)
        {
            int x = find(nums[i], parent);

            int y = find(nums[j],parent);
        
            if(x != y)
            {
                
                parent[x] = y;

                count+=1;
            }

            i++;

            j--;
        }

        return count;
        
    }
};