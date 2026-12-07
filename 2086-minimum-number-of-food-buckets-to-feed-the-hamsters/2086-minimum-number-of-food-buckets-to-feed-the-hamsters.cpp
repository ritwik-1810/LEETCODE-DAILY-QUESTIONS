class Solution {
public:
    int minimumBuckets(string hamsters) {

        int size = hamsters.size();

        if(size==1)
        {
            if(hamsters[0]=='H') return -1;

            return 0;
        }

        int count = 0;

        for(int i=0;i<size;i++)
        {
            if(i==0)
            {
                if(hamsters[i]=='H' && hamsters[i+1]=='H')
                {
                    return -1;
                } 

            }
            else if(i==size-1)
            {
                if(hamsters[i]=='H' && hamsters[i-1]=='H')
                {
                    return -1;
                } 
            }
            else
            {
                if(hamsters[i]=='H' && hamsters[i-1]=='H' && hamsters[i+1]=='H')
                {
                    return -1;
                } 
            }
        }

        for(int i=0;i<size;i++)
        {
            if(hamsters[i]=='H')
            {
                if(i==0)
                {
                    hamsters[i+1]='*';
                    count+=1;
                }
                else if(i==size-1)
                {
                    if(hamsters[i-1]!='*')
                    {
                        hamsters[i-1]='*';
                        count+=1;
                    }
                }
                else 
                {
                    if(hamsters[i-1]=='.' && hamsters[i+1]=='.')
                    {
                        hamsters[i+1] = '*';
                        count+=1;
                    }
                    else if(hamsters[i+1]=='.' && hamsters[i-1]=='H')
                    {
                        hamsters[i+1]='*';
                        count+=1;
                    }
                    else if(hamsters[i-1]=='.' && hamsters[i+1]=='H')
                    {
                        hamsters[i-1]='*';
                        count+=1;
                    }

                }
            }
        }

        return  count;
        
    }
};