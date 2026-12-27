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

    bool isValidSudoku(vector<vector<char>>& board) {
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (board[r][c] == '.') continue;
                char num = board[r][c];
                board[r][c] = '.';
                bool ok = canPlace(board, r, c, num);    
                board[r][c] = num;                       

                if (!ok) return false;
            }
        }
        return true;
    }
};