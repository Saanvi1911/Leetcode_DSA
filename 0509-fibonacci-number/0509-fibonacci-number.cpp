class Solution {
public:
    int fib(int n) {
        int a;
        if (n==0) return 0;
        else if (n==1) return 1;
        else if (n>1){
            a = fib(n-1) + fib(n-2);
            
        }
       return a;
    }
};