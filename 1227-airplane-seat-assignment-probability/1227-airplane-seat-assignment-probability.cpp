class Solution {
public:
    double solve(int n)
    {
        if(n==1) return 1.0;

        return ((1*1.0)/n)+((n-2)*1.0/n) * solve(n-1);
    }
    double nthPersonGetsNthSeat(int n) {

        if(n==1) return 1.0;
        

        return solve(n);
        
    }
};