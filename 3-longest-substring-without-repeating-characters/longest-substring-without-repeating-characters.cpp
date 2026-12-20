class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int l,r,len,n,maxlen;
        vector<int>hash(256,-1);
        // hash[256]={-1};

        l=r=len=maxlen=0;
        n=s.size();

        while(r<n){
            /////checking whether it is in the map or not......
            if(hash[s[r]]!=-1){
                if(hash[s[r]]>=l) l = hash[s[r]]+1;
            }

            len=r-l+1;
            maxlen=max(len,maxlen);
            hash[s[r]]=r;
            r++;
        }

        return maxlen;

        
    }
};