class Solution {
public:
    bool rotateString(string s, string goal) {

        if(s.size()!=goal.size()) return false;

        s=s+s;
        int i=0;
        int j=0;

        while(i<s.size()){

            if(j<goal.size()){
                if(s[i]==goal[j]) j++;
                else{
                    i=i-j;
                    j=0;
                }
            }

            if(j==goal.size()) return true;

            i++;
        }

        return false;
        
    }
};