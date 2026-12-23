class Solution {
public:
    vector<vector<int>> ans;

    void check(vector<int>& nums, int i, vector<int>& cur) {
        if (i == nums.size()) {
            if (find(ans.begin(), ans.end(), cur) == ans.end())
                ans.push_back(cur);
            return;
        }

        cur.push_back(nums[i]);
        check(nums, i + 1, cur);
        cur.pop_back();

        check(nums, i + 1, cur);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> cur;
        sort(nums.begin(), nums.end());
        check(nums, 0, cur);
        return ans;
    }
};