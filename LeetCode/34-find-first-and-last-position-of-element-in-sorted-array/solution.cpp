class Solution {
public:
    int lowerBound(vector<int> &arr, int n, int x){
        int first = 0, last = n-1;
        int ans = n;
        while(first<=last){
            int mid = (first + last)/2;

            if(arr[mid] >= x){
                ans = mid;
                last = mid - 1;
            }
            else{
                first = mid + 1;
            }
        }
        return ans;
    }

    int upperBound(vector<int> &arr, int n, int x){
        int first = 0, last = n-1;
        int ans = n;
        while(first<=last){
            int mid = (first+last)/2;

            if(arr[mid] > x){
                ans = mid;
                last = mid - 1;

            }
            else{
                first = mid+1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int lb = lowerBound(nums,n,target);
        if(lb == n || nums[lb] != target){
            return {-1,-1};
        }
        return {lb, upperBound(nums,n,target)-1};
    }
};