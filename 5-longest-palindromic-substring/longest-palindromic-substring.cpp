class Solution {
public:

   
    string longestPalindrome(string s) {

        int n=s.size();
        int l,r,start=0,mx=0;

        ////odd length ...

        for(int i=0;i<n;i++){
            
            ///odd substring..
            l=i;
            r=i;

            while(l>=0 && r<n && s[l]==s[r]){

                if(r-l+1>mx){
                    mx=r-l+1;
                    start=l;
                    // end=r;/
                }

                l--;
                r++;

            }

            //even len string

            l=i;
            r=i+1;
            while(l>=0 && r<n && s[l]==s[r]){

                 if(r-l+1>mx){
                    mx=r-l+1;
                    start=l;
                    // end=r;
                }

                l--;
                r++;

            }
        }

        return s.substr(start,mx);


        
    }
};