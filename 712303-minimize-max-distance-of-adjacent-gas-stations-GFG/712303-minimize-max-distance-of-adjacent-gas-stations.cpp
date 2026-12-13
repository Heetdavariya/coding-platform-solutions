class Solution {
  public:
    double minMaxDist(vector<int> &stations, int k) {
        // Code here
        int n = size(stations);
        vector<int> howMany(n-1,0);
        priority_queue<pair<long double,int>> pq;
        for(int i=0;i<n-1;i++){
            pq.push({stations[i+1]-stations[i],i});
        }
        
        for(int j=0;j<k;j++){
            auto tp = pq.top(); 
            pq.pop();
            int secIdx = tp.second;
            howMany[secIdx]++;
            long double diff = stations[secIdx+1] - stations[secIdx];
            
            long double newsecDiff = diff / (long double) (howMany[secIdx] + 1);
            pq.push({newsecDiff,secIdx});
        }
        return pq.top().first;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna