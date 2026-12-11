class Solution {
public:
    bool helper(vector<int>& weights, int days,int mid){
        int sum = 0;
        int d = 0;
        for(int i=0;i<weights.size();i++){
            sum+=weights[i];
            if(sum > mid){
                d++;
                sum = weights[i];
            }
        }
        if(sum <= mid) d++;
        return d <= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int minn = *max_element(weights.begin(),weights.end());
        int maxx = accumulate(weights.begin(),weights.end(),0);
        int low = minn;
        int high = maxx;
        int ans = maxx;
        while(low <= high){
            int mid = low + (high-low) /2;
            if(helper(weights,days,mid)){
                ans = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna