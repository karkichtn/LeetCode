class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        long long n = nums.size();

        //S - SN = x-y
        //S2 - S2N = (x+y)(x-y)
        long long SN = n*(n+1)/2;
        long long S2N = n*(n+1)*(2*n+1)/6;

        long long S=0,S2=0;

        for(int i =0; i<n; i++){
            S += nums[i];
            S2 += nums[i] * nums[i]; 
        }
        long long val1 = S - SN;
        long long val2 = S2 - S2N;
        val2 = val2/val1;   // x+y

        int y = (val2 - val1)/2;
        int x = val2 - y;

        return{x,y};
        
    }
};