class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string s;

        bool flag=true;
        int cnt=0;
        char prev=strs[0][cnt];
        while(cnt<strs[0].size()){

            for(int i=1;i<strs.size();i++){

                if(strs[i][cnt]!=prev){
                    return s;
                }


            }
            s+=prev;
            cnt=cnt+1;
            prev=strs[0][cnt];
        }

        return s;
        
    }
};