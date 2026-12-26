class Solution {
public:

    void recursion(int target,int pos,int start,vector<int>&curr,vector<vector<int>>&ans,int n,int k){

        ///basse case...

        if(pos==k){

            if(target==0){
                ans.push_back(curr);
                return;
            }
            return ;

        }


        for(int i=start;i<=9;i++){

            if(target<i){
                break;
            }

            curr.push_back(i);
            recursion(target-i,pos+1,i+1,curr,ans,n,k);
            curr.pop_back();
        }

    }


    vector<vector<int>> combinationSum3(int k, int n) {

        vector<vector<int>>ans;
        vector<int>curr;

        int target=n;
        int sum=0;
        int pos=0;
        int start=1;

        recursion(n,0,1,curr,ans,n,k);

        return ans;
        
    }
};