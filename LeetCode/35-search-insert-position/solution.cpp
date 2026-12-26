class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int first = 0, last = n-1;
        int ans = 0;

        while(first<=last){
            int mid = (first+last)/2;

            if(nums[mid] >= target){
                ans = mid;
                last = mid-1;
            }
            else{
                first = mid+1;
            }
        }
        
        return ans;
    }
};