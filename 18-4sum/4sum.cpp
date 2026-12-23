class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {

        int n=nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-3;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int k=i+1;
            for(int j=k;j<n-2;j++){
                if(j>k&& nums[j]==nums[j-1]) continue;
                long long twosum=1LL* target-nums[i]-nums[j];
                int l=j+1;
                int r=n-1;
                while(l<r){
                    if(nums[l]+nums[r]==twosum){
                        ans.push_back({nums[i],nums[j],nums[l],nums[r]});
                        l++;
                        r--;

                        ////avoid duplicate...
                        while(l<r && nums[l]==nums[l-1])l++;
                        while(l<r && nums[r]==nums[r+1])r--;
                    }
                    else if(nums[l]+nums[r]>twosum)r--;
                    else l++;
                }
            }
        }

        return ans;
        
    }
};