class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {

        int i,j,cnt,n1,n2;
        n1=g.size();
        n2=s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        cnt=0;
        j=0;

        for(i=0;i<n1;i++){

            while(j<n2){
                if(s[j]>=g[i]){
                    cnt++;
                    j++;
                    break;
                }
                j++;
            }
            
        }

        return cnt;

    }
};