class Solution {
public:
    bool check(vector<int>& nums, int div, int t) {
    int sum = 0;
    for (int i : nums) 
        sum += (i + div - 1) / div;
    if(sum <= t)
        return true;
    return false;
}
    int smallestDivisor(vector<int>& nums, int threshold) {
        int high = *max_element(nums.begin(), nums.end());
        int ans = high;
        int low = 1;
        while(low <= high){
            int mid = (low + high)/2;
            if (check(nums , mid, threshold)) {
                ans = mid;
                high = mid - 1;
            }
            else
                low = mid + 1;
        }
        return ans;
    }
};