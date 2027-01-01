class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {

        int n = nums.size();

        vector<int> pse(n);
        vector<int> pge(n);
        vector<int> nsee(n);
        vector<int> ngee(n);

        stack<pair<int, int>> st;

        // Calculating PSE

        int i = 0;

        while (i < n) {

            while (!st.empty() && nums[i] <= st.top().first) {
                st.pop();
            }

            if (st.empty()) pse[i] = -1;
            else pse[i] = st.top().second;

            st.push({nums[i], i});
            i++;
        }

        while (!st.empty()) st.pop();

        // Calculating PGE

        i = 0;

        while (i < n) {

            while (!st.empty() && nums[i] >= st.top().first) {
                st.pop();
            }

            if (st.empty()) pge[i] = -1;
            else pge[i] = st.top().second;

            st.push({nums[i], i});
            i++;
        }

        while (!st.empty()) st.pop();

        // Calculating NSEE

        i = n - 1;

        while (i >= 0) {

            while (!st.empty() && nums[i] < st.top().first) {
                st.pop();
            }

            if (st.empty()) nsee[i] = n;
            else nsee[i] = st.top().second;

            st.push({nums[i], i});
            i--;
        }

        while (!st.empty()) st.pop();

        // Calculating NGEE

        i = n - 1;

        while (i >= 0) {

            while (!st.empty() && nums[i] > st.top().first) {
                st.pop();
            }

            if (st.empty()) ngee[i] = n;
            else ngee[i] = st.top().second;

            st.push({nums[i], i});
            i--;
        }

        // Calculating net contribution

        long long sum = 0;

        for (i = 0; i < n; i++) {

            long long mnfreq =
                1LL * (nsee[i] - i) * (i - pse[i]);

            long long mxfreq =
                1LL * (ngee[i] - i) * (i - pge[i]);

            long long total =
                (mxfreq - mnfreq) * nums[i];

            sum += total;
        }

        return sum;
    }
};