class Solution {
public:
    vector<vector<int>> generate(int numRows) {

        vector<vector<int>>ans;
        int n=numRows;

        for(int i=1;i<=n;i++){
            vector<int>row(i);
            for(int j=0;j<i;j++){
                if(j==0) row[j]=1;
                else if(j==i-1) row[j]=1;
                else{
                    row[j]=ans.back()[j]+ans.back()[j-1];
                }
            }
            ans.push_back(row);
        }

        return ans;
        
    }
};