class Solution {
public:
    int subtractProductAndSum(int n) {
       long long product=1, sum=0;
       int t;
       while(n>0)
       {
        t=n%10;
        n=n/10;
        product=product*t;
        sum=sum+t;
       }
       int result = product-sum;
       return result;

    }
};