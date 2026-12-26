class Solution {
public:
    bool existt(vector<vector<char>>& board, const string& word, int k, int i, int j) {
        if (k == (int)word.length()) return true;
        if (i < 0 || j < 0 || i >= (int)board.size() || j >= (int)board[0].size()) return false;
        if (board[i][j] != word[k]) return false;

        char c = board[i][j];
        board[i][j] = '#';
        bool found = existt(board, word, k + 1, i + 1, j) ||
                     existt(board, word, k + 1, i - 1, j) ||
                     existt(board, word, k + 1, i, j + 1) ||
                     existt(board, word, k + 1, i, j - 1);
        board[i][j] = c;
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        for (int i = 0; i < (int)board.size(); i++) {
            for (int j = 0; j < (int)board[0].size(); j++) {
                if (existt(board, word, 0, i, j)) return true;
            }
        }
        return false;
    }
};