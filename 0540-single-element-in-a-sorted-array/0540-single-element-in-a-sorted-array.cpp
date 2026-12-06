class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = size(nums);
        if(n==1) return nums[0];
        if(nums[0] != nums[1]) return nums[0];
        if(nums[n-1] != nums[n-2]) return nums[n-1];
        int low = 1;
        int high = n-2;

        while(low<=high){
            int mid = (low+high)/2;
            if(nums[mid-1] != nums[mid] && nums[mid] != nums[mid+1]){
                return nums[mid];
            }else{
                if(nums[mid] == nums[mid-1]){
                    if(mid%2!=0 && (mid-1)%2==0){
                        low = mid+1;
                    }else{
                        high = mid-1;
                    }
                }else{
                    if(mid%2==0 && (mid+1)%2!=0){
                        low = mid+1;
                    }else{
                        high = mid-1;
                    }
                }
            }
        }
        return -1;




        // if(size(nums) == 1) return nums[0];
        // int i=0;
        // int j=1;
        // while(i <= size(nums) && j <=size(nums)){
        //     if(nums[i] != nums[j]){
        //         return nums[i];
        //     }else{
        //         i+=2;
        //         j+=2;
        //     }
        // }
        // return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna