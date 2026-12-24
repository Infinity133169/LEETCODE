class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int n = nums.size();
        if(n==0) return 0;
        unordered_set<int> st; /// store every elm in ascending order
        for (int i = 0; i < n; i++) {
            st.insert(nums[i]);
        }

        int cnt,mxcnt;
        cnt=mxcnt=1;

        for (auto x : st) {

            // int cnt = 1;
            // int mxcnt = 1;

            if (st.find(x - 1) == st.end()) { /// if x is the sallest one
                 cnt=0;

                while(st.find(x)!=st.end()){
                    x=x+1;
                    cnt++;
                }

                // mxcnt = max(cnt, mxcnt);
            }

            mxcnt=max(mxcnt,cnt);
        }
        return mxcnt;
    }
};