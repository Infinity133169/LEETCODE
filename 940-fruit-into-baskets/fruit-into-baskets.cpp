class Solution {
public:
    int totalFruit(vector<int>& fruits) {

        int l,r,k,n;
        int maxlen=0;
        n=fruits.size();
        l=r=0;
        map<int,int>mpp;
        while(r<n){
            mpp[fruits[r]]++;
            ///size checking....
            while(mpp.size()>2){
                mpp[fruits[l]]--;
                if(mpp[fruits[l]]==0) mpp.erase(fruits[l]);
                l++;
            }
            maxlen=max(maxlen,r-l+1);
            r++;
        }
        
        return maxlen;
        
    }
};