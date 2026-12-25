class Solution {
public:
    int beautySum(string s) {

        int mxfreq,mnfreq,i,j;
        int n=s.size();
        int sum=0;

        for(i=0;i<n;i++){
            vector<int>hash(26,0);
            for(j=i;j<n;j++){
                hash[s[j]-'a']++;
                mxfreq=0;
                mnfreq=j-i+1;
                for(int k=0;k<26;k++){
                    if(hash[k]>0){
                        mxfreq=max(mxfreq,hash[k]);
                        mnfreq=min(mnfreq,hash[k]);
                    }
                }

                sum+=mxfreq-mnfreq;
            }
        }

        return sum;
        
    }
};