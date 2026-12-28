class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        if(nums.size()<=1) return nums[0];
        
        int l=0;
        int r=nums.size()-1;
        while(nums[l]==nums[l+1] && nums[r]==nums[r-1]){
            l=l+2;
            r=r-2;
            // if(nums[l]!=nums[l+1]) return nums[l];
            // if(nums[r]!=nums[r-1]) return nums[r];
        }

        if(nums[l]!=nums[l+1]) return nums[l];
        if(nums[r]!=nums[r-1]) return nums[r];

        return -1;
    }
};