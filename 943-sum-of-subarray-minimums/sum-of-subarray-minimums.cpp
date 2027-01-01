class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {

        int n=arr.size();
        long long sum=0;
        vector<int>pse(n);
        vector<int>nsee(n);

        ////finding pse....

        int i,j;

        stack<pair<int,int>>st;

        i=0;
        while(i<n){
            while(!st.empty() && arr[i]<=st.top().first){
                st.pop();
            }
            if(st.empty()) pse[i]=-1;
            else pse[i]=st.top().second;

            st.push({arr[i],i});

            i++;
        }

        //////removing all elements from stack..

        while(!st.empty()) st.pop();

        /////////creating nsee....

        i=n-1;
        
        while(i>=0){
            while(!st.empty() && arr[i]<st.top().first){
                st.pop();
            }
            if(st.empty()) nsee[i]=n;
            else nsee[i]=st.top().second;
            st.push({arr[i],i});
            i--;
        }

        long long mod=pow(10,9)+7;

        for(int i=0;i<n;i++){
            int left=i-pse[i];
            int right=nsee[i]-i;
            sum+=(1ll*arr[i]*left*right)%mod;
        }

     

        return sum%mod;
        
    }
};