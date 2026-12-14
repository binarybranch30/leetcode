class Solution {
public:
    bool check(vector<int>& weights, int days,int cap){
        int sum = 0;
        for(int i : weights){
            if((sum + i) > cap){
                days--;
                sum = 0;
                if(days == 0)
                    return false;
            }
            sum +=i;
        }
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0); 
        int ans = high;
        while(low <= high){
            int mid = (low + high)/2;
            if (check(weights , days , mid)) {
                ans = mid;
                high = mid - 1;
            }
            else
                low = mid + 1;
        }
        return ans;
    }
};