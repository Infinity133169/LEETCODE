class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {

        sort(nums.begin(),nums.end());

        int n=nums.size();

        int maxi=nums[n-1];

        ///////////calculating the sum.....
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }

        if(threshold>=sum) return 1;
        if(threshold==n) return maxi;


        int low=1;
        int high=maxi;

        while(low<high){
            int mid=(low+high)/2;

            int total=0;

            for(int i=0;i<n;i++){
                total+=(nums[i]+mid-1)/mid;
            }

            if(total>threshold) low=mid+1;
            else high=mid;
        }


        return high;


        
    }
};