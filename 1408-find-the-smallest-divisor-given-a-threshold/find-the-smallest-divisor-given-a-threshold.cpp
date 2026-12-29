class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {

        int maxi = *max_element(nums.begin(), nums.end());

        int low = 1;
        int high = maxi;

        while (low < high) {

            int mid = low + (high - low) / 2;

            long long total = 0;

            for (int i = 0; i < nums.size(); i++) {
                total += (nums[i] + mid - 1) / mid;
            }

            if (total > threshold) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        return high;
    }
};