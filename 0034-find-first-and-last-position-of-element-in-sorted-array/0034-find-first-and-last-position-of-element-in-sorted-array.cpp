class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // vector<int> ans(2,-1);
        // int n = size(nums);
        // int low = 0;
        // int high = n-1;
        // int lb = lower_bound(nums.begin(),nums.end(),target)-nums.begin();
        // int ub = upper_bound(nums.begin(),nums.end(),target)-nums.begin();
        // if(lb == n || nums[lb] != target){
        //     return ans;
        // }
        // ans[0] = lb;
        // ans[1] = ub-1;
        // return ans;

        int n = size(nums);
        int low = 0;
        int high = n-1;
        int first = -1;
        int last = -1;
        while(low<=high){
            int mid = (low+high)/2;
            if(nums[mid] == target){
                first = mid;
                high = mid-1;
            }else if(nums[mid] < target){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        low = 0;
        high = n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(nums[mid] == target){
                last = mid;
                low = mid+1;
            }else if(nums[mid] < target){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        vector<int> ans = {first,last};
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna