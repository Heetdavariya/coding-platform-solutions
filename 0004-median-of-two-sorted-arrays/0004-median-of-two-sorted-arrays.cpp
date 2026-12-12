
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        int n1 = size(nums1);
        int n2 = size(nums2);

        if(n1 > n2)
            return findMedianSortedArrays(nums2, nums1);

        int low = 0;
        int high = n1;

        while(low <= high) {

            int mid = low + (high-low)/2;

            int cut1 = mid;
            int cut2 = (n1+n2+1)/2 - cut1;

            int l1 = INT_MIN, l2 = INT_MIN;
            int r1 = INT_MAX, r2 = INT_MAX;

            if(cut1 > 0) l1 = nums1[cut1-1];
            if(cut1 < n1) r1 = nums1[cut1];

            if(cut2 > 0) l2 = nums2[cut2-1];
            if(cut2 < n2) r2 = nums2[cut2];

            if(l1 <= r2 && l2 <= r1) {

                if((n1+n2) % 2 == 0) {
                    return (max(l1,l2) + min(r1,r2))/2.0;
                }
                else {
                    return max(l1,l2);
                }

            }
            else if(l1 > r2) {
                high = mid-1;
            }
            else {
                low = mid+1;
            }
        }

        return 0;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna