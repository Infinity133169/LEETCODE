class Solution {
public:

    void recursion(int pos,int n,vector<vector<int>>&arr,vector<int>curr,vector<int>&nums){

        ///base case....
        if(pos==n){
            arr.push_back(curr);
            return;
        }


        /////taking an element

        curr.push_back(nums[pos]);

        recursion(pos+1,n,arr,curr,nums);

        curr.pop_back();


        //////not taking an element
        recursion(pos+1,n,arr,curr,nums);


    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>arr;

        vector<int>curr;


        

        recursion(0,n,arr,curr,nums);
        return arr;
    }
};