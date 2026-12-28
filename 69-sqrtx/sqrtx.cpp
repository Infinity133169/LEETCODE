class Solution {
public:
    int mySqrt(int x) {

        // int i=1;
        // long long ans=1;

        int l=0;
        int r=x;
        int ans=1;
        while(l<=r){

            int mid=(l+r)/2;
            long long square=1LL*mid*mid;

            if(square>x) r=mid-1;
            else{
                ans=mid;
                l=mid+1;
            }


            
    
        
        }
        return ans;
        
    }
};