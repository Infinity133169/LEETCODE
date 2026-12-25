class Solution {
public:
    int romanToInt(string s) {

        int num,n=s.size();

        
        if(s[n-1] == 'I') num = 1;
        else if(s[n-1] == 'V') num = 5;
        else if(s[n-1] == 'X') num = 10;
        else if(s[n-1] == 'L') num = 50;
        else if(s[n-1] == 'C') num = 100;
        else if(s[n-1] == 'D') num = 500;
        else num = 1000;

        for(int i=0;i<n-1;i++){

            if(s[i]=='I' && s[i+1]=='V' || s[i]=='I' && s[i+1]=='X'){
                num-=1;
            }
            else if(s[i]=='X' && s[i+1]=='L' || s[i]=='X' && s[i+1]=='C'){
                num-=10;
            }
            else if(s[i]=='C' && s[i+1]=='D' || s[i]=='C' && s[i+1]=='M'){
                num-=100;
            }
            else{

                if(s[i]=='I')num+=1;
                else if(s[i]=='V')num+=5;
                else if(s[i]=='X')num+=10;
                else if(s[i]=='L')num+=50;
                else if(s[i]=='C')num+=100;
                else if(s[i]=='D')num+=500;
                else num+=1000;
            }
        

        }

        return num;
        
    }
};