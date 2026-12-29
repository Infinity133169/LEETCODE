class Solution {
public:

    int count(int k,int mid,vector<int>nums){
        int cnt=1;
        int sum=0;

        for(int i=0;i<nums.size();i++){
            if(sum+nums[i]<=mid){
                sum+=nums[i];
            }
            else{
                cnt++;
                sum=nums[i];
            }
        }
        return cnt;
    }



    int splitArray(vector<int>& nums, int k) {






        if(k>nums.size()) return -1;
        int maxi=0,sum=0;

        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            maxi=max(maxi,nums[i]);
        }


        int low=maxi;
        int high=sum;

        while(low<high){

            int mid=(low+high)/2;
            // int cnt=0;

            ////counting cnt......

            int cnt=count(k,mid,nums);



            if(cnt>k) low=mid+1;
            else high=mid;

        }

        return high;
        
    }
};