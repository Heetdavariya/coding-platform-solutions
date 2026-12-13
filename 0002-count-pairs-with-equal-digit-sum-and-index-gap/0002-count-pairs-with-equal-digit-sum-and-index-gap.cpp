class Solution {
public:
    int getSum(long long n){
        long long sum = 0;
        while(n>0){
            long long temp = n%10;
            sum+=temp;
            n/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n  = size(nums);
        long long ans=0;
        unordered_map<int,int>mpp;
        for(int j=d;j<n;j++){
            int i = j-d;
            mpp[getSum(nums[i])]++;
            ans+=mpp[getSum(nums[j])];
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna