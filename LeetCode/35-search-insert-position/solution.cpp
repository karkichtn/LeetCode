class Solution {
public:
    int searchInsert(vector<int>& arr, int key) {
        int start=0, end=arr.size()-1, mid;

        while(start<=end)
        {
            //mid
            mid = start + (end-start)/2;

            //if (arr[mid]==key)
            if(arr[mid]==key)
            return mid;

            //if arr[mid]<key;
            else if (arr[mid]<key)
            start = mid + 1;

            //if arr[mid]>key;
            else
            end = mid-1;
        }

       return start;
        
    }
};