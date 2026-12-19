class Solution {
public:
    int NotPresent(vector<int>& arr, int mid){
        return arr[mid] - mid - 1;
    }
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0;
        int high = arr.size() - 1;          // indices, not values

        while(low <= high){
            int mid = low + (high - low)/2;
            if(NotPresent(arr, mid) >= k)
                high = mid - 1;             // could be the first, keep looking left
            else
                low = mid + 1;              // too few missing, go right
        }
        return low + k;                     // low elements + k missing numbers
    }
};