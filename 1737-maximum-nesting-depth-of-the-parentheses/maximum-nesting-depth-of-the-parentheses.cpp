class Solution {
public:
    int maxDepth(string s) {

        int cnt=0,mxcnt=0;

        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                cnt++;
            }
            if(s[i]==')'){
                mxcnt=max(mxcnt,cnt);
                cnt--;
            }
            
            
        }

        return mxcnt;
        
    }
};