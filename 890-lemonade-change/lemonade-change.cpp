class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {

        int a,b,c;
        a=b=c=0;
        for(int i=0;i<bills.size();i++){
            if(bills[i]==5) a++;
            else if(bills[i]==10){
                b++;
                if(a==0) return false;
                else{
                    a--;
                }
            }
            else{
                c++;
                if(a>=3 || (a>=1 && b>=1)){

                    if(a>=1 && b>=1){
                        a--;
                        b--;
                    }
                    else{
                        a=a-3;
                    }

                }
                else return false;
            }
        }

        return true;
        
    }
};