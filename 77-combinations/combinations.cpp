class Solution {
public:
    vector<vector<int>> ans;
    void check(vector<int>& v , int n, int k , int i){
        if(v.size() == k){
            ans.push_back(v);
            return;
        }
        if(i > n)
            return;
        v.push_back(i);
        check(v , n , k , i + 1);
        v.pop_back();
        check(v , n , k , i + 1);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int> v = {};
        check(v , n , k , 1);
        return ans;
    }
};