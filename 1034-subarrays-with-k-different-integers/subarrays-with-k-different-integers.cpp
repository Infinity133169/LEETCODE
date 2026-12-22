class Solution {
public:

    int count(vector<int>& nums,int k){
        int l,r,count=0;
        l=r=0;
        int n=nums.size();
        map<int,int>mpp;
        while(r<n){
            if(k<0)return 0;
            mpp[nums[r]]++;
            while(mpp.size()>k){
                mpp[nums[l]]--;
                if(mpp[nums[l]]==0) mpp.erase(nums[l]);
                l++;
            }

            count+=(r-l+1);

            r++;

        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {

        int n=count(nums,k);
        int m=count(nums,k-1);

        return n-m;
        
    }
};