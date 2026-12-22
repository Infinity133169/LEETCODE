class Solution {
public:
    int majorityElement(vector<int>& nums) {

        map<int,int>mpp;
        int mx=0;
        int k=nums.size()/2;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        for(auto it:mpp){

            if(it.second>k) return it.first;
            
        }
        return -1;
    }
};