class Solution {
public:
    bool checkValidString(string s) {

        int n,i,max,min;
        n=s.size();
        min=max=0;

        for(i=0;i<n;i++){
            if(s[i]=='('){
                min++;
                max++;
            }
            else if(s[i]==')'){
                min--;
                max--;
            }
            else{
                min--;
                max++;
            }


            if(min<0) min=0;
            if(max<0) return false;

           
        }
        
        return (min==0);
    }
};