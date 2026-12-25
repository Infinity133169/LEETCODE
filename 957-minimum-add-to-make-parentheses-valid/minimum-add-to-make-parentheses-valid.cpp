class Solution {
public:
    int minAddToMakeValid(string s) {


        int n=s.size();
        int cnt;
        stack<char>st;
        for(int i=0;i<n;i++){

            if(s[i]=='(') st.push(s[i]);
            else{
                if(!st.empty() && st.top()=='(') st.pop();
                else st.push(s[i]);
            }



        }

        // cnt=0;

        // for(auto it=mpp.begin();it!=mpp.end();it++){
        //     cnt+=it->second;
        // }

        return  st.size();
        
    }
};