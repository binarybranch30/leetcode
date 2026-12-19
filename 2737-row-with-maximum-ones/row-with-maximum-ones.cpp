class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int maxOnes = 0;
        int ans = 0;

        for(int i = 0; i < (int)mat.size(); i++){
            int ones = 0;
            for(int x : mat[i])
                ones += x;

            if(ones > maxOnes){
                maxOnes = ones;
                ans = i;
            }
        }
        return {ans, maxOnes};
    }
};