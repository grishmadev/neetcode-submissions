class Solution {
public:
    int rSize, cSize;
    bool exist(vector<vector<char>>& board, string word) {
        this->rSize = board.size();
        this->cSize = board[0].size();

        for (int row = 0; row < rSize; row++)
            for (int col = 0; col < cSize; col++)
                if (this->dfs(board, row, col, word, 0)) return true;
        return false;
    }

    bool dfs(vector<vector<char>>& board, int r, int c, string word, int idx) {
        // word is completed
        if (idx == word.size()) return true;
        if (r < 0 || c < 0 || r >= rSize || c >= cSize
        || board[r][c] != word[idx] || board[r][c] == '#') {
            return false;
        }
        board[r][c] = '#';
        bool res =
        dfs(board, r + 1, c, word, idx + 1) ||
        dfs(board, r - 1, c, word, idx + 1) ||
        dfs(board, r, c + 1, word, idx + 1) ||
        dfs(board, r, c - 1, word, idx + 1);
        board[r][c] = word[idx];
        return res;
    }
};
