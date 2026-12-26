class Solution {
public:
    bool existt(vector<vector<char>>& board, const string& word, string output, int i, int j) {
        if (output == word) return true;
        if (i < 0 || j < 0 || i >= (int)board.size() || j >= (int)board[0].size()) return false;

        output += board[i][j];
        if (output.back() != word[output.length() - 1]) return false;

        char c = board[i][j];
        board[i][j] = '#';
        bool found = existt(board, word, output, i + 1, j) ||
                     existt(board, word, output, i - 1, j) ||
                     existt(board, word, output, i, j + 1) ||
                     existt(board, word, output, i, j - 1);
        board[i][j] = c;
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        for (int i = 0; i < (int)board.size(); i++) {
            for (int j = 0; j < (int)board[0].size(); j++) {
                if (existt(board, word, "", i, j)) return true;
            }
        }
        return false;
    }
};