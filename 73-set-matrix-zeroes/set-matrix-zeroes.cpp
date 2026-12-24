class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        vector<int>row;
        vector<int>column;
        int n=matrix.size();
        int m= matrix[0].size();

        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    row.push_back(i);
                    column.push_back(j);
                }
            }
        }

        /////changing row.....

        for(int i=0;i<row.size();i++){
            if(i>0 && row[i]!=row[i-1]){
                for(int j=0;j<m;j++) matrix[row[i]][j]=0;
            }
            else{
                for(int j=0;j<m;j++) matrix[row[i]][j]=0;
            }
        }

        //changing column
        for(int j=0;j<column.size();j++){
            if(j>0 && column[j]!=column[j-1]){
                for(int i=0;i<n;i++) matrix[i][column[j]]=0;
            }
            else{
                for(int i=0;i<n;i++) matrix[i][column[j]]=0;
            }
        }
        
    }
};