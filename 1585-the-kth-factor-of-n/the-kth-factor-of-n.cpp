class Solution {
public:
    int kthFactor(int n, int k) {
        
        vector<int> result;
        for(int i=1;i<=n;i++)
        {
            if(n%i==0)
            {
                result.push_back(i);
            }
        }
        int p=result.size();
        if(p<k) return -1;

        int ans = result[k-1];
        return ans;
    }
};