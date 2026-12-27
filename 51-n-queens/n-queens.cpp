class Solution {
public:
    vector<vector<string>> ans;

    bool canPlace(const vector<string>& board, int row, int col) {
        int n = board.size();
        for (int i = 0; i < row; i++) {
            int d = row - i;
            if (board[i][col] == 'Q') return false;
            if (col - d >= 0 && board[i][col - d] == 'Q') return false;
            if (col + d < n && board[i][col + d] == 'Q') return false;
        }
        return true;
    }

    void check(int n, vector<string>& board, int i) {
        if (i == n) {
            ans.push_back(board);
            return;
        }
        for (int j = 0; j < n; j++) {
            if (canPlace(board, i, j)) {
                board[i][j] = 'Q';
                check(n, board, i + 1);
                board[i][j] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        check(n, board, 0);
        return ans;
    }
};