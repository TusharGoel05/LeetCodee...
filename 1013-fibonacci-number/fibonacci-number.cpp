class Solution {
public:
    int fibo(int n){
        if(n==0) return 0;
        if(n==1) return 1;
        int h;
        int prev1=1;
        int prev2=0;
        for(int i=2; i<=n;i++){ // here it starts with 2
            h=prev1+prev2;
            prev2=prev1;
            prev1=h;
        }
        return h;
    }
    int fib(int n) {
        if(n==0) return 0;
        if(n==1) return 1;
        return fibo(n-1) + fibo(n-2);
    }
};