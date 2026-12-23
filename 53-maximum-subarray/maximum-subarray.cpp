class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int i,j,n,sum,mx;
        // i=j=0;
        n=nums.size();
        mx=INT_MIN;
        for(i=0;i<n;i++){

            sum+=nums[i];
            mx=max(sum,mx);
            if(sum<0) sum=0;

        }

        return mx;
        
    }
};