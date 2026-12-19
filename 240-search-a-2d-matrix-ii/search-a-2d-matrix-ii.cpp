class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        for(int i = 0; i < n; i++){
            if(matrix[0][i] > target)
                break;
            int low = 0;
            int high = m -1;
            while(low <= high){
                int mid =(low + high)/2;
                if(matrix[mid][i] == target)
                    return true;
                else if(matrix[mid][i] < target)
                    low = mid + 1;
                else
                    high = mid - 1;
            }
        }
        return false;
    }
};