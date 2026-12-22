class Solution {
public:

    int count(vector<int>&nums,int goal){
        
        int n=nums.size();
        int l,r,sm,cnt;
        l=r=sm=cnt=0;

        while(r<n){

            if(goal<0)return 0;

            sm+=nums[r];
            while(sm>goal){
                sm-=nums[l];
                l++;
            }
            cnt+=(r-l+1);
            r++;

        }





        return cnt;
        
    }


    int numSubarraysWithSum(vector<int>& nums, int goal) {

        int n=count(nums,goal);
        int m=count(nums,goal-1);
        return n-m;
        
    }
};