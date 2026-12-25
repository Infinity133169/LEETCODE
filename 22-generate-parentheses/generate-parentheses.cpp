class Solution {
public:

    // bool isvalid(string s){
    //     int cnt=0;

    //     int i=0;
    //     while(i<s.size()){

    //         if(s[i]=='(') cnt++;
    //         else cnt--;

    //         if(cnt<0) return false;
    //         i++;
    //     }
    //     return cnt==0;
    // }

    // void recursion(int len,string s,int pos,vector<string>&ans){

    //     ///base case.......
    //     if(pos==len){
    //         if(isvalid(s)){
    //             ans.push_back(s);
    //             // return ans;
    //         }

    //         // else{
    //         //     return;
    //         // }
    //         return;


    //         // return ans;
    //     }

    //     //////case 1....



    //     recursion(len,s+'(',pos+1,ans);

    //     // s.pop_back();


    //     ///case 2....
    //     recursion(len,s+')',pos+1,ans);

    //     // s.pop_back();
    // }

    void recursion(int len,string s,int open,int close,vector<string>&ans){

        ////base case.....

        if(s.size()==2*len){
            ans.push_back(s);
            // return;
        }

        if(open<len){
            recursion(len,s+'(',open+1,close,ans);
        }

        if(close<open){
            recursion(len,s+')',open,close+1,ans);
        }
    }



    vector<string> generateParenthesis(int n) {

        int len=n;
        string s;
        // int pos=0;
        vector<string>ans;


        recursion(len,s,0,0,ans);

        return ans;
        
    }
};