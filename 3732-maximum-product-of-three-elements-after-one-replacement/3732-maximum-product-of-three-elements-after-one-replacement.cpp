class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = size(nums);
        long long l=0;
        long long sl=0;
        for(int i=0;i<n;i++){
            long long curr = abs((long long)nums[i]);
            if(curr > l){
                sl = l;
                l = curr;
            }else if (curr > sl){
                sl = curr;
            }
        }
        return l*sl*100000LL;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna