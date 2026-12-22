class Solution {
public:


    int characterReplacement(string s, int k) {

        int n=s.size();
        int l,r,mx,mxlen;
        vector<int>hash(26,0);
        l=r=mx=mxlen=0;
        
        while(r<n){

            hash[s[r]-'A']++;  /////updating hashmap frequency
            mx=max(mx,hash[s[r]-'A']);  ///finding maxm freq
            while(r-l+1-mx>k){    ////if changes>k..than tream from the left
                hash[s[l]-'A']--;
                l++;
            }
            mxlen=max(mxlen,r-l+1);  ////updating maxlenght
            r++;

        }

        return mxlen;
        
    }
};