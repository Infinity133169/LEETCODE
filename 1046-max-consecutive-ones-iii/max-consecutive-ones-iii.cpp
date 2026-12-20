class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        
        int n=nums.size();
        int zeroes=0;
        int maxlen=0;
        int l,r;
        l=r=0;

        while(r<n){
            if(nums[r]==0) zeroes++;
            while(zeroes>k){
                // l++;
                if(nums[l]==0){
                    zeroes--;
                    // l++;
                }
                l++;
            }

            maxlen=max(maxlen,r-l+1);
            r++;
        }


        return maxlen;


    }
};