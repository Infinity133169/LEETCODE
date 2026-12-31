class Solution {
public:

    int findmaxrow(int mid,int m,vector<vector<int>> mat){
        int ans=-1;
        int mx=-1;
        for(int i=0;i<m;i++){
            if(mat[i][mid]>mx){
                mx=mat[i][mid];
                ans=i;
            }
        }

        return ans;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {


        int m=mat.size();
        int n=mat[0].size();

        int low=0;
        int high=n-1;

        int left,right;

        while(low<=high){
            int mid=(low+high)/2;

            int mxrow=findmaxrow(mid,m,mat);

            int elm=mat[mxrow][mid];

            if(mid-1>=0) left=mat[mxrow][mid-1];
            else left=-1;
            if(mid+1<n) right=mat[mxrow][mid+1];
            else right=-1;


            if(elm>=left && elm>=right) return {mxrow,mid};
            else if(left>elm) high=mid-1;
            else low=mid+1;

        
        }

        return {-1,-1};

        
        
    }
};