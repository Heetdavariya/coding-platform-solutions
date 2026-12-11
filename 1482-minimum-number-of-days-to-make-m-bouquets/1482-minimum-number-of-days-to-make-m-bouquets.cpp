class Solution {
public:
    bool isPossible(vector<int>& bloomDay, int m, int k,int mid) {
        int cnt = 0;
        int b = 0;
        for (int j = 0; j < bloomDay.size(); j++) {
            if (bloomDay[j] <= mid) {
                cnt++;
                if (cnt == k) {
                    b++;
                    cnt = 0;
                }
            } else {
                cnt = 0;
            }
        }
        return b>=m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        if (size(bloomDay) < (long long)m * k)
            return -1;
        int minn = *min_element(bloomDay.begin(), bloomDay.end());
        int maxx = *max_element(bloomDay.begin(), bloomDay.end());
        int low = minn;
        int high = maxx;
        int ans = maxx;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if(isPossible(bloomDay,m,k,mid)){
                ans = min(ans,mid);
                high = mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna