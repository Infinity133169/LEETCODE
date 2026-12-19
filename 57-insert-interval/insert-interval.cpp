class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        int n=intervals.size();
        vector<vector<int>>arr;

        ////left part....
        int i=0;
        while(i<n && intervals[i][1]<newInterval[0]){
            arr.push_back(intervals[i]);
            i++;
        }

        ////overlapping part....
        // int mini,maxi;
        while(i<n && intervals[i][0]<=newInterval[1]){
            newInterval[0]=min(newInterval[0],intervals[i][0]);
            newInterval[1]=max(newInterval[1],intervals[i][1]);
            i++;
            
        }
        // newInterval[0]=mini;
        // newInterval[1]=maxi;
        arr.push_back(newInterval);

        ///right part

        while(i<n){
            arr.push_back(intervals[i]);
            i++;
        }

        return arr;
        
    }
};