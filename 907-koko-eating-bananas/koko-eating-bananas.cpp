class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int maxi = *max_element(piles.begin(), piles.end());

        int low=1;
        int high=maxi;

        while(low<high){
            int mid=(low+high)/2;
            long long total=0;
            for(int i=0;i<piles.size();i++){
                total+=(piles[i]+mid-1)/mid;
            }
            if(total>h) low=mid+1;
            else high=mid;
        }

        return high;
        
    }
};