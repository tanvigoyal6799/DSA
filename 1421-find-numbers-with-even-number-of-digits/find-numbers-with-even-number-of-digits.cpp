class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n = nums.size();
        int t=0;
        
        for(int i=0;i<n;i++)
        {
            long long count=0;
            while(nums[i]>0)
            {
                nums[i]=nums[i]/10;
                count++;                
            }
            if(count%2==0)
            t++;
        }
        return t;
    }
};