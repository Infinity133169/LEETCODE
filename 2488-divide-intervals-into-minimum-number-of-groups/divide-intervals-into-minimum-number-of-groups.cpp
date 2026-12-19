class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {

        int n=intervals.size();

        vector<int>start(n);
        vector<int>end(n);
        for(int i=0;i<n;i++){

            start[i]=intervals[i][0];
            end[i]=intervals[i][1];

        }

        sort(start.begin(),start.end());
        sort(end.begin(),end.end());

        int i,j,cnt,mxcnt;
        i=j=cnt=mxcnt=0;

        while(i<n){
            if(start[i]<=end[j]){

                cnt++;
                i++;
                

            }
            else{
                cnt--;
                j++;
                
            }
            mxcnt=max(cnt,mxcnt);
        }


        return mxcnt;

        
        
    }
};