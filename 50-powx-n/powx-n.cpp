class Solution {
public:
    double myPow(double x, int n) {
        double res=1;
        if(n<0){
            long long t=-1LL*n;   // Fixed overflow when n is INT_MIN
            while(t>0){           // Changed O(n) loop to binary exponentiation
                if(t%2==1){
                    res = res*x;
                }
                x = x*x;
                t = t/2;
            }
            return 1/res;
        }
        while(n>0){               // Changed O(n) loop to binary exponentiation
            if(n%2==1){
                res = res*x;
            }
            x = x*x;
            n = n/2;
        }
        return res;
    }
};
