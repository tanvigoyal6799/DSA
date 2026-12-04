class Solution {
public:
    int mirrorDistance(int n) {
        int l=n;
        int c=0;
        while(n>0)
        {
            int t=n%10;
            n=n/10;
            c=c*10+t;
        }
        int ans= abs(c-l);
        return ans;
    }
};