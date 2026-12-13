class Solution {
    bool helper(vector<int>& nums, int k,int mid){
        int student = 1;
        int sum = 0;
        for(int i=0;i<size(nums);i++){
            sum+=nums[i];
            if(sum > mid){
                student++;
                sum = nums[i];
            }
        }
        return student <= k;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int low = *max_element(nums.begin(),nums.end());
        int high = accumulate(nums.begin(),nums.end(),0);
        int ans = -1;

        while(low<=high){
            int mid = low+(high-low)/2;
            if(helper(nums,k,mid)){
                ans = mid;
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna