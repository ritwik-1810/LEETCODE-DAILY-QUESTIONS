class Solution {
public:
    long long appealSum(string s) {

        long long size = s.size();

        long long finalans=0;

        for(int i=0;i<26;i++)
        {
            char ch = 'a'+ i;

            long long cnt = 0;

            long long ans=0;
            
            for(int i=0;i<size;i++)
            {
                if(s[i]==ch)
                {
                    ans+=(cnt*(cnt+1))/2;
                    cnt = 0;
                }
                else
                {
                    cnt+=1;
                }

            }

            ans+=(cnt*(cnt+1))/2;

            long long total = (size*(size+1))/2;

            finalans+=total - ans;

        }

        return finalans;
        
    }
};