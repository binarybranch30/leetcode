class Solution {
public:
    vector<vector<int>> ans;
    void check(int k, int n, vector<int>& temp, int sum,int a){
        if(sum == n && temp.size() == k){
            ans.push_back(temp);
            return;
        }
        if(sum > n || temp.size() > k || a>9)
            return;
            temp.push_back(a);
            check(k , n , temp, sum + a, a+1);
            temp.pop_back();
            check(k , n , temp, sum, a+1);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> temp;
        check(k , n , temp, 0, 1);
        return ans;
    }
};