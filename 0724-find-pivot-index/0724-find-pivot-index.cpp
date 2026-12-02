class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> pre(nums.size());
        pre[0] = nums[0];
        for(int i=1;i<nums.size();i++){
            pre[i] = pre[i-1]+nums[i];
        }
        // for(auto i : pre){
        //     cout << i << " ";
        // }
        // cout << endl;
        if(pre[pre.size()-1] - pre[0] == 0) return 0;
        for(int i=1;i<pre.size();i++){
            int left = pre[i-1];
            int right = pre[pre.size()-1] - pre[i];
            cout << left << " " << right << endl; 
            if(left == right){
                return i;
            }
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna