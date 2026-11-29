class Solution {
public:
    int hammingWeight(int n) {
        string s = bitset<32>(n).to_string();
        int cnt=0;
        for(auto i : s){
            if(i == '1') cnt++;
        }
        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna