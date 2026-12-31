
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1,
                                  vector<int>& nums2) {

        int m = nums1.size();
        int n = nums2.size();

        if(m > n)
            return findMedianSortedArrays(nums2, nums1);

        int l1, l2, r1, r2;

        int low = 0;
        int high = m;

        while(low <= high) {

            int cnt1 = low + (high-low)/2;
            int cnt2 = (m+n+1)/2 - cnt1;

            if(cnt1-1 >= 0)
                l1 = nums1[cnt1-1];
            else
                l1 = INT_MIN;

            if(cnt2-1 >= 0)
                l2 = nums2[cnt2-1];
            else
                l2 = INT_MIN;

            if(cnt1 <= m-1)
                r1 = nums1[cnt1];
            else
                r1 = INT_MAX;

            if(cnt2 <= n-1)
                r2 = nums2[cnt2];
            else
                r2 = INT_MAX;

            if(l1 <= r2 && l2 <= r1) {

                if((m+n)%2 == 0)
                    return ((double)max(l1,l2)
                            + min(r1,r2))/2.0;

                else
                    return max(l1,l2);
            }

            else if(l1 > r2)
                high = cnt1-1;

            else
                low = cnt1+1;
        }

        return 0.0;
    }
};
