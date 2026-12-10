class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = size(nums);
        int maxx = *max_element(nums.begin(),nums.end());
        int low = 1;
        int ans = -1;
        int high = maxx;
        while(low <= high){
            int mid = low + (high - low )/2;
            int sum=0;
            for(int i=0;i<n;i++){
                sum += (nums[i] + mid - 1)/mid;
            }
            if(sum <= threshold){
                ans = mid;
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