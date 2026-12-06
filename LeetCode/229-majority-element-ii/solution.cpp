class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       vector<int> ls;
       int n=nums.size();
       for(int i = 0; i < n; i++) {
            if(find(ls.begin(),ls.end(),nums[i])==ls.end()) {
                int cnt = 0;
                for(int j = 0; j < n; j++) {
                    if(nums[j] == nums[i]) {
                        cnt++;
                    }
                }
                if(cnt > n/3){
                    ls.push_back(nums[i]);
                }
            }
        }
        return ls;
    }
    
};