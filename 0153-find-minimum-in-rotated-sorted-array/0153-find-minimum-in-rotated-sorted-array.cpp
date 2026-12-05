class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = size(nums)-1;
        int minn = INT_MAX;
        while(low <= high){
            int mid = (low+high)/2;
            if(nums[low] <= nums[mid]){
                minn = min(nums[low],minn);
                low = mid+1;
            }else{
                minn = min(nums[mid],minn);
                high = mid-1;
            }
        }
        return minn;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna