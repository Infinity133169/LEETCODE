class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        int maxi=0;
        int sum=0;
        for(int x:weights){
            sum+=x;
            maxi=max(maxi,x);
        }

        int low=maxi;
        int high=sum;

        while(low<high){
            int mid=(low+high)/2;
            int day=0;
            int total=0;
            for(int i=0;i<weights.size();i++){

                if(total+weights[i]<=mid){
                    total+=weights[i];
                    
                }
                else{
                    day+=1;
                    total=weights[i];
                }

            }

            day+=1;

            if(day>days)low=mid+1;
            else high=mid;
        }

        return high;
        
    }
};