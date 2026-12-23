class Solution {
public:
    void sortColors(vector<int>& nums) {

        int n=nums.size();
        vector<int>arr;
        int i,j;
        i=j=0;

        for(i=0;i<n;i++){
            for(j=i+1;j<n;j++){
                if(nums[j]<nums[i]){
                    swap(nums[i],nums[j]);
                }
            }
        }

        nums;
        

        // return nums;
        
        
    }
};