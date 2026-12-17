class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int prefix = 1;
        int maxi = INT_MIN;
        for(int i=0; i<n; i++){
            if(prefix == 0){
                prefix = 1;
            }
            prefix *= nums[i];
            maxi = max(maxi,max(prefix,nums[i]));
        }
        return maxi;
    }
};