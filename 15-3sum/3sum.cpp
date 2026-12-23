
class Solution {
public:

    // static bool cmp(const pair<int,int>& a,
    //                 const pair<int,int>& b) {
    //     return a.first < b.first;
    // }

    vector<vector<int>> threeSum(vector<int>& nums) {

        int n = nums.size();

        // vector<pair<int,int>> ind(n);

        // for(int i = 0; i < n; i++) {
        //     ind[i] = {nums[i], i};
        // }

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;

        for(int i = 0; i < n-2; i++) {

            if(i > 0 && nums[i] == nums[i-1])
                continue;

            int L = i+1;
            int R = n-1;

            int target = -nums[i];

            while(L < R) {

                int sum = nums[L] + nums[R];

                if(sum == target) {

                    ans.push_back({
                        nums[i],
                        nums[L],
                        nums[R]
                    });

                    L++;
                    R--;

                    while(L < R &&
                          nums[L] == nums[L-1])
                        L++;

                    while(L < R &&
                          nums[R] == nums[R+1])
                        R--;
                }

                else if(sum < target) {
                    L++;
                }

                else {
                    R--;
                }
            }
        }

        return ans;
    }
};

