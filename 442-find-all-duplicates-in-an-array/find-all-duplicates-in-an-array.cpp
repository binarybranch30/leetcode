class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        vector<int> v(n);
        vector<int> ans;
        for(int i : nums)
            v[i-1]++;
        for(int i = 0; i < n; i++){
            if(v[i] == 2)
                ans.push_back(i + 1);
        }
        return ans;
    }
};