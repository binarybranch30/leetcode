class Solution {
public:
    int countInRow(vector<int>& row, int x){
        int low = 0;
        int high = row.size() - 1;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(row[mid] > x)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return low;
    }

    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int m = matrix.size();
        int n = matrix[0].size();
        int low = matrix[0][0];
        int high = matrix[m - 1][n - 1];

        while(low <= high){
            int mid = low + (high - low)/2;
            int count = 0;
            for(int i = 0; i < m; i++)
                count += countInRow(matrix[i], mid);

            if(count >= k)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return low;
    }
};