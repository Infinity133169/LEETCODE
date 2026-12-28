class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        map<int, int> mpp;

        for (int x : nums) {
            mpp[x]++;
        }

        int maxi = 0;

        for (auto target = mpp.rbegin();
             target != mpp.rend(); ++target) {

            long long remaining = k;
            int freq = target->second;

            auto it = target;
            ++it;

            while (it != mpp.rend()) {

                long long diff = target->first - it->first;

                long long canConvert = min(
                    (long long)it->second,
                    remaining / diff
                );

                freq += canConvert;
                remaining -= canConvert * diff;

                if (canConvert < it->second) {
                    break;
                }

                ++it;
            }

            maxi = max(maxi, freq);
        }

        return maxi;
    }
};