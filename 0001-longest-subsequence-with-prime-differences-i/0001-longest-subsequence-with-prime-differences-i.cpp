class Solution {
public:
    bool isPrime(int n){
        if(n<2) return false;
        for(int i=2;i*i<=n;i++){
            if(n%i == 0) return false;
        }
        return true;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int ans=1;
        int n = size(nums);
        vector<int> arr(n,1);
        for(int i=0;i<n;i++){
            int last = 1;
            for(int j=0;j<n;j++){
                if(isPrime(i-j)){
                    arr[i] = max(arr[i],arr[j]+1);
                }
            }
            ans = max(ans,arr[i]);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna