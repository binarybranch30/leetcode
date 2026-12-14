class Solution {
public:
    bool check(const vector<int>& bloom, int day, int m, int k){   
        int x = 0;
        for(int i = 0; i < bloom.size(); i++){
            if(bloom[i] <= day)        
                x++;
            else
                x = 0;
            if(x == k){                  
                m--;
                x = 0;                 
                if(m == 0)               
                    return true;
            }
        }
        return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        if((long long)m * k > bloomDay.size())   
            return -1;
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = -1;
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(check(bloomDay, mid, m, k)){
                ans = mid;
                high = mid - 1;
            }
            else
                low = mid + 1;
        }
        return ans;
    }
};