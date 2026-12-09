class Solution {
public:
    int mySqrt(int x) {
        // if (x < 2) return x;
        // int lo = 1, hi = x / 2, ans = 1;
        // while (lo <= hi) {
        //     int mid = lo + (hi - lo) / 2;
        //     if (mid <= x / mid) {    
        //         ans = mid;
        //         lo = mid + 1;
        //     } else {
        //         hi = mid - 1;
        //     }
        // }
        // return ans;
        long long low = 0;
        long long high = x;
        int ans = 1;
        while(low<=high){
            long long mid = (low + high)/2;
            long long temp = mid * mid;
            if(temp <= x){
                ans = mid;
                low = mid + 1;
            }else high = mid-1;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna