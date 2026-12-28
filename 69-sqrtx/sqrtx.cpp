class Solution {
public:
    int mySqrt(int x) {

        int i=1;
        // long long ans=1;
        while(1LL*i*i<=x){
            i=i+1;
            // ans=i*i;
        }
        return i-1;
        
    }
};