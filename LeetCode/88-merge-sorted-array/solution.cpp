class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int first = n+m-1;
        int second = m-1;

        while(second >= 0 && first >n){
            nums1[first] = nums2[second];
            first--,second--;
        }
        // return nums1;
    }
};