class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {

        int n = bloomDay.size();
        if (1LL*m * k > n)
            return -1;

        int low = 1;
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        while (low < high) {
            int mid = (low + high) / 2;
            int total = 0;
            int cnt=0;

            /////countig the consecutive..

            for(int i=0;i<n;i++){

                if(mid>=bloomDay[i]){
                    cnt++;
                    if(cnt==k){
                        total+=1;
                        cnt=0;
                        // break;
                        // if(total>=m)
                    }
                }
                else cnt=0;
            }

            if (total >= m)
                high = mid;
            else
                low = mid + 1;
        }

        return high;
    }
};