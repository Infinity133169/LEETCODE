class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size()!=t.size()) return false;
        vector<int>mpp1(256,0);
        vector<int>mpp2(256,0);

        for(int i=0;i<s.size();i++){
            mpp1[s[i]-'a']++;
            mpp2[t[i]-'a']++;
        }

        // if(mpp1.size()!=mpp2.size()) return false;

        for(int i=0;i<256;i++){

            if(mpp1[i]!=mpp2[i]) return false;

        }

        return true;
        
    }
};