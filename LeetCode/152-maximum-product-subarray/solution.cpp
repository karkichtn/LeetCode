class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int prefix = 1;
        int maxi = INT_MIN;
        for(int i=0; i<n; i++){
            if(nums[i] == 0){
                prefix = 1;
            }
            else{
                prefix *= nums[i];
            }
            maxi = max(maxi,prefix);
        }
        return maxi;
    }
};