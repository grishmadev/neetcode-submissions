int directions[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
class Solution {
    int res = 0, ROWS, COLS;
public:
    int numIslands(vector<vector<char>>& grid) {
        ROWS = grid.size();
        COLS = grid[0].size();
        if (!ROWS || !COLS) return 0;
        for (int r = 0; r < ROWS; r++)
        for (int c = 0; c < COLS; c++)
            if (grid[r][c] == '1'){
                dfs(grid, r, c);
                res++;
            }
        return res;
    }

    void dfs(vector<vector<char>> & grid, int r, int c) {
        if (r < 0 || c < 0 || r >= ROWS || c >= COLS || grid[r][c] == '0') {
            return;
        }
        grid[r][c] = '0';
        for (auto d : directions) {
            dfs(grid, r + d[0], c + d[1]);
        }
    }
};
