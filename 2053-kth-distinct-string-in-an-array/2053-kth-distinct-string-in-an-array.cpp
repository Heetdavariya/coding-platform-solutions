class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        int n = size(arr);
        for(int i=0;i<n;i++){
            mpp[arr[i]]++;
        }
        int temp=0;
        // for(auto i : mpp) cout << i.first << " " << i.second << endl;
        for(int i=0;i<n;i++){
            if(mpp[arr[i]] == 1){
                temp++;
                if(temp == k){
                    return arr[i];
                }
            }
        }
        return  "";
    }
};