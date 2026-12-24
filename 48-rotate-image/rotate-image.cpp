class Solution {
public:
    vector<int>reverse(vector<int>&nums){
        int n=nums.size();
        for(int i=0;i<n/2;i++){
            swap(nums[i],nums[n-i-1]);
        }

        return nums;
    }



    void rotate(vector<vector<int>>& matrix) {

            int n=matrix.size();
            for(int i=0;i<n-1;i++){
                // int k=i;
                for(int j=i+1;j<n;j++){
                    swap(matrix[i][j],matrix[j][i]);
                }
            }

            ///reverse...

            for(int i=0;i<n;i++){
                reverse(matrix[i]);
            }
        
    }
};