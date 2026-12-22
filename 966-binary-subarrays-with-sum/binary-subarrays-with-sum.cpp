class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {

        int n=nums.size();
        int i,j,count,freq;
        freq=0;
        for(i=0;i<n;i++){
            count=0;
            // freq=0;
            for(j=i;j<n;j++){
                if(count<=goal){
                    count += nums[j];
                    if(count==goal) freq++;
                }
                else break;
                    
            }
        }

        return freq;
        
    }
};