class Solution {
public:
    int getRow(vector<vector<int>>& mat,int row,int col,int mid){
        int r=-1;
        int i=0;
        int max=-1;
        int j=mid;
        while(i<row){
            if(mat[i][j] > max){
                max = mat[i][j];
                r=i;
            }
            i++;
        }
        return r;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int row = size(mat);
        int col = size(mat[0]);

        vector<int> ans(2,-1);

        int low = 0;
        int high = col-1;

        while(low<=high){
            int mid = low+(high-low)/2;
            int i = getRow(mat,row,col,mid);

            int left = mid>0 ? mat[i][mid-1] : -1;
            int right = mid<(col-1) ? mat[i][mid+1] : -1;

            if(mat[i][mid] > left && mat[i][mid] > right){
                ans = {i,mid};
                return ans;
            }else if(mat[i][mid] < left) high = mid -1;
            else low = mid+1;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna