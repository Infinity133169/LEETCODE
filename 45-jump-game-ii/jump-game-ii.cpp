class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps,l,r,maxi;
        jumps=l=r=0;
        while(r<nums.size()-1){
            maxi=0;
            for(int i=l;i<=r;i++){
                maxi=max(maxi,i+nums[i]);
            }
            l=r+1;
            r=maxi;
            jumps++;
        }

        return jumps;
    }
};