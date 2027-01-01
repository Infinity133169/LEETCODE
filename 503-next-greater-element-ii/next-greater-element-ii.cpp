class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {


        int n=nums.size();
        stack<int>st;

        int i=2*n-1;

        while(i>=n){

            int ind=i%n;

            while(!st.empty() && nums[ind]>=st.top()){
                st.pop();
            }

            st.push(nums[ind]);

            i--;
        }

        vector<int>ans(n);

        while(i>=0){
            while(!st.empty() && nums[i]>=st.top()){
                st.pop();
            }

            if(st.empty()) ans[i]=-1;
            else ans[i]=st.top();
            st.push(nums[i]);

            i--;
        }

        return ans;



        
    }
};