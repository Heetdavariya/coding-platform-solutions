class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = size(nums);
        if(n==1) return 0;
        if(nums[n-1] > nums[n-2]) return n-1;
        for(int i=1;i<=n-2;i++){
            if(nums[i] > nums[i-1] && nums[i] > nums[i+1]){
                return i;
            }
        }
        return 0;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna