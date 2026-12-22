class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int l,r;
        l=r=0;
        int len,mxlen;
        len=mxlen=0;
        while(r<n){

            if(nums[r]==1){
                len=r-l+1;
                mxlen=max(mxlen,len);
            }
            else{
                l=r+1;
            }



            r++;
            
        }

        return mxlen;
    }
};