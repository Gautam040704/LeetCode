class Solution {
private:
    double power(double x,int n){
        if(n==0)
            return 1;
        if(n==1)
            return x;
        
        double ans1=power(x,n/2);

        if(n%2==0)
            return ans1*ans1;
        else
            return x*ans1*ans1;
        
    }
public:
    double myPow(double x, int n) {
        long long N=n;
        if(n<0){
            x=1/x;
            N=-N;
        }
        return power(x,n);
    }
};
