class Solution {
public:
    int strStr(string haystack, string needle) {

        int n=haystack.size();
        int m=needle.size();

        if(m==0) return 0;

        int ind=-1;

        int i=0,j=0;
        for(i=0;i<n;i++){
            if(j<m && haystack[i]==needle[j]){
                // i++;
                j++;
                if(j==m){
                    return i-m+1;
                    // break;
                }
            }
            else{
                i=i-j;  ///overlapping
                j=0;
            }
        }

        return -1;
        
    }
};