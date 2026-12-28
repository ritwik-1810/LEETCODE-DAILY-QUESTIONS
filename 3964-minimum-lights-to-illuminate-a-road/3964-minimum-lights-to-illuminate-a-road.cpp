class Solution {
public:
    int minLights(vector<int>& lights) {

        int size = lights.size();

        vector<long long>diffArr(size,0);

        for(int i=0;i<size;i++)
        {
            if(lights[i]>0)
            {
                int left = max(0,i - lights[i]);

                int right = min(size,i+lights[i]+1);

                diffArr[left]+= lights[i] * -1;
                
                if(right<size)
                diffArr[right]+= lights[i];
            }
        }

        for(int i = 1;i<size;i++)
        {
            diffArr[i]+=diffArr[i-1];
        }

        int miniCost=0;

        int j=0;

        while(j<size)
        {
            if(diffArr[j]==0)
            {
               miniCost+=1;
               j=min(size,j+3);
            }
            else
            {
                j++;
            }
        }
        
        return miniCost;
    }
};