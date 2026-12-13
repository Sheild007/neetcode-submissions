
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        vector<int>& _short = (nums1.size() <= nums2.size()) ? nums1 : nums2;
        vector<int>& _long  = (nums1.size() <= nums2.size()) ? nums2 : nums1;

        int m = _short.size();
        int n = _long.size();
        
        int total = m + n;

        int l1 = 0;
        int r1 = m;

        while (l1 <= r1) {
            int cut1 = l1 + (r1 - l1) / 2;
            int cut2 = (total + 1) / 2 - cut1;

            int left1  = (cut1 == 0) ? INT_MIN : _short[cut1 - 1];
            int right1 = (cut1 == m) ? INT_MAX : _short[cut1];

            int left2  = (cut2 == 0) ? INT_MIN : _long[cut2 - 1];
            int right2 = (cut2 == n) ? INT_MAX : _long[cut2];

            if (left1 <= right2 && left2 <= right1) {
                if (total % 2 == 1)
                    return max(left1, left2);

                return ((double)max(left1, left2) 
                + (double)min(right1, right2)) / 2.0;
            }
            else if (left1 > right2) {
                r1 = cut1 - 1;
            }
            else {
                l1 = cut1 + 1;
            }
        }

        return 0.0;
    }
};
