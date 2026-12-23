class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int prevmax,prevmin,currentmax,currentmin,maxi;
        prevmax=prevmin=currentmax=currentmin=maxi=nums[0];
        for(int i=1;i<nums.size();i++){
            int x=nums[i];
            currentmax=max(x,max(prevmax*x,prevmin*x));
            currentmin=min(x,min(prevmin*x,prevmax*x));
            maxi=max(maxi,currentmax);
            prevmax=currentmax;
            prevmin=currentmin;
        }

        return maxi;
    }
};