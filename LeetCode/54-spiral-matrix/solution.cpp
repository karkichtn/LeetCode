class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int>ans;

        int top=0;
        int bottom = n-1;
        int left = 0;
        int right = m-1;

        while(top<=bottom && left<= right){
            //left to right
            for(int i = left; i<=right; i++){
                ans.push_back(matrix[top][left]);
            }
            top++;

            //top to bottom
            for(int i=top; i<=bottom; i++){
                ans.push_back(matrix[top][right]);
            }
            right--;

            //left to right
            for(int i=right; i>=left; i--){
                ans.push_back(matrix[bottom][right]);
            }
            bottom--;

            //botoom to top
            for(int i=bottom; i>=top; i--){
                ans.push_back(matrix[bottom][left]);
            }
            left++;
        }
        return ans;       
    }
};