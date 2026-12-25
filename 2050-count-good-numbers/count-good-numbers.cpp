class Solution {
public:

    long long pow(long long x,long long n){

        long long ans=1;
        long long MOD = 1e9 + 7;

        while(n>0){

            if(n%2==1){
                ans=(ans*x)%MOD;
            }
            x = (x * x)%MOD ;
            n=n/2;

        }
        return ans;
    }
    int countGoodNumbers(long long n) {

        long long ans;
        long long MOD = 1e9 + 7;

        if(n%2==0){
            ans=pow(5,n/2)*pow(4,n/2);
            // return ans%(10**9+7);
        }
        else{
            ans=pow(5,n/2+1)*pow(4,n/2);
        }

        return ans%MOD;
        
    }
};