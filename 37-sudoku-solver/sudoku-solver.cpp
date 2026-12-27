class Solution {
public:
    bool canPlace(const vector<vector<char>>& board, int row, int col, char num) {
        for (int i = 0; i < 9; i++) {
            if (board[row][i] == num) return false;
            if (board[i][col] == num) return false;
            if (board[3 * (row / 3) + i / 3][3 * (col / 3) + i % 3] == num) return false;
        }
        return true;
    }

    bool check(vector<vector<char>>& board, int row, int col) {
        if (row == 9) return true;

        int nr = (col == 8) ? row + 1 : row;
        int nc = (col == 8) ? 0 : col + 1;

        if (board[row][col] != '.') return check(board, nr, nc);

        for (char j = '1'; j <= '9'; j++) {
            if (canPlace(board, row, col, j)) {
                board[row][col] = j;
                bool c = check(board, nr, nc);
                if (c) return true;
                board[row][col] = '.';
            }
        }
        return false;
    }

    void solveSudoku(vector<vector<char>>& board) {
        check(board, 0, 0);
    }
};