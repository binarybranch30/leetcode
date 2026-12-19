class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        nums.push_back(INT_MIN);

        while(low <= high){
            int mid = low + (high - low)/2;
            bool left  = (mid == 0) || nums[mid] > nums[mid - 1];
            bool right = nums[mid] >= nums[mid + 1];

            if(left && right)
                return mid;
            else if(!right)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return -1;
    }
};