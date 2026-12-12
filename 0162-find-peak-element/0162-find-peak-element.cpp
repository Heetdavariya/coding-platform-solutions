class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = size(nums);
        if(n==1) return 0;
        if(nums[0] > nums[1]) return 0;
        if(nums[n-1] > nums[n-2]) return n-1;
        // for(int i=1;i<=n-2;i++){
        //     if(nums[i] > nums[i-1] && nums[i] > nums[i+1]){
        //         return i;
        //     }
        // }
        int low = 1;
        int high = n-2;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(nums[mid] > nums[mid-1] && nums[mid] > nums[mid+1]){
                return mid;
            }else if(nums[mid] > nums[mid-1]){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        return 0;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna